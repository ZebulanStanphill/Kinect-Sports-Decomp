typedef struct Source_82C1F818 Source_82C1F818;

struct Source_82C1F818 {
    void *functions[3];                                       /* 0x00 */
    int (*Begin)(Source_82C1F818 *source, unsigned int size); /* 0x0c */
    void *read;                                               /* 0x10 */
    int (*Skip)(Source_82C1F818 *source, unsigned int size);  /* 0x14 */
};

typedef struct Item_82C1F818 {
    unsigned int length; /* 0x0 */
    unsigned char *data; /* 0x4 */
} Item_82C1F818;

typedef struct Block_82C1F818 {
    int field0;          /* 0x0 */
    Item_82C1F818 *item; /* 0x4 */
    int field8;          /* 0x8 */
    int fieldC;          /* 0xc */
} Block_82C1F818;

typedef struct Header_82C1F818 {
    char pad0[0x3e];
    short count; /* 0x3e */
    char pad40[0x78 - 0x40];
    Block_82C1F818 *block; /* 0x78 */
} Header_82C1F818;

typedef struct Stream_82C1F818 {
    Source_82C1F818 *source;   /* 0x00 */
    Header_82C1F818 *header;   /* 0x04 */
    unsigned __int64 position; /* 0x08 */
    char pad10[0xe0 - 0x10];
    void *heap; /* 0xe0 */
} Stream_82C1F818;

typedef struct Reader_82C1F818 {
    char pad0[0x1c];
    Stream_82C1F818 *stream; /* 0x1c */
} Reader_82C1F818;

extern int fn_82C10AD0(void *heap, int tag, unsigned int size, void *out);
extern void fn_82C10B28(void *heap, int tag, void *p);
extern int fn_82C1EAB8(Reader_82C1F818 *self, unsigned int *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EFD0(Reader_82C1F818 *self, unsigned char *dst, unsigned int limit, unsigned char **srcp,
                       unsigned int *avail, unsigned int *remaining);
extern void *memset(void *, int, unsigned int);

int fn_82C1F818(Reader_82C1F818 *self, unsigned int size)
{
    Stream_82C1F818 *stream = self->stream;
    unsigned int total = size - 0x18;
    unsigned char *data;
    unsigned int remaining;
    unsigned int length;
    unsigned int consumed;
    unsigned int used;
    unsigned int rest;
    Item_82C1F818 **slot;
    Item_82C1F818 *item;
    int hr;

    data = 0;
    consumed = 0;
    remaining = total;
    length = 0;
    hr = stream->source->Begin(stream->source, total);
    if (hr < 0) {
        goto done;
    }
    if (stream->header->count > 0) {
        hr = 0x8050000c;
        goto done;
    }
    if (stream->header->block == 0) {
        Block_82C1F818 *block;
        hr = fn_82C10AD0(stream->heap, 0xb, 0x10, &stream->header->block);
        if (hr < 0) {
            goto done;
        }
        block = stream->header->block;
        block->field0 = 0;
        block->item = 0;
        block->field8 = 0;
        block->fieldC = 0;
    }
    slot = &stream->header->block->item;
    if (*slot != 0) {
        hr = 0x8050000c;
        goto done;
    }
    hr = fn_82C10AD0(stream->heap, 0xb, 8, slot);
    if (hr < 0) {
        goto done;
    }
    {
        Item_82C1F818 *fresh = *slot;
        fresh->length = 0;
        fresh->data = 0;
    }
    item = *slot;
    if (total >= 4) {
        hr = fn_82C1EAB8(self, &length, &data, &consumed, &remaining);
        if (hr < 0) {
            goto fail;
        }
        used = 4;
        if (length != 0) {
            hr = fn_82C10AD0(stream->heap, 0xb, length, &item->data);
            if (hr < 0) {
                goto fail;
            }
            memset(item->data, 0, length);
            used = length + 4;
            if (used > total) {
                goto invalid;
            }
            hr = fn_82C1EFD0(self, item->data, length, &data, &consumed, &remaining);
            if (hr < 0) {
                goto fail;
            }
        }
        item->length = length;
        stream->header->count++;
        rest = total - consumed - used;
        if (rest == 0) {
            goto done;
        }
        hr = stream->source->Skip(stream->source, rest);
        if (hr < 0) {
            goto fail;
        }
        stream->position += rest;
        return hr;
    }
invalid:
    hr = 0x8050000c;
fail:
    if (item != 0 && item->data != 0) {
        fn_82C10B28(stream->heap, 0xb, &item->data);
    }
done:
    return hr;
}
