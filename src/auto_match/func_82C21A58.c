typedef struct Source_82C21A58 Source_82C21A58;

struct Source_82C21A58 {
    void *functions[3];                                       /* 0x00 */
    int (*Begin)(Source_82C21A58 *source, unsigned int size); /* 0x0c */
    void *function10;                                         /* 0x10 */
    int (*Skip)(Source_82C21A58 *source, unsigned int size);  /* 0x14 */
};

typedef struct Rate_82C21A58 {
    unsigned short streamNumber;
    unsigned int bitRate;
} Rate_82C21A58;

typedef struct Rates_82C21A58 {
    unsigned short count;
    Rate_82C21A58 *entries;
} Rates_82C21A58;

typedef struct Header_82C21A58 {
    char pad00[0x2e];
    short rateObjectCount;
    char pad30[0x68 - 0x30];
    Rates_82C21A58 *rates;
} Header_82C21A58;

typedef struct Stream_82C21A58 {
    Source_82C21A58 *source;   /* 0x00 */
    Header_82C21A58 *header;   /* 0x04 */
    unsigned __int64 position; /* 0x08 */
    char pad10[0x44 - 0x10];
    int hasRates;
    char pad48[0xe0 - 0x48];
    void *allocator; /* 0xe0 */
} Stream_82C21A58;

typedef struct Reader_82C21A58 {
    char pad0[0x1c];
    Stream_82C21A58 *stream; /* 0x1c */
} Reader_82C21A58;

extern int fn_82C10AD0(void *allocator, int tag, unsigned int size, void *out);
extern int fn_82C1E938(Reader_82C21A58 *self, unsigned short *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EAB8(Reader_82C21A58 *self, unsigned int *out, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern void *memset(void *dst, int value, unsigned int size);

int fn_82C21A58(Reader_82C21A58 *self, unsigned int objectSize)
{
    Stream_82C21A58 *stream;
    unsigned int used, size, count, remaining, skip;
    unsigned char *data;
    Rates_82C21A58 *rates;
    Rate_82C21A58 *entries;
    unsigned short streamCount, streamNumber, n, i;
    unsigned int bitRate;
    int hr;

    stream = self->stream;
    skip = 0;
    used = 0;
    data = 0;
    size = objectSize - 0x18;
    count = 0;
    rates = 0;
    remaining = size;

    streamCount = 0;
    bitRate = 0;
    streamNumber = 0;
    hr = stream->source->Begin(stream->source, size);
    if (hr < 0)
        goto done;
    if (size < 2) {
        hr = 0x8050000c;
        goto done;
    }
    hr = fn_82C1E938(self, &streamCount, &data, &count, &remaining);
    if (hr < 0)
        goto done;
    used = 2;
    if (stream->header->rateObjectCount > 0) {
        hr = 0x8050000c;
        goto done;
    }
    n = streamCount;
    if (size < n * 6 + 2) {
        hr = 0x8050000c;
        goto done;
    }
    if (n > 127) {
        hr = 0x8050000c;
        goto done;
    }
    hr = fn_82C10AD0(stream->allocator, 11, sizeof(*rates), &rates);
    if (hr < 0)
        goto done;
    memset(rates, 0, sizeof(*rates));
    stream->header->rates = rates;
    rates->count = n;
    hr = fn_82C10AD0(stream->allocator, 11, n * sizeof(*entries), &rates->entries);
    if (hr < 0)
        goto done;
    memset(rates->entries, 0, n * sizeof(*entries));
    entries = rates->entries;
    {
        unsigned int limit = n;
        for (i = 0; i < limit; i++, entries++) {
            if (used + 6 > size) {
                hr = 0x8050000c;
                goto done;
            }
            hr = fn_82C1E938(self, &streamNumber, &data, &count, &remaining);
            if (hr < 0)
                goto done;
            hr = fn_82C1EAB8(self, &bitRate, &data, &count, &remaining);
            if (hr < 0)
                goto done;
            entries->streamNumber = streamNumber;
            entries->bitRate = bitRate;
            used += 6;
        }
    }
    stream->hasRates = 1;
    stream->header->rateObjectCount++;
    skip = size - count - used;
    if (skip != 0) {
        hr = stream->source->Skip(stream->source, skip);
        if (hr < 0)
            goto done;
        stream->position += skip;
    }
done:
    return hr;
}
