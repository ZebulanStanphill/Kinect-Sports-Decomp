typedef unsigned int UInt;
typedef unsigned __int64 Offset;
typedef unsigned short Word;
typedef unsigned char Byte;

typedef struct Entry {
    Word language, stream, nameSize, type;
    UInt size;
    Byte *name, *value;
} Entry;

typedef struct Metadata {
    Word count;
    Entry *entries;
} Metadata;

typedef struct Reader {
    Offset pos;
    char pad[0xe8 - 8];
    Metadata *metadata;
} Reader;

extern UInt fn_82C038C8(Reader *, Offset, UInt, Byte **);
extern int fn_82C12DD0(Reader *, Offset *, Offset, Word *, Byte **);
extern void *fn_8265C940(UInt, UInt);
extern void fn_8265C990(void *, UInt);
extern void *memcpy(void *, const void *, UInt);
extern void *memset(void *, int, UInt);
#define TAG 0x248c8000
#define WORD(v)                                                                                              \
    {                                                                                                        \
        (v) = (Word)(data[1] * 256 + data[0]);                                                               \
        data += 2;                                                                                           \
    }
#define DWORD(v)                                                                                             \
    {                                                                                                        \
        (v) = (((UInt)data[3] * 256 + data[2]) * 256 + data[1]) * 256 + data[0];                             \
        data += 4;                                                                                           \
    }

int fn_82C14C30(Reader *r, UInt size, UInt offset)
{
    Offset pos = r->pos + offset + 24;
    Offset end = pos + size - 24;
    Byte *data = 0;
    int hr = 0;
    Word count, i;
    Entry *entries;
    int truncated;
    if (r->metadata)
        goto done;
    truncated = pos + 2 > end;
    if (truncated) {
        hr = 6;
        goto failed;
    }
    if (fn_82C038C8(r, pos, 2, &data) != 2)
        goto shortRead;
    pos += 2;
    WORD(count);
    if (!count)
        goto done;
    r->metadata = fn_8265C940(sizeof(Metadata), TAG);
    if (!r->metadata) {
        hr = 5;
        goto failed;
    }
    r->metadata->count = count;
    r->metadata->entries = fn_8265C940(count * sizeof(Entry), TAG);
    if (!r->metadata->entries) {
        hr = 5;
        goto failed;
    }
    memset(r->metadata->entries, 0, count * sizeof(Entry));
    entries = r->metadata->entries;
    for (i = 0; i < count; ++i) {
        Offset cursor;
        Entry *item;
        Byte *p, temp;
        UInt j;
        if (pos + 12 > end) {
            hr = 6;
            goto failed;
        }
        if (fn_82C038C8(r, pos, 12, &data) != 12)
            goto shortRead;
        cursor = pos + 12;
        item = &entries[i];
        WORD(item->language);
        WORD(item->stream);
        WORD(item->nameSize);
        WORD(item->type);
        DWORD(item->size);
        switch (item->type) {
        case 2:
        case 5:
            if (item->size != 2)
                item->type = 1;
            break;
        case 3:
            if (item->size != 4)
                item->type = 1;
            break;
        case 4:
            if (item->size != 8)
                item->type = 1;
            break;
        }
        hr = fn_82C12DD0(r, &cursor, end, &item->nameSize, &item->name);
        if (hr)
            goto failed;
        if (!item->type) {
            Word length;
            UInt skip = 0;
            if (item->size > 65535) {
                skip = item->size - 65535;
                item->size = 65535;
            }
            length = (Word)item->size;
            hr = fn_82C12DD0(r, &cursor, end, &length, &item->value);
            item->size = length;
            if (hr)
                goto failed;
            pos = cursor + skip;
            p = item->value;
            for (j = length / 2u; j; --j) {
                temp = p[0];
                p[0] = p[1];
                p[1] = temp;
                p += 2;
            }
        } else {
            UInt n = item->size, done, got, chunk;
            Offset base;
            if (n + cursor > end) {
                hr = 6;
                goto failed;
            }
            base = cursor;
            item->value = fn_8265C940(n, TAG);
            if (!item->value) {
                hr = 5;
                goto failed;
            }
            for (done = 0; done < n; done += got) {
                chunk = n - done;
                if (chunk > 128)
                    chunk = 128;
                got = fn_82C038C8(r, base + done, chunk, &data);
                if (got != chunk)
                    goto shortRead;
                memcpy(item->value + done, data, got);
            }
            if (done != n)
                goto shortRead;
            pos = base + done;
            switch (item->type) {
            case 2:
            case 5:
                p = item->value;
                temp = p[1];
                p[1] = p[0];
                p[0] = temp;
                break;
            case 3:
                p = item->value;
                temp = p[0];
                p[0] = p[3];
                p[3] = temp;
                temp = p[1];
                p[1] = p[2];
                p[2] = temp;
                break;
            case 4:
                p = item->value;
                {
                    Byte *q = p + 7;
                    for (j = 0; j + j < 7; ++j) {
                        temp = *p;
                        *p++ = *q;
                        *q-- = temp;
                    }
                }
                break;
            }
        }
    }
    goto done;
shortRead:
    hr = 3;
failed:
    if (r->metadata) {
        entries = r->metadata->entries;
        if (entries) {
            for (i = 0; i < r->metadata->count; ++i) {
                fn_8265C990(entries[i].name, TAG);
                fn_8265C990(entries[i].value, TAG);
            }
            fn_8265C990(r->metadata->entries, TAG);
        }
        fn_8265C990(r->metadata, TAG);
        r->metadata = 0;
    }
done:
    return hr;
}
