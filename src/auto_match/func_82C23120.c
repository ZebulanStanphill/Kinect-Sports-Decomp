typedef struct Source_82C23120 Source_82C23120;

struct Source_82C23120 {
    void *functions[3];                                       /* 0x00 */
    int (*Begin)(Source_82C23120 *source, unsigned int size); /* 0x0c */
    void *function10;                                         /* 0x10 */
    int (*Skip)(Source_82C23120 *source, unsigned int size);  /* 0x14 */
};

typedef struct Stream_82C23120 {
    Source_82C23120 *source;   /* 0x00 */
    void *header;              /* 0x04 */
    unsigned __int64 position; /* 0x08 */
    char pad10[0xe0 - 0x10];
    void *allocator; /* 0xe0 */
} Stream_82C23120;

typedef struct Reader_82C23120 {
    char pad0[0x1c];
    Stream_82C23120 *stream; /* 0x1c */
} Reader_82C23120;

typedef struct Guid_82C23120 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82C23120;

typedef struct Entry_82C23120 {
    unsigned int value; /* 0x00 */
    unsigned short id;  /* 0x04 */
} Entry_82C23120;

typedef struct Info_82C23120 {
    unsigned char type;      /* 0x00 */
    unsigned int durationMs; /* 0x04 */
    unsigned int value;      /* 0x08 */
    unsigned int count;      /* 0x0c */
    Entry_82C23120 *entries; /* 0x10 */
} Info_82C23120;

extern int fn_82C10AD0(void *allocator, int tag, unsigned int size, void *out);
extern int fn_82C1E938(Reader_82C23120 *self, unsigned short *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EAB8(Reader_82C23120 *self, unsigned int *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EC50(Reader_82C23120 *self, unsigned __int64 *out, unsigned char **data,
                       unsigned int *count, unsigned int *remaining);
extern int fn_82C1EE20(Reader_82C23120 *self, Guid_82C23120 *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern void *memset(void *dst, int value, unsigned int size);

int fn_82C23120(Reader_82C23120 *self, unsigned int objectSize, unsigned char type, Info_82C23120 *info)
{
    Stream_82C23120 *stream;
    Source_82C23120 *source;
    unsigned int i;
    unsigned char *data;
    unsigned int used;
    unsigned int count;
    unsigned int size;
    unsigned int remaining;
    unsigned int value;
    unsigned __int64 duration;
    unsigned short id;
    Guid_82C23120 guid;
    unsigned int skip;
    Entry_82C23120 *entry;
    int hr;

    stream = self->stream;
    i = 0;
    data = 0;
    used = 0;
    count = 0;
    size = objectSize - 0x18;
    remaining = size;
    value = 0;
    duration = 0;
    id = 0;
    /* Loaded after the local initialisers, as the LTCG schedule needs. */
    source = stream->source;
    hr = source->Begin(source, size);
    if (hr < 0)
        goto done;
    if (size < 0x10)
        goto bad;
    used = 0x10;
    hr = fn_82C1EE20(self, &guid, &data, &count, &remaining);
    if (hr < 0)
        goto done;
    if (size < 0x20)
        goto bad;
    used = 0x20;
    hr = fn_82C1EC50(self, &duration, &data, &count, &remaining);
    if (hr < 0)
        goto done;
    info->durationMs = (unsigned int)duration / 10000;
    hr = fn_82C1EAB8(self, &value, &data, &count, &remaining);
    if (hr < 0)
        goto done;
    info->value = value;
    hr = fn_82C1EAB8(self, &value, &data, &count, &remaining);
    if (hr < 0)
        goto done;
    info->type = type;
    info->count = value;
    if (value == 0)
        goto done;
    hr = fn_82C10AD0(stream->allocator, 0xb, value * 8, &info->entries);
    if (hr < 0)
        goto done;
    memset(info->entries, 0, info->count * 8);
    entry = info->entries;
    for (i = 0; i < info->count; i++, entry++) {
        if (used + 6 > size)
            goto bad;
        used += 6;
        hr = fn_82C1EAB8(self, &value, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        entry->value = value;
        hr = fn_82C1E938(self, &id, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        entry->id = id;
    }
    goto done;

bad:
    hr = 0x8050000c;
done:
    skip = size - count - used;
    if (skip != 0) {
        hr = stream->source->Skip(stream->source, skip);
        /* The original branches back to done here, so a failed skip is retried. */
        if (hr < 0)
            goto done;
        stream->position += skip;
    }
    return hr;
}
