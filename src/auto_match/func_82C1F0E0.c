typedef struct Source_82C1F0E0 Source_82C1F0E0;

struct Source_82C1F0E0 {
    void *functions[3];
    int (*Begin)(Source_82C1F0E0 *source, unsigned int size);
    void *read;
    int (*Skip)(Source_82C1F0E0 *source, unsigned int size);
};

typedef struct Header_82C1F0E0 {
    char pad0[8];
    unsigned int packetSize;
    unsigned int packetCount;
    unsigned int playTime;
    unsigned int preroll;
    unsigned int sendTime;
    unsigned int bitRate;
    unsigned int flags;
    char pad24[6];
    short propertyCount;
} Header_82C1F0E0;

typedef struct Stream_82C1F0E0 {
    Source_82C1F0E0 *source;
    Header_82C1F0E0 *header;
    unsigned __int64 position;
    char pad10[0x4c - 0x10];
    int swapBytes;
    char pad50[0xe0 - 0x50];
    void *allocator;
} Stream_82C1F0E0;

typedef struct Reader_82C1F0E0 {
    char pad0[0x1c];
    Stream_82C1F0E0 *stream;
} Reader_82C1F0E0;

extern int fn_82C107F8(void *allocator, int tag, unsigned int flags, unsigned int size);
extern int fn_82C1EE20(Reader_82C1F0E0 *self, void *guid, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);
extern int fn_82C1EC50(Reader_82C1F0E0 *self, unsigned __int64 *value, unsigned char **data,
                       unsigned int *count, unsigned int *remaining);
extern int fn_82C1EAB8(Reader_82C1F0E0 *self, unsigned int *value, unsigned char **data, unsigned int *count,
                       unsigned int *remaining);

static __forceinline unsigned int Milliseconds(unsigned __int64 time)
{
    return (unsigned int)((float)(time >> 32) * 429496.7296f) + (unsigned int)time / 10000;
}

int fn_82C1F0E0(Reader_82C1F0E0 *self, unsigned int objectSize)
{
    Stream_82C1F0E0 *stream = self->stream;
    unsigned char *data = 0;
    unsigned int count = 0;
    unsigned int size = objectSize - 24;
    unsigned int remaining;

    struct {
        unsigned int a, b, c, d;
    } guid;

    unsigned __int64 fileSize, created, packets, play, send, preroll;
    unsigned int flags, minPacket, maxPacket, bitRate, skip;
    int hr;

    remaining = 80;
    hr = stream->source->Begin(stream->source, 80);
    if (hr < 0)
        return hr;
    if (stream->header->propertyCount > 0)
        return 0x8050000c;
    if (size < 80)
        return 0x8050000c;
    hr = fn_82C1EE20(self, &guid, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1EC50(self, &fileSize, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1EC50(self, &created, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1EC50(self, &packets, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1EC50(self, &play, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1EC50(self, &send, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1EC50(self, &preroll, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1EAB8(self, &flags, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1EAB8(self, &minPacket, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1EAB8(self, &maxPacket, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1EAB8(self, &bitRate, &data, &count, &remaining);
    if (hr < 0)
        return hr;

    stream->header->packetSize = maxPacket;
    stream->header->packetCount = (unsigned int)packets;
    stream->header->playTime = Milliseconds(play);
    stream->header->sendTime = Milliseconds(send);
    stream->header->preroll = (unsigned int)preroll;
    stream->header->bitRate = bitRate;
    stream->header->flags = flags;
    ++stream->header->propertyCount;
    skip = size - count - 80;
    hr = fn_82C107F8(stream->allocator, 6, 0xb0040, maxPacket);
    if (hr < 0)
        return hr;
    if (skip) {
        hr = stream->source->Skip(stream->source, skip);
        if (hr < 0)
            return hr;
        stream->position += skip;
    }
    return hr;
}
