typedef struct Source_82C217D0 Source_82C217D0;

struct Source_82C217D0 {
    void *functions[3];                                       /* 0x00 */
    int (*Begin)(Source_82C217D0 *source, unsigned int size); /* 0x0c */
    void *function10;                                         /* 0x10 */
    int (*Skip)(Source_82C217D0 *source, unsigned int size);  /* 0x14 */
};

typedef struct Blob_82C217D0 {
    unsigned int size; /* 0x00 */
    void *data;        /* 0x04 */
} Blob_82C217D0;

typedef struct Extension_82C217D0 {
    int fields[3];       /* 0x00 */
    Blob_82C217D0 *blob; /* 0x0c */
} Extension_82C217D0;

typedef struct Header_82C217D0 {
    char pad0[0x40];
    short blobCount; /* 0x40 */
    char pad42[0x78 - 0x42];
    Extension_82C217D0 *extension; /* 0x78 */
} Header_82C217D0;

typedef struct Stream_82C217D0 {
    Source_82C217D0 *source;   /* 0x00 */
    Header_82C217D0 *header;   /* 0x04 */
    unsigned __int64 position; /* 0x08 */
    char pad10[0xe0 - 0x10];
    void *allocator; /* 0xe0 */
} Stream_82C217D0;

typedef struct Reader_82C217D0 {
    char pad0[0x1c];
    Stream_82C217D0 *stream; /* 0x1c */
} Reader_82C217D0;

extern int fn_82C10AD0(void *allocator, int tag, unsigned int size, void *out);
extern int fn_82C10B28(void *allocator, int tag, void *p);
extern int fn_82C1EAB8(Reader_82C217D0 *self, unsigned int *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EFD0(Reader_82C217D0 *self, void *dst, unsigned int limit, unsigned char **data,
                       unsigned int *count, unsigned int *remaining);
extern void *memset(void *dst, int value, unsigned int size);

int fn_82C217D0(Reader_82C217D0 *self, unsigned int objectSize)
{
    Stream_82C217D0 *stream = self->stream;
    unsigned int size = objectSize - 0x18;
    unsigned int used = 0;
    unsigned char *data = 0;
    Blob_82C217D0 *blob = 0;
    unsigned int remaining;
    unsigned int tag;
    Blob_82C217D0 *newBlob;
    Blob_82C217D0 **slot;
    Extension_82C217D0 *extension;
    unsigned int count = 0;
    unsigned int skip;
    unsigned int next;
    int hr;

    remaining = size;
    tag = 0;
    hr = stream->source->Begin(stream->source, size);
    if (hr < 0)
        goto fail;
    if (stream->header->blobCount <= 0) {
        if (stream->header->extension == 0) {
            hr = fn_82C10AD0(stream->allocator, 0xb, 0x10, &stream->header->extension);
            if (hr < 0)
                goto fail;
            extension = stream->header->extension;
            extension->fields[0] = 0;
            extension->fields[1] = 0;
            extension->fields[2] = 0;
            extension->blob = 0;
        }
        slot = &stream->header->extension->blob;
        if (*slot == 0) {
            hr = fn_82C10AD0(stream->allocator, 0xb, 8, slot);
            if (hr < 0)
                goto fail;
            newBlob = *slot;
            newBlob->size = 0;
            newBlob->data = 0;
            blob = *slot;
            if (size < 4) {
                hr = 0x8050000c;
                goto fail;
            }
            hr = fn_82C1EAB8(self, &tag, &data, &count, &remaining);
            if (hr < 0)
                goto fail;
            if (size >= 8) {
                hr = fn_82C1EAB8(self, &blob->size, &data, &count, &remaining);
                if (hr < 0)
                    goto fail;
                used = 8;
                if (blob->size != 0) {
                    hr = fn_82C10AD0(stream->allocator, 0xb, blob->size, &blob->data);
                    if (hr < 0)
                        goto fail;
                    memset(blob->data, 0, blob->size);
                    next = used + blob->size;
                    if (next > size) {
                        hr = 0x8050000c;
                        goto fail;
                    }
                    hr = fn_82C1EFD0(self, blob->data, blob->size, &data, &count, &remaining);
                    if (hr < 0)
                        goto fail;
                    used = next;
                }
                stream->header->blobCount++;
                skip = size - count - used;
                if (skip == 0)
                    return hr;
                hr = stream->source->Skip(stream->source, skip);
                if (hr >= 0) {
                    stream->position += skip;
                    return hr;
                }
                goto fail;
            }
        }
    }
    hr = 0x8050000c;
fail:
    if (blob != 0) {
        fn_82C10B28(stream->allocator, 0xb, &blob->data);
        fn_82C10B28(stream->allocator, 0xb, &blob);
    }
    return hr;
}
