typedef struct Unknown_82A51C60 Unknown_82A51C60;

typedef struct UnknownVtbl_82A51C60 {
    void *QueryInterface;
    void *AddRef;
    unsigned int (*Release)(Unknown_82A51C60 *self); /* 0x8 */
} UnknownVtbl_82A51C60;

struct Unknown_82A51C60 {
    UnknownVtbl_82A51C60 *vt;
};

typedef struct Chain_82A51C60 {
    unsigned int channels; /* 0x0 */
} Chain_82A51C60;

typedef struct Output_82A51C60 {
    char pad0[0x44];
    int id; /* 0x44 */
} Output_82A51C60;

typedef struct Send_82A51C60 {
    int flags;               /* 0x0 */
    Output_82A51C60 *output; /* 0x4 */
} Send_82A51C60;

typedef struct Sends_82A51C60 {
    unsigned int count;   /* 0x0 */
    Send_82A51C60 *sends; /* 0x4 */
} Sends_82A51C60;

typedef struct Format_82A51C60 {
    int pad0;
    int channels; /* 0x4 */
} Format_82A51C60;

typedef struct Voice_82A51C60 Voice_82A51C60;

typedef struct VoiceVtbl_82A51C60 {
    void *slots[25];
    int (*SetOutput)(Voice_82A51C60 *self, int id); /* 0x64 */
    int (*GetRate)(Voice_82A51C60 *self);           /* 0x68 */
} VoiceVtbl_82A51C60;

struct Voice_82A51C60 {
    VoiceVtbl_82A51C60 *vt;
    char pad4[0x34 - 4];
    Chain_82A51C60 *chain;   /* 0x34 */
    unsigned int flags;      /* 0x38 */
    unsigned int channels;   /* 0x3c */
    int defaultOutput;       /* 0x40 */
    char pad44[0x4c - 0x44];
    float *volumes;          /* 0x4c */
    char pad50[0x78 - 0x50];
    Format_82A51C60 *format; /* 0x78 */
    char pad7c[0x84 - 0x7c];
    int state;               /* 0x84 */
};

extern char lbl_83219D50[];
extern void *fn_82A3FF60(void *heap, unsigned int size, unsigned int tag, int flags);
extern int fn_82A51730(Voice_82A51C60 *self);
extern int fn_82A43118(Unknown_82A51C60 **out);
extern int fn_82A507C0(Voice_82A51C60 *self, Unknown_82A51C60 *obj, int rate, int inChannels, int outChannels,
                       int *state);
extern Chain_82A51C60 *fn_82A4FCF0(void *mem, Voice_82A51C60 *voice);
extern int fn_82A4FDC8(Chain_82A51C60 *chain, void *effects);
extern int fn_82A51990(Voice_82A51C60 *self, Sends_82A51C60 *sends);

static __forceinline unsigned int GetChannels(Voice_82A51C60 *self)
{
    return self->chain != 0 ? self->chain->channels : self->channels;
}

int fn_82A51C60(Voice_82A51C60 *self, unsigned int flags, Sends_82A51C60 *sends, void *effects)
{
    int hr;
    unsigned int i;

    self->flags = flags;
    hr = fn_82A51730(self);
    if (hr < 0) {
        goto exit;
    }
    if (flags & 8) {
        Unknown_82A51C60 *obj = 0;
        int channels;

        hr = fn_82A43118(&obj);
        if (hr < 0) {
            goto exit;
        }
        channels = self->format->channels;
        hr = fn_82A507C0(self, obj, self->vt->GetRate(self), channels, channels, &self->state);
        obj->vt->Release(obj);
    }
    if (hr < 0) {
        goto exit;
    }
    if (effects != 0) {
        void *mem = fn_82A3FF60(lbl_83219D50, 0x3c, 0x20970004, 0);

        self->chain = mem != 0 ? fn_82A4FCF0(mem, self) : 0;
        if (self->chain == 0) {
            hr = 0x8007000e;
            goto exit;
        }
        hr = fn_82A4FDC8(self->chain, effects);
    }
    if (hr < 0) {
        goto exit;
    }
    {
        unsigned int count = GetChannels(self);

        self->volumes = (float *)fn_82A3FF60(lbl_83219D50, count <= 0x3fffffff ? count * 4 : 0xffffffff,
                                             0x20970002, 0);
    }
    if (self->volumes == 0) {
        hr = 0x8007000e;
        goto exit;
    }
    hr = 0;
    for (i = 0; i < GetChannels(self); i++) {
        self->volumes[i] = 1.0f;
    }
    if (sends != 0) {
        hr = self->vt->SetOutput(self, sends->count == 0 ? self->defaultOutput : sends->sends->output->id);
        if (hr < 0) {
            goto exit;
        }
        hr = fn_82A51990(self, sends);
    }
exit:
    return hr;
}
