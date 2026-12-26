typedef struct Stream_82A48100 {
    int x0;
    unsigned int byteSize;   /* 0x04 */
    unsigned char *buffer; /* 0x08 */
    unsigned int startSample;   /* 0x0c */
    unsigned int sampleCount;     /* 0x10 */
} Stream_82A48100;

typedef struct StreamList_82A48100 {
    Stream_82A48100 *first;
} StreamList_82A48100;

typedef struct Obj_82A48100 {
    char pad0[0x1c0];
    unsigned int count; /* 0x1c0 */
    char pad1c4[4];
    unsigned int f1c8;  /* 0x1c8 */
    unsigned int f1cc;  /* 0x1cc */
    char f1d0;          /* 0x1d0 */
    char f1d1;          /* 0x1d1 */
    char f1d2;          /* 0x1d2 */
    char pad1d3[5];
    void *slots;        /* 0x1d8 */
    char pad1dc[0x30];
    StreamList_82A48100 *streams; /* 0x20c */
} Obj_82A48100;

extern unsigned int fn_82A474B0(unsigned char *buffer, unsigned int byteSize, unsigned int index,
                                unsigned int frameIndex);
extern unsigned int fn_82A47590(unsigned char *buffer, unsigned int byteSize, unsigned int index);
extern unsigned __int64 fn_82A45808(void *slots, unsigned int index, unsigned int *info);

static __forceinline Stream_82A48100 *First_82A48100(StreamList_82A48100 *list)
{
    if (list != 0) {
        return list->first;
    }
    return 0;
}

static __forceinline void Lookup_82A48100(Stream_82A48100 *stream, unsigned int index,
                                          unsigned int base, unsigned int *outAddress,
                                          unsigned int *outMode)
{
    unsigned int address = fn_82A474B0(stream->buffer, stream->byteSize, index, base >> 9);

    if (address != 0) {
        *outAddress = address;
        *outMode = (base >> 7) & 3;
    }
}

void fn_82A48100(Obj_82A48100 *self)
{
    /* The original requires a stream and a successful first frame lookup.
       Later misses retain the preceding bit address and mode. */
    Stream_82A48100 *stream = First_82A48100(self->streams);
    unsigned int base = stream->startSample + stream->sampleCount - 0x80;
    unsigned int i;
    unsigned int address;
    unsigned int mode;

    self->f1d2 = 1;
    for (i = 0; i < self->count; i++) {
        Lookup_82A48100(stream, i, base, &address, &mode);
        self->f1cc = address;
        self->f1d0 = (char)mode;
        self->f1c8 = fn_82A47590(stream->buffer, stream->byteSize, i);
        self->f1d1 = 3;
        fn_82A45808(self->slots, i, &self->f1c8);
    }
}
