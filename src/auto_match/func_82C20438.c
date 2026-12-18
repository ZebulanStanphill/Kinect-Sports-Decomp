typedef struct Source_82C20438 Source_82C20438;

struct Source_82C20438 {
    void *functions[3];                                       /* 0x00 */
    int (*Begin)(Source_82C20438 *source, unsigned int size); /* 0x0c */
    void *function10;                                         /* 0x10 */
    int (*Skip)(Source_82C20438 *source, unsigned int size);  /* 0x14 */
};

typedef struct Description_82C20438 {
    unsigned short titleLength;       /* 0x00 */
    unsigned short authorLength;      /* 0x02 */
    unsigned short copyrightLength;   /* 0x04 */
    unsigned short descriptionLength; /* 0x06 */
    unsigned short ratingLength;      /* 0x08 */
    unsigned short pad0A;
    unsigned char *title;       /* 0x0c */
    unsigned char *author;      /* 0x10 */
    unsigned char *copyright;   /* 0x14 */
    unsigned char *description; /* 0x18 */
    unsigned char *rating;      /* 0x1c */
} Description_82C20438;

typedef struct Header_82C20438 {
    char pad00[0x38];
    short descriptionCount; /* 0x38 */
    char pad3A[0x4c - 0x3a];
    Description_82C20438 *description; /* 0x4c */
} Header_82C20438;

typedef struct Stream_82C20438 {
    Source_82C20438 *source;   /* 0x00 */
    Header_82C20438 *header;   /* 0x04 */
    unsigned __int64 position; /* 0x08 */
    char pad10[0x4c - 0x10];
    int swapBytes; /* 0x4c */
    char pad50[0xe0 - 0x50];
    void *allocator; /* 0xe0 */
} Stream_82C20438;

typedef struct Reader_82C20438 {
    char pad0[0x1c];
    Stream_82C20438 *stream; /* 0x1c */
} Reader_82C20438;

extern int fn_82C10AD0(void *allocator, int tag, unsigned int size, void *out);
extern int fn_82C1E938(Reader_82C20438 *self, unsigned short *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EFD0(Reader_82C20438 *self, void *dst, unsigned int limit, unsigned char **data,
                       unsigned int *count, unsigned int *remaining);
extern void *memset(void *dst, int value, unsigned int size);

static __forceinline void SwapBytes_82C20438(unsigned char *text, unsigned int length)
{
    int i;

    for (i = 0; i < (int)(length >> 1); i++) {
        unsigned char low = text[0];
        text[0] = text[1];
        text[1] = low;
        text += 2;
    }
}

int fn_82C20438(Reader_82C20438 *self, unsigned int objectSize)
{
    Stream_82C20438 *stream = self->stream;
    unsigned int size = objectSize - 0x18;
    unsigned int length = 0;
    unsigned int used = 0;
    unsigned int next;
    unsigned char *data = 0;
    unsigned int count = 0;
    Description_82C20438 *description = 0;
    unsigned int remaining = size;
    unsigned short titleLength = 0;
    unsigned short authorLength = 0;
    unsigned short copyrightLength = 0;
    unsigned short descriptionLength = 0;
    unsigned short ratingLength = 0;
    unsigned int skip;
    unsigned int *words;
    int i;
    int hr;

    hr = stream->source->Begin(stream->source, size);
    if (hr < 0)
        return hr;
    if (size < 10)
        return 0x8050000c;
    hr = fn_82C1E938(self, &titleLength, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1E938(self, &authorLength, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1E938(self, &copyrightLength, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1E938(self, &descriptionLength, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1E938(self, &ratingLength, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    used = 10;
    if (stream->header->descriptionCount > 0)
        return 0x8050000c;
    hr = fn_82C10AD0(stream->allocator, 0xb, 0x20, &description);
    if (hr < 0)
        return hr;
    words = (unsigned int *)description;
    for (i = 0; i < 8; i++)
        words[i] = 0;
    stream->header->description = description;
    description->titleLength = titleLength / 2;
    description->authorLength = authorLength / 2;
    description->copyrightLength = copyrightLength / 2;
    description->descriptionLength = descriptionLength / 2;
    description->ratingLength = ratingLength / 2;
    description->title = 0;
    description->author = 0;
    description->copyright = 0;
    description->description = 0;
    description->rating = 0;

    length = titleLength;
    if (length != 0) {
        hr = fn_82C10AD0(stream->allocator, 0xb, length, &description->title);
        if (hr < 0)
            return hr;
        memset(description->title, 0, length);
        next = used + length;
        if (next > size)
            return 0x8050000c;
        hr = fn_82C1EFD0(self, description->title, length, &data, &count, &remaining);
        if (hr < 0)
            return hr;
        used = next;
        if (stream->swapBytes != 0)
            SwapBytes_82C20438(description->title, length);
    }
    length = authorLength;
    if (length != 0) {
        hr = fn_82C10AD0(stream->allocator, 0xb, length, &description->author);
        if (hr < 0)
            return hr;
        memset(description->author, 0, length);
        next = used + length;
        if (next > size)
            return 0x8050000c;
        hr = fn_82C1EFD0(self, description->author, length, &data, &count, &remaining);
        if (hr < 0)
            return hr;
        used = next;
        if (stream->swapBytes != 0)
            SwapBytes_82C20438(description->author, length);
    }
    length = copyrightLength;
    if (length != 0) {
        hr = fn_82C10AD0(stream->allocator, 0xb, length, &description->copyright);
        if (hr < 0)
            return hr;
        memset(description->copyright, 0, length);
        next = used + length;
        if (next > size)
            return 0x8050000c;
        hr = fn_82C1EFD0(self, description->copyright, length, &data, &count, &remaining);
        if (hr < 0)
            return hr;
        used = next;
        if (stream->swapBytes != 0)
            SwapBytes_82C20438(description->copyright, length);
    }
    length = descriptionLength;
    if (length != 0) {
        hr = fn_82C10AD0(stream->allocator, 0xb, length, &description->description);
        if (hr < 0)
            return hr;
        memset(description->description, 0, length);
        next = used + length;
        if (next > size)
            return 0x8050000c;
        hr = fn_82C1EFD0(self, description->description, length, &data, &count, &remaining);
        if (hr < 0)
            return hr;
        used = next;
        if (stream->swapBytes != 0)
            SwapBytes_82C20438(description->description, length);
    }
    length = ratingLength;
    if (length != 0) {
        hr = fn_82C10AD0(stream->allocator, 0xb, length, &description->rating);
        if (hr < 0)
            return hr;
        memset(description->rating, 0, length);
        next = used + length;
        if (next > size)
            return 0x8050000c;
        hr = fn_82C1EFD0(self, description->rating, length, &data, &count, &remaining);
        if (hr < 0)
            return hr;
        used = next;
        if (stream->swapBytes != 0)
            SwapBytes_82C20438(description->rating, length);
    }

    stream->header->descriptionCount++;
    skip = size - count - used;
    if (skip != 0) {
        hr = stream->source->Skip(stream->source, skip);
        if (hr < 0)
            return hr;
        stream->position += skip;
    }
    return hr;
}
