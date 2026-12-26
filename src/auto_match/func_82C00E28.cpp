typedef unsigned int size_t;
extern "C" void *memset(void *dest, int value, size_t size);

struct WaveFormat_82C00E28 {
    unsigned short formatTag;           /* 0x00 */
    unsigned short channels;            /* 0x02 */
    unsigned int samplesPerSecond;      /* 0x04 */
    unsigned int averageBytesPerSecond; /* 0x08 */
    unsigned short blockAlign;          /* 0x0c */
    unsigned short bitsPerSample;       /* 0x0e */
    unsigned short extraSize;           /* 0x10 */
};

static_assert(sizeof(WaveFormat_82C00E28) == 18, "PCM header requires two-byte packing");

struct Engine_82C00E28 {
    virtual void v00();
    virtual unsigned int AddRef(); /* 0x04 */
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual int CreateSourceVoice(void **voice, const WaveFormat_82C00E28 *format, unsigned int flags,
                                  float maxFrequencyRatio, void *callback, void *sendList,
                                  void *effectChain); /* 0x20 */
};

struct StreamDesc_82C00E28 {
    unsigned int source;      /* 0x00 */
    int looping;              /* 0x04 */
    unsigned int bufferCount; /* 0x08 */
};

struct Stream_82C00E28;

struct StreamVtbl_82C00E28 {
    void *slots00[11];
    int (*Reset)(Stream_82C00E28 *self); /* 0x2c */
    void *slots30[2];
    int (*Open)(Stream_82C00E28 *self, unsigned int source); /* 0x38 */
};

struct Stream_82C00E28 {
    StreamVtbl_82C00E28 *vt;
    char pad004[0x34];
    void *voice; /* 0x38 */
    char pad03c[0x27c - 0x3c];
    unsigned int bufferCount; /* 0x27c */
    char pad280[0xc];
    int created;             /* 0x28c */
    Engine_82C00E28 *engine; /* 0x290 */
    int looping;             /* 0x294 */
};

extern "C" char lbl_83175B58[];

extern "C" int fn_82C00E28(Stream_82C00E28 *self, StreamDesc_82C00E28 *desc, Engine_82C00E28 *engine)
{
    WaveFormat_82C00E28 format = {0};
    int hr = self->vt->Reset(self);

    self->looping = desc->looping;
    if (hr >= 0) {
        if (engine != 0) {
            engine->AddRef();
            self->engine = engine;
        } else {
            hr = 0x80070057;
        }
    }
    if (hr >= 0) {
        memset(&format, 0, sizeof(format));
        self->created = 1;
        format.channels = 2;
        format.samplesPerSecond = 44100;
        format.formatTag = 1;
        format.bitsPerSample = 16;
        format.blockAlign = 4;
        format.averageBytesPerSecond = 176400;
        self->bufferCount = desc->bufferCount != 0 ? desc->bufferCount : 16;
        hr = self->engine->CreateSourceVoice(&self->voice, &format, (self->looping != 0 ? 0x10 : 0) | 2, 1.0f,
                                             lbl_83175B58, 0, 0);
    }
    if (hr >= 0) {
        hr = self->vt->Open(self, desc->source);
    }
    if (hr < 0) {
        self->vt->Reset(self);
    }
    return hr;
}
