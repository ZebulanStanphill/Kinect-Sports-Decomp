typedef struct Source_82C21CA8 Source_82C21CA8;

struct Source_82C21CA8 {
    void *functions[3];                                       /* 0x00 */
    int (*Begin)(Source_82C21CA8 *source, unsigned int size); /* 0x0c */
    void *function10;                                         /* 0x10 */
    int (*Skip)(Source_82C21CA8 *source, unsigned int size);  /* 0x14 */
};

typedef struct CodecEntry_82C21CA8 {
    unsigned int type;                /* 0x00 */
    unsigned short nameLength;        /* 0x04 */
    unsigned short *name;             /* 0x08 */
    unsigned short descriptionLength; /* 0x0c */
    unsigned short *description;      /* 0x10 */
    unsigned short infoLength;        /* 0x14 */
    unsigned char *info;              /* 0x18 */
} CodecEntry_82C21CA8;

typedef struct Header_82C21CA8 {
    char pad0[0x30];
    short codecListCount; /* 0x30 */
    char pad32[0x70 - 0x32];
    unsigned int codecCount;     /* 0x70 */
    CodecEntry_82C21CA8 *codecs; /* 0x74 */
} Header_82C21CA8;

typedef struct Stream_82C21CA8 {
    Source_82C21CA8 *source;   /* 0x00 */
    Header_82C21CA8 *header;   /* 0x04 */
    unsigned __int64 position; /* 0x08 */
    char pad10[0x4c - 0x10];
    int swapBytes; /* 0x4c */
    char pad50[0xe0 - 0x50];
    void *allocator; /* 0xe0 */
} Stream_82C21CA8;

typedef struct Reader_82C21CA8 {
    char pad0[0x1c];
    Stream_82C21CA8 *stream; /* 0x1c */
} Reader_82C21CA8;

typedef struct Guid_82C21CA8 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82C21CA8;

extern int fn_82C10AD0(void *allocator, int tag, unsigned int size, void *out);
extern int fn_82C1E938(Reader_82C21CA8 *self, unsigned short *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EAB8(Reader_82C21CA8 *self, unsigned int *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EE20(Reader_82C21CA8 *self, Guid_82C21CA8 *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EFD0(Reader_82C21CA8 *self, void *out, unsigned int size, unsigned char **data,
                       unsigned int *count, unsigned int *remaining);
extern void *memset(void *dst, int value, unsigned int size);

static void SwapWords_82C21CA8(unsigned short *words, int count)
{
    int i;
    unsigned char *bytes;
    unsigned char low;

    bytes = (unsigned char *)words;
    for (i = 0; i < count; i++) {
        low = bytes[0];
        bytes[0] = bytes[1];
        bytes[1] = low;
        bytes += 2;
    }
}

/* Skips the unread rest of the object; the original repeats this block for an empty list. */
#define SKIP_REST_82C21CA8(bytes)                                                                            \
    skip = (bytes);                                                                                          \
    if (skip != 0) {                                                                                         \
        hr = stream->source->Skip(stream->source, skip);                                                     \
        if (hr < 0)                                                                                          \
            goto done;                                                                                       \
        stream->position += skip;                                                                            \
    }

int fn_82C21CA8(Reader_82C21CA8 *self, unsigned int objectSize)
{
    Stream_82C21CA8 *stream;
    unsigned int used;
    unsigned char *data;
    unsigned int size;
    unsigned int count;
    CodecEntry_82C21CA8 *codecs;
    unsigned int remaining;
    Source_82C21CA8 *source;
    unsigned short word;
    unsigned int codecCount;
    unsigned int n;
    unsigned int bytes;
    unsigned int i;
    unsigned int skip;
    Guid_82C21CA8 reserved;
    int hr;
    unsigned int length;

    stream = self->stream;
    /* Dead stores that set the operand order of `used += length` and of the skip tail. */
    length = 0;
    used = 0;
    data = 0;
    size = objectSize - 0x18;
    count = 0;
    codecs = 0;
    remaining = size;
    source = stream->source;
    word = 0;
    codecCount = 0;
    hr = source->Begin(source, size);
    if (hr < 0)
        goto done;
    if (size < 0x14) {
        hr = 0x8050000c;
        goto done;
    }
    hr = fn_82C1EE20(self, &reserved, &data, &count, &remaining);
    if (hr < 0)
        goto done;
    hr = fn_82C1EAB8(self, &codecCount, &data, &count, &remaining);
    if (hr < 0)
        goto done;
    used = 0x14;
    n = codecCount;
    stream->header->codecCount = n;
    if (stream->header->codecListCount > 0) {
        hr = 0x8050000c;
        goto done;
    }
    if (n == 0) {
        SKIP_REST_82C21CA8(size - count - used);
        return hr;
    }
    bytes = n * sizeof(CodecEntry_82C21CA8);
    hr = fn_82C10AD0(stream->allocator, 0xb, bytes, &codecs);
    if (hr < 0)
        goto done;
    memset(codecs, 0, bytes);
    stream->header->codecs = codecs;
    for (i = 0; i < n; i++) {
        used += 4;
        if (used > size) {
            hr = 0x8050000c;
            goto done;
        }
        hr = fn_82C1E938(self, &word, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        if (word == 2)
            codecs[i].type = 1;
        else if (word == 1)
            codecs[i].type = 2;
        else
            codecs[i].type = 0;

        hr = fn_82C1E938(self, &word, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        codecs[i].nameLength = word;
        if (codecs[i].nameLength != 0) {
            hr = fn_82C10AD0(stream->allocator, 0xb, codecs[i].nameLength * 2, &codecs[i].name);
            if (hr < 0)
                goto done;
            memset(codecs[i].name, 0, codecs[i].nameLength * 2);
            length = codecs[i].nameLength * 2;
            used += length;
            if (used > size) {
                hr = 0x8050000c;
                goto done;
            }
            hr = fn_82C1EFD0(self, codecs[i].name, length, &data, &count, &remaining);
            if (hr < 0)
                goto done;
            if (stream->swapBytes != 0)
                SwapWords_82C21CA8(codecs[i].name, codecs[i].nameLength);
        }

        used += 2;
        if (used > size) {
            hr = 0x8050000c;
            goto done;
        }
        hr = fn_82C1E938(self, &word, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        codecs[i].descriptionLength = word;
        if (codecs[i].descriptionLength != 0) {
            hr = fn_82C10AD0(stream->allocator, 0xb, codecs[i].descriptionLength * 2, &codecs[i].description);
            if (hr < 0)
                goto done;
            memset(codecs[i].description, 0, codecs[i].descriptionLength * 2);
            length = codecs[i].descriptionLength * 2;
            used += length;
            if (used > size) {
                hr = 0x8050000c;
                goto done;
            }
            hr = fn_82C1EFD0(self, codecs[i].description, length, &data, &count, &remaining);
            if (hr < 0)
                goto done;
            if (stream->swapBytes != 0)
                SwapWords_82C21CA8(codecs[i].description, codecs[i].descriptionLength);
        }

        used += 2;
        if (used > size) {
            hr = 0x8050000c;
            goto done;
        }
        hr = fn_82C1E938(self, &word, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        codecs[i].infoLength = word;
        if (codecs[i].infoLength != 0) {
            hr = fn_82C10AD0(stream->allocator, 0xb, codecs[i].infoLength, &codecs[i].info);
            if (hr < 0)
                goto done;
            memset(codecs[i].info, 0, codecs[i].infoLength);
            length = codecs[i].infoLength;
            used += length;
            if (used > size) {
                hr = 0x8050000c;
                goto done;
            }
            hr = fn_82C1EFD0(self, codecs[i].info, length, &data, &count, &remaining);
            if (hr < 0)
                goto done;
        }
    }
    stream->header->codecListCount++;
    SKIP_REST_82C21CA8(size - count - used);
done:
    return hr;
}
