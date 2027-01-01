typedef unsigned __int64 Offset_82C145D0;

typedef struct Entry_82C145D0 {
    unsigned short nameLength;
    unsigned char *name;
    unsigned short type, length;
    unsigned char *value;
} Entry_82C145D0;

typedef struct Metadata_82C145D0 {
    unsigned short count;
    Entry_82C145D0 *entries;
} Metadata_82C145D0;

typedef struct Parser_82C145D0 {
    Offset_82C145D0 position;
    char pad[0xd0 - 8];
    Metadata_82C145D0 *metadata;
} Parser_82C145D0;

extern void *fn_8265C940(unsigned int, unsigned int);
extern void fn_8265C990(void *, unsigned int);
extern unsigned int fn_82C038C8(Parser_82C145D0 *, Offset_82C145D0, unsigned int, unsigned char **);
extern int fn_82C12DD0(Parser_82C145D0 *, Offset_82C145D0 *, Offset_82C145D0, unsigned short *,
                       unsigned char **);
extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
#define TAG 0x248c8000

static __inline void swapWords(unsigned char *data, unsigned int count)
{
    while (count--) {
        unsigned char temp = data[0];
        data[0] = data[1];
        data[1] = temp;
        data += 2;
    }
}

static __inline void reverseBytes(unsigned char *data, unsigned int size)
{
    unsigned int i;
    for (i = 0; 2 * i < size - 1; ++i) {
        unsigned char temp = data[i];
        data[i] = data[size - 1 - i];
        data[size - 1 - i] = temp;
    }
}

static __forceinline void Set_82C145D0(unsigned char **p, unsigned char *v)
{
    *p = v;
}

int fn_82C145D0(Parser_82C145D0 *parser, unsigned int size)
{
    Offset_82C145D0 pos = parser->position;
    Offset_82C145D0 end = pos + size - 24;
    int result = 0;
    unsigned char *data = 0;
    Metadata_82C145D0 *meta;
    unsigned int i, count;
    unsigned short n;
    if (!parser->metadata) {
        meta = parser->metadata = fn_8265C940(sizeof(*meta), TAG);
        if (!meta) {
            result = 5;
            goto fail;
        }
        memset(meta, 0, sizeof(*meta));
        if (pos + 2 > end) {
            result = 6;
            goto fail;
        }
        if (fn_82C038C8(parser, pos, 2, &data) != 2) {
            result = 3;
            goto fail;
        }
        pos += 2;
        n = data[1] * 256 + data[0];
        data += 2;
        meta->count = n;
        count = n;
        meta->entries = fn_8265C940(count * sizeof(*meta->entries), TAG);
        if (!meta->entries) {
            result = 5;
            goto fail;
        }
        memset(meta->entries, 0, count * sizeof(*meta->entries));
        for (i = 0; i < count; i++) {
            if (pos + 2 > end) {
                result = 6;
                goto fail;
            }
            if (fn_82C038C8(parser, pos, 2, &data) != 2) {
                result = 3;
                goto fail;
            }
            pos += 2;
            meta->entries[i].nameLength = data[1] * 256 + data[0];
            data += 2;
            result = fn_82C12DD0(parser, &pos, end, &meta->entries[i].nameLength, &meta->entries[i].name);
            if (result)
                goto fail;
            swapWords(meta->entries[i].name, meta->entries[i].nameLength / 2);
            if (pos + 4 > end) {
                result = 6;
                goto fail;
            }
            if (fn_82C038C8(parser, pos, 4, &data) != 4) {
                result = 3;
                goto fail;
            }
            pos += 4;
            meta->entries[i].type = data[1] * 256 + data[0];
            data += 2;
            meta->entries[i].length = data[1] * 256 + data[0];
            data += 2;
            if (!meta->entries[i].type) {
                result = fn_82C12DD0(parser, &pos, end, &meta->entries[i].length, &meta->entries[i].value);
                if (result)
                    goto fail;
                swapWords(meta->entries[i].value, meta->entries[i].length / 2);
            } else {
                unsigned int length = meta->entries[i].length;
                unsigned int copied;
                if (pos + length > end) {
                    result = 6;
                    goto fail;
                }
                Set_82C145D0(&meta->entries[i].value, fn_8265C940(length, TAG));
                if (!meta->entries[i].value) {
                    result = 5;
                    goto fail;
                }
                copied = 0;
                while (copied < length) {
                    unsigned int chunk = length - copied;
                    unsigned int read;
                    if (chunk > 128)
                        chunk = 128;
                    read = fn_82C038C8(parser, pos + copied, chunk, &data);
                    if (read != chunk) {
                        result = 3;
                        goto fail;
                    }
                    memcpy(meta->entries[i].value + copied, data, read);
                    copied += read;
                }
                if (copied != length) {
                    result = 3;
                    goto fail;
                }
                pos += copied;
                switch (meta->entries[i].type) {
                case 2:
                case 3: {
                    unsigned char *v = meta->entries[i].value;
                    unsigned char tmp = v[0];
                    v[0] = v[3];
                    v[3] = tmp;
                    tmp = v[1];
                    v[1] = v[2];
                    v[2] = tmp;
                } break;
                case 4:
                    reverseBytes(meta->entries[i].value, 8);
                    break;
                case 5: {
                    unsigned char *v = meta->entries[i].value;
                    unsigned char tmp = v[0];
                    v[0] = v[1];
                    v[1] = tmp;
                } break;
                }
            }
        }
    fail:
        if (result) {
            meta = parser->metadata;
            if (meta) {
                if (meta->entries) {
                    for (i = 0; i < meta->count; i++)
                        fn_8265C990(meta->entries[i].value, TAG);
                    fn_8265C990(meta->entries, TAG);
                    meta->entries = 0;
                }
                fn_8265C990(parser->metadata, TAG);
                parser->metadata = 0;
            }
        }
    }
    parser->position = end;
    return result;
}
