typedef struct Source_82C1F3F8 Source_82C1F3F8;

struct Source_82C1F3F8 {
    void *functions[3];                                       /* 0x00 */
    int (*Begin)(Source_82C1F3F8 *source, unsigned int size); /* 0x0c */
    void *function10;                                         /* 0x10 */
    int (*Skip)(Source_82C1F3F8 *source, unsigned int size);  /* 0x14 */
};

typedef struct Content_82C1F3F8 {
    unsigned int typeLength;  /* 0x00 */
    char *type;               /* 0x04 */
    unsigned int nameLength;  /* 0x08 */
    void *name;               /* 0x0c */
    unsigned int keyLength;   /* 0x10 */
    void *key;                /* 0x14 */
    unsigned int reserved[2]; /* 0x18 */
} Content_82C1F3F8;

typedef struct Extension_82C1F3F8 {
    Content_82C1F3F8 *content; /* 0x00 */
    int fields[3];             /* 0x04 */
} Extension_82C1F3F8;

typedef struct Header_82C1F3F8 {
    char pad0[0x3c];
    short contentCount; /* 0x3c */
    char pad3e[0x44 - 0x3e];
    int protectedContent; /* 0x44 */
    char pad48[0x78 - 0x48];
    Extension_82C1F3F8 *extension; /* 0x78 */
} Header_82C1F3F8;

typedef struct Stream_82C1F3F8 {
    Source_82C1F3F8 *source;   /* 0x00 */
    Header_82C1F3F8 *header;   /* 0x04 */
    unsigned __int64 position; /* 0x08 */
    char pad10[0xe0 - 0x10];
    void *allocator; /* 0xe0 */
} Stream_82C1F3F8;

typedef struct Reader_82C1F3F8 {
    char pad0[0x1c];
    Stream_82C1F3F8 *stream; /* 0x1c */
} Reader_82C1F3F8;

extern int fn_82C10AD0(void *allocator, int tag, unsigned int size, void *out);
extern int fn_82C10B28(void *allocator, int tag, void *p);
extern int fn_82C1EAB8(Reader_82C1F3F8 *self, unsigned int *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EFD0(Reader_82C1F3F8 *self, void *dst, unsigned int limit, unsigned char **data,
                       unsigned int *count, unsigned int *remaining);
extern void *memset(void *dst, int value, unsigned int size);
extern int strcmp(const char *a, const char *b);
extern char lbl_820ED318[];

int fn_82C1F3F8(Reader_82C1F3F8 *self, unsigned int objectSize)
{
    Stream_82C1F3F8 *stream = self->stream;
    unsigned int size = objectSize - 0x18;
    unsigned int used = 0;
    unsigned int next = 0;
    unsigned int count = 0;
    unsigned int remaining = size;
    unsigned char *data = 0;
    Content_82C1F3F8 *content = 0;
    Extension_82C1F3F8 *extension;
    unsigned int skip;
    unsigned int *words;
    int i;
    int hr;

    hr = stream->source->Begin(stream->source, size);
    if (hr < 0)
        goto exit;
    if (stream->header->contentCount > 0) {
        hr = 0x8050000c;
        goto exit;
    }
    if (stream->header->extension == 0) {
        hr = fn_82C10AD0(stream->allocator, 0xb, 0x10, &stream->header->extension);
        if (hr < 0)
            goto exit;
        extension = stream->header->extension;
        extension->content = 0;
        extension->fields[0] = 0;
        extension->fields[1] = 0;
        extension->fields[2] = 0;
    }
    extension = stream->header->extension;
    if (extension->content != 0) {
        hr = 0x8050000c;
        goto exit;
    }
    hr = fn_82C10AD0(stream->allocator, 0xb, 0x20, &extension->content);
    if (hr < 0)
        goto exit;
    words = (unsigned int *)extension->content;
    for (i = 0; i < 8; i++)
        words[i] = 0;
    content = extension->content;

    if (size >= 4) {
        hr = fn_82C1EAB8(self, &content->keyLength, &data, &count, &remaining);
        if (hr < 0)
            goto fail;
        used = 4;
        if (content->keyLength != 0) {
            hr = fn_82C10AD0(stream->allocator, 0xb, content->keyLength, &content->key);
            if (hr < 0)
                goto fail;
            memset(content->key, 0, content->keyLength);
            next = content->keyLength + 4;
            if (next > size)
                goto bad;
            hr = fn_82C1EFD0(self, content->key, content->keyLength, &data, &count, &remaining);
            if (hr < 0)
                goto fail;
            used = next;
        }

        used += 4;
        if (used > size)
            goto bad;
        hr = fn_82C1EAB8(self, &content->typeLength, &data, &count, &remaining);
        if (hr < 0)
            goto fail;
        if (content->typeLength != 0) {
            hr = fn_82C10AD0(stream->allocator, 0xb, content->typeLength, &content->type);
            if (hr < 0)
                goto fail;
            memset(content->type, 0, content->typeLength);
            used += content->typeLength;
            if (used > size)
                goto bad;
            hr = fn_82C1EFD0(self, content->type, content->typeLength, &data, &count, &remaining);
            if (hr < 0)
                goto fail;
        }

        if (used + 4 > size)
            goto bad;
        hr = fn_82C1EAB8(self, &content->nameLength, &data, &count, &remaining);
        if (hr < 0)
            goto fail;
        used += 4;
        if (content->nameLength != 0) {
            hr = fn_82C10AD0(stream->allocator, 0xb, content->nameLength, &content->name);
            if (hr < 0)
                goto fail;
            memset(content->name, 0, content->nameLength);
            next = used + content->nameLength;
            if (next > size)
                goto bad;
            hr = fn_82C1EFD0(self, content->name, content->nameLength, &data, &count, &remaining);
            if (hr < 0)
                goto fail;
            used = next;
        }

        if (content->type != 0 && strcmp(content->type, lbl_820ED318) == 0)
            stream->header->protectedContent = 1;

        skip = size - count - used;
        if (skip != 0) {
            hr = stream->source->Skip(stream->source, skip);
            if (hr < 0)
                goto fail;
            stream->position += skip;
        }
        stream->header->contentCount++;
        return hr;
    }

bad:
    hr = 0x8050000c;
fail:
    if (content != 0) {
        if (content->type != 0)
            fn_82C10B28(stream->allocator, 0xb, &content->type);
        if (content->name != 0)
            fn_82C10B28(stream->allocator, 0xb, &content->name);
        if (content->key != 0)
            fn_82C10B28(stream->allocator, 0xb, &content->key);
    }
exit:
    return hr;
}
