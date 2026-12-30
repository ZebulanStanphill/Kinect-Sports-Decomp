typedef struct Lock_82A51380 Lock_82A51380;

typedef struct LockVtbl_82A51380 {
    void *s0;
    void *s4;
    void (*Enter)(Lock_82A51380 *lock); /* 0x08 */
    void *sC;
    void *s10;
    void (*Leave)(Lock_82A51380 *lock); /* 0x14 */
} LockVtbl_82A51380;

struct Lock_82A51380 {
    LockVtbl_82A51380 *vt;
};

typedef struct Dev_82A51380 Dev_82A51380;

typedef struct DevVtbl_82A51380 {
    char pad0[0x48];
    int (*Commit)(Dev_82A51380 *dev, unsigned int opSet); /* 0x48 */
} DevVtbl_82A51380;

struct Dev_82A51380 {
    DevVtbl_82A51380 *vt;
};

typedef struct Mgr_82A51380 {
    char pad0[0x2c];
    Lock_82A51380 lock; /* 0x2c */
    char pad30[0xb0 - 0x30];
    Dev_82A51380 *dev;  /* 0xb0 */
} Mgr_82A51380;

typedef struct Format_82A51380 {
    int f0;
    unsigned int channels; /* 0x04 */
} Format_82A51380;

typedef struct Chain_82A51380 {
    int f0;
    int f4;
    Format_82A51380 *format; /* 0x08 */
    unsigned int sampleRate; /* 0x0c */
    char pad10[0x3c - 0x10];
} Chain_82A51380;

typedef struct RouteTarget_82A51380 {
    char pad0[0x78];
    Format_82A51380 *format; /* 0x78 */
} RouteTarget_82A51380;

typedef struct Mixer_82A51380 Mixer_82A51380;

typedef struct MixerVtbl_82A51380 {
    int (*Start)(Mixer_82A51380 *mixer, unsigned int opSet); /* 0x00 */
} MixerVtbl_82A51380;

struct Mixer_82A51380 {
    MixerVtbl_82A51380 *vt;
};

typedef struct SendItem_82A51380 {
    void *f0;
    RouteTarget_82A51380 *target; /* 0x04 */
    Mixer_82A51380 **mixerSlot;   /* 0x08 */
} SendItem_82A51380;

typedef struct SendNode_82A51380 {
    SendItem_82A51380 *item;
    struct SendNode_82A51380 *next;
} SendNode_82A51380;

typedef struct Voice_82A51380 Voice_82A51380;

typedef struct VoiceVtbl_82A51380 {
    char pad0[0x64];
    int (*UpdateOutput)(Voice_82A51380 *self, unsigned int arg); /* 0x64 */
    unsigned int (*GetDefaultRate)(Voice_82A51380 *self);        /* 0x68 */
} VoiceVtbl_82A51380;

struct Voice_82A51380 {
    VoiceVtbl_82A51380 *vt;   /* 0x00 */
    int state;                /* 0x04 */
    char pad08[0x20 - 0x08];
    SendNode_82A51380 *sends; /* 0x20 */
    char pad24[0x30 - 0x24];
    Mgr_82A51380 *mgr;        /* 0x30 */
    Chain_82A51380 *chain;    /* 0x34 */
    char pad38[0x44 - 0x38];
    unsigned int f44;         /* 0x44 */
    char pad48[0x78 - 0x48];
    Format_82A51380 *defaultFormat; /* 0x78 */
    int pad7c;
    unsigned int rateOverride;      /* 0x80 */
    unsigned int fallbackRate;      /* 0x84 */
};

extern char lbl_83219D50[];

extern void *fn_82A3FF60(void *pool, unsigned int size, unsigned int tag, int flags);
extern void fn_82A403E8(Mgr_82A51380 *mgr, Mixer_82A51380 *mixer);
extern void fn_82A403F0(Mgr_82A51380 *mgr);
extern int fn_82A43408(Mixer_82A51380 **slot, unsigned int opSet);
extern void fn_82A4F4E0(Chain_82A51380 *chain);
extern void fn_82A4FAC0(Chain_82A51380 *chain, unsigned int opSet);
extern Chain_82A51380 *fn_82A4FCF0(void *mem, Voice_82A51380 *voice);
extern void fn_82A4FD48(Chain_82A51380 *chain);
extern int fn_82A4FDC8(Chain_82A51380 *chain, void *desc);
extern int fn_82A50828(Voice_82A51380 *voice, int a, int b, void *c, unsigned int sampleRate,
                       unsigned int inChannels, unsigned int outChannels, Mixer_82A51380 **out);

static __forceinline Format_82A51380 *GetOutputFormat(Voice_82A51380 *self)
{
    return self->chain != 0 ? self->chain->format : self->defaultFormat;
}

static __forceinline unsigned int GetSampleRate(Voice_82A51380 *self)
{
    if (self->rateOverride != 0) {
        return self->rateOverride;
    }
    if (self->chain != 0) {
        return self->chain->sampleRate;
    }
    if (self->fallbackRate != 0) {
        return self->fallbackRate;
    }
    return self->vt->GetDefaultRate(self);
}

static __forceinline SendItem_82A51380 *NextSend(SendNode_82A51380 **cursor)
{
    SendNode_82A51380 *node = *cursor;

    if (node != 0) {
        *cursor = node->next;
        return node->item;
    }
    return 0;
}

int fn_82A51380(Voice_82A51380 *self, void *desc)
{
    Chain_82A51380 *oldChain;
    Chain_82A51380 *newChain;
    Format_82A51380 *prevFormat;
    SendNode_82A51380 *cursor;
    int hr;

    self->mgr->lock.vt->Enter(&self->mgr->lock);
    oldChain = self->chain;
    if (desc == 0) {
        if (self->chain != 0) {
            fn_82A4FAC0(self->chain, 0x1337f001);
            self->chain = 0;
        }
    } else {
        void *mem = fn_82A3FF60(lbl_83219D50, sizeof(Chain_82A51380), 0x20970004, 0);

        newChain = mem != 0 ? fn_82A4FCF0(mem, self) : 0;
        if (newChain == 0) {
            hr = (int)0x8007000e;
            goto cleanup;
        }
        hr = fn_82A4FDC8(newChain, desc);
        if (hr < 0) {
            fn_82A4FD48(newChain);
            fn_82A4F4E0(newChain);
            goto cleanup;
        }
        prevFormat = GetOutputFormat(self);
        if (self->chain != 0) {
            fn_82A4FAC0(self->chain, 0x1337f001);
        }
        self->chain = newChain;
        if (prevFormat != newChain->format) {
            if (self->rateOverride != 0) {
                hr = self->vt->UpdateOutput(self, self->f44);
            } else {
                cursor = self->sends;
                while (cursor != 0) {
                    SendItem_82A51380 *item;
                    Mixer_82A51380 *mixer;
                    unsigned int outChannels;
                    unsigned int inChannels;
                    unsigned int sampleRate;

                    if (hr < 0) {
                        goto cleanup;
                    }
                    item = NextSend(&cursor);
                    outChannels = item->target->format->channels;
                    inChannels = GetOutputFormat(self)->channels;
                    sampleRate = GetSampleRate(self);
                    hr = fn_82A50828(self, 1, 0, item->f0, sampleRate, inChannels, outChannels,
                                     &mixer);
                    if (hr >= 0) {
                        fn_82A403E8(self->mgr, *item->mixerSlot);
                        *item->mixerSlot = mixer;
                        hr = fn_82A43408(item->mixerSlot, 0x1337f001);
                        if (hr >= 0 && self->state != 1) {
                            hr = (*item->mixerSlot)->vt->Start(*item->mixerSlot, 0x1337f001);
                        }
                    }
                }
            }
        }
        if (hr < 0) {
            goto cleanup;
        }
    }
    hr = self->mgr->dev->vt->Commit(self->mgr->dev, 0x1337f001);
cleanup:
    self->mgr->lock.vt->Leave(&self->mgr->lock);
    if (oldChain != 0) {
        fn_82A4FD48(oldChain);
        fn_82A4F4E0(oldChain);
    }
    fn_82A403F0(self->mgr);
    return hr;
}
