typedef struct Source_82C20F00 Source_82C20F00;

struct Source_82C20F00 {
    void *functions[3];
    int (*Begin)(Source_82C20F00 *source, unsigned int size);
    void *read;
    int (*Skip)(Source_82C20F00 *source, unsigned int size);
};

typedef struct Entry_82C20F00 {
    unsigned short nameSize;
    unsigned char *name;
    unsigned short type;
    unsigned short valueSize;
    unsigned char *value;
} Entry_82C20F00;

typedef struct Metadata_82C20F00 {
    unsigned short count;
    Entry_82C20F00 *entries;
} Metadata_82C20F00;

typedef struct Header_82C20F00 {
    char pad0[0x3a];
    short metadataCount;
    char pad3c[0x50 - 0x3c];
    Metadata_82C20F00 *metadata;
} Header_82C20F00;

typedef struct Stream_82C20F00 {
    Source_82C20F00 *source;
    Header_82C20F00 *header;
    unsigned __int64 position;
    char pad10[0x4c - 0x10];
    int swapBytes;
    char pad50[0xe0 - 0x50];
    void *allocator;
} Stream_82C20F00;

typedef struct Reader_82C20F00 {
    char pad0[0x1c];
    Stream_82C20F00 *stream;
} Reader_82C20F00;

extern int fn_82C10AD0(void *allocator, int tag, unsigned int size, void *out);
extern int fn_82C1E938(Reader_82C20F00 *self, unsigned short *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EFD0(Reader_82C20F00 *self, void *dst, unsigned int size, unsigned char **data,
                       unsigned int *count, unsigned int *remaining);
extern void *memset(void *dst, int value, unsigned int size);

static __forceinline void SwapText(unsigned char *text, unsigned int size)
{
    int i;
    for (i = 0; i < (int)(size >> 1); ++i) {
        unsigned char low = text[0];
        text[0] = text[1];
        text[1] = low;
        text += 2;
    }
}

int fn_82C20F00(Reader_82C20F00 *self, unsigned int objectSize)
{
    Stream_82C20F00 *stream = self->stream;
    unsigned int size = objectSize - 24;
    unsigned int used = 0;
    unsigned int length = 0;
    unsigned int skip;
    unsigned char *data = 0;
    unsigned int count = 0;
    Metadata_82C20F00 *metadata = 0;
    unsigned int remaining;
    unsigned short entries;
    Entry_82C20F00 *entry;
    int i, total, hr;

    remaining = size;
    entries = 0;
    hr = stream->source->Begin(stream->source, size);
    if (hr < 0)
        goto done;
    if (size < 2) {
        hr = 0x8050000c;
        goto done;
    }
    hr = fn_82C1E938(self, &entries, &data, &count, &remaining);
    if (hr < 0)
        goto done;
    used = 2;
    if (stream->header->metadataCount > 0) {
        hr = 0x8050000c;
        goto done;
    }
    total = entries;
    if (!entries) {
        skip = size - count - used;
        if (!skip)
            goto done;
    } else {
        hr = fn_82C10AD0(stream->allocator, 11, sizeof(*metadata), &metadata);
        if (hr < 0)
            goto done;
        memset(metadata, 0, sizeof(*metadata));
        stream->header->metadata = metadata;
        metadata->count = entries;
        hr = fn_82C10AD0(stream->allocator, 11, total * sizeof(*entry), &metadata->entries);
        if (hr < 0)
            goto done;
        memset(metadata->entries, 0, total * sizeof(*entry));
        if (size < used + 2 * total) {
            hr = 0x8050000c;
            goto done;
        }
        entry = metadata->entries;
        for (i = 0; i < total; ++i, ++entry) {
            unsigned char *value;
            unsigned char low;
            unsigned int next;
            if (used + 2 > size) {
                hr = 0x8050000c;
                goto done;
            }
            hr = fn_82C1E938(self, &entry->nameSize, &data, &count, &remaining);
            if (hr < 0)
                goto done;
            used += 2;
            length = entry->nameSize;
            if (length) {
                if (used + length > size) {
                    hr = 0x8050000c;
                    goto done;
                }
                hr = fn_82C10AD0(stream->allocator, 11, length, &entry->name);
                if (hr < 0)
                    goto done;
                memset(entry->name, 0, entry->nameSize);
                hr = fn_82C1EFD0(self, entry->name, length, &data, &count, &remaining);
                if (hr < 0)
                    goto done;
                used += length;
                if (stream->swapBytes)
                    SwapText(entry->name, entry->nameSize);
            }
            next = used + 4;
            if (next > size) {
                hr = 0x8050000c;
                goto done;
            }
            hr = fn_82C1E938(self, &entry->type, &data, &count, &remaining);
            if (hr < 0)
                goto done;
            used = next;
            hr = fn_82C1E938(self, &entry->valueSize, &data, &count, &remaining);
            if (hr < 0)
                goto done;
            hr = fn_82C10AD0(stream->allocator, 11, entry->valueSize, &entry->value);
            if (hr < 0)
                goto done;
            memset(entry->value, 0, entry->valueSize);
            length = entry->valueSize;
            if (used + length > size) {
                hr = 0x8050000c;
                goto done;
            }
            hr = fn_82C1EFD0(self, entry->value, length, &data, &count, &remaining);
            if (hr < 0)
                goto done;
            used += length;
            if (stream->swapBytes) {
                if (entry->type == 3 || entry->type == 2) {
                    value = entry->value;
                    low = value[0];
                    value[0] = value[3];
                    value[3] = low;
                    low = value[1];
                    value[1] = value[2];
                    value[2] = low;
                } else if (entry->type == 0) {
                    SwapText(entry->value, entry->valueSize);
                } else if (entry->type == 5) {
                    value = entry->value;
                    low = value[0];
                    value[0] = value[1];
                    value[1] = low;
                }
            }
        }
        ++stream->header->metadataCount;
        skip = size - count - used;
        if (!skip)
            goto done;
    }
    {
        hr = stream->source->Skip(stream->source, skip);
        if (hr < 0)
            goto done;
        stream->position += skip;
    }
done:
    return hr;
}
