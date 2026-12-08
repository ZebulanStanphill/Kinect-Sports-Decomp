typedef struct WaveFormat_82A783F8 {
    unsigned short tag;        /* 0x00 */
    unsigned short channels;   /* 0x02 */
    unsigned int rate;         /* 0x04 */
    unsigned int bytesPerSec;  /* 0x08 */
    unsigned short blockAlign; /* 0x0c */
} WaveFormat_82A783F8;

typedef struct Buffer_82A783F8 {
    char pad0[0x2c];
    WaveFormat_82A783F8 *format; /* 0x2c */
    int pad30;
    unsigned int size;           /* 0x34 */
} Buffer_82A783F8;

typedef struct StreamDesc_82A783F8 {
    void *data;
    unsigned int count;
} StreamDesc_82A783F8;

class Voice_82A783F8 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual long Submit(int formatCount, StreamDesc_82A783F8 *formats, int bufferCount,
                        StreamDesc_82A783F8 *buffers); /* 0x20 */
    virtual void Flush();                              /* 0x24 */
};

typedef struct Player_82A783F8 {
    int pad0;
    void *table;                 /* 0x04 */
    unsigned int convert;        /* 0x08 */
    char padc[0x2c];
    char list[0x40];             /* 0x38 */
    WaveFormat_82A783F8 *format; /* 0x78 */
    char pad7c[0x80];
    Voice_82A783F8 *voice;       /* 0xfc */
} Player_82A783F8;

extern "C" {
extern Buffer_82A783F8 *fn_82A59718(void *table, int key);
extern unsigned int fn_82A49C98(WaveFormat_82A783F8 *format, int flags);
extern void fn_82A49DF8(void *format, unsigned int tag, unsigned short channels, unsigned short a,
                        unsigned int rate, unsigned short b, unsigned short c, unsigned int mask,
                        unsigned short size);
extern void *fn_82A40BA8(void *list);
extern void fn_82A76380(void *entry);
extern void *fn_82A598F0(void *list, Buffer_82A783F8 *buffer);
extern void fn_82A761A0(Buffer_82A783F8 *buffer);
long fn_82A783F8(Player_82A783F8 *self, int key);
}

static __forceinline WaveFormat_82A783F8 *GetFormat(Player_82A783F8 *player)
{
    return player->format;
}

long fn_82A783F8(Player_82A783F8 *self, int key)
{
    void *list;
    Buffer_82A783F8 *buffer;
    WaveFormat_82A783F8 *source;
    void *format;
    StreamDesc_82A783F8 formatDesc;
    StreamDesc_82A783F8 bufferDesc;
    char converted[0x28];
    long hr;

    list = self->list;
    buffer = fn_82A59718(self->table, key);
    format = self->format;
    source = buffer->format;
    if (self->convert != 0) {
        WaveFormat_82A783F8 *original;
        unsigned int mask;

        mask = fn_82A49C98(source, 1);
        original = self->format;
        fn_82A49DF8(converted, 0x28, 1, original->channels, original->rate, 0x10, 0x10, mask, 0x80);
        format = converted;
    }
    formatDesc.data = format;
    bufferDesc.data = source;
    bufferDesc.count = buffer->size / buffer->format->blockAlign;
    formatDesc.count = bufferDesc.count;
    self->voice->Flush();
    hr = self->voice->Submit(1, &formatDesc, 1, &bufferDesc);
    if (hr >= 0) {
        fn_82A76380(fn_82A40BA8(list));
        if (fn_82A598F0(list, buffer) != 0) {
            hr = 0;
            fn_82A761A0(buffer);
        } else {
            return 0x8007000E;
        }
    }
    return hr;
}
