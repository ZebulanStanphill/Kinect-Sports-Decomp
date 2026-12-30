#define PARAM_VOLUME 0x1
#define PARAM_PITCH 0x2
#define PARAM_LPF 0x4
#define PARAM_LFE 0x8

struct SoundParams_8300AC38 {
    float volume;
    float lfe;
    float pitch;
    float lpf;
};

struct StateValues_8300AC38 {
    char pad0[0x4];
    float volume;
    float lfe;
    float pitch;
    float lpf;
};

struct MuteSource_8300AC38 {
    char pad0[0x28];
    float volume;
    float lfe;
    float lpf;
    float pitch;
    char pad38[0x4];
    unsigned char muteLevel;
};

struct FxSlot_8300AC38 {
    int id;
    int pad4;
    int pad8;
};

struct FxChunk_8300AC38 {
    char pad0[0xc];
    FxSlot_8300AC38 slots[4];
};

struct DuckNode_8300AC38 {
    DuckNode_8300AC38 *next;
    char pad4[0x10];
    float volume;
};

struct MutedMapItem_8300AC38 {
    void *identifier;
    unsigned int isPersistent : 1;
    unsigned int isGlobal : 1;
};

struct Bus_8300AC38;

typedef int (*GetAudioParameters_8300AC38)(Bus_8300AC38 *self, SoundParams_8300AC38 *params,
                                           unsigned int paramSelect, void *mutedMap, unsigned int gameObject,
                                           unsigned char includeRange, float *ranges,
                                           unsigned char doBusCheck);

struct BusVtbl_8300AC38 {
    void *slots[39];
    GetAudioParameters_8300AC38 GetAudioParameters;
};

extern "C" {
extern void *lbl_832642FC;
void *fn_83006E68(Bus_8300AC38 *self);
int fn_8302AF48(void *state);
int fn_8302AFF8(void *state);
int fn_8302B0A8(void *state);
int fn_8302B158(void *state);
float fn_830177C8(void *rtpcMgr, Bus_8300AC38 *node, int param, unsigned int gameObject);
void fn_82FF2510(void *mutedMap, MutedMapItem_8300AC38 item, float level);
}

struct Bus_8300AC38 {
    BusVtbl_8300AC38 *vtbl;
    char pad4[0x10];
    Bus_8300AC38 *bus;
    char pad18[0x8];
    StateValues_8300AC38 *states;
    MuteSource_8300AC38 *mute;
    FxChunk_8300AC38 *fx;
    short volume;
    short lfe;
    short pitch;
    char pad32[0xa];
    unsigned char lpf;
    unsigned char flags;
    char pad3e[0x2];
    unsigned int rtpcBits;
    char pad44[0x14];
    float maxDuckVolume;
    char pad5c[0x20];
    DuckNode_8300AC38 *duckList;
    char pad80[0x20];
    unsigned char busFlags;

    int GetAudioParameters(SoundParams_8300AC38 &params, unsigned int paramSelect, void *mutedMap,
                           unsigned int gameObject, unsigned char includeRange, float *ranges,
                           unsigned char doBusCheck);
};

static __forceinline bool IsEnvBus(Bus_8300AC38 *self)
{
    if (self->fx != 0) {
        for (unsigned int i = 0; i < 4; i++) {
            if (self->fx->slots[i].id != -1) {
                return true;
            }
        }
    }
    return false;
}

static __forceinline float GetDuckedVolume(Bus_8300AC38 *self)
{
    float duck = 0.0f;
    for (DuckNode_8300AC38 *node = self->duckList; node != 0; node = node->next) {
        duck += node->volume;
    }
    if (duck < self->maxDuckVolume) {
        duck = self->maxDuckVolume;
    }
    return duck;
}

static __forceinline bool IsRtpcSet(unsigned int bits, int param)
{
    return ((bits >> param) & 1) != 0;
}

int Bus_8300AC38::GetAudioParameters(SoundParams_8300AC38 &params, unsigned int paramSelect, void *mutedMap,
                                     unsigned int gameObject, unsigned char includeRange, float *ranges,
                                     unsigned char doBusCheck)
{
    if (IsEnvBus(this)) {
        paramSelect &= ~PARAM_VOLUME;
        paramSelect &= ~PARAM_LFE;
    } else {
        float duck = GetDuckedVolume(this);
        params.volume += duck;
        params.lfe += duck;
    }

    unsigned int origSelect = paramSelect;

    if ((flags & 4) != 0 && states != 0) {
        void *state = fn_83006E68(this);
        if (state != 0) {
            if ((paramSelect & PARAM_VOLUME) != 0) {
                if (fn_8302AF48(state) == 1)
                    paramSelect &= ~PARAM_VOLUME;
                params.volume += states->volume;
            }
            if ((paramSelect & PARAM_PITCH) != 0) {
                if (fn_8302AFF8(state) == 1)
                    paramSelect &= ~PARAM_PITCH;
                params.pitch += states->pitch;
            }
            if ((paramSelect & PARAM_LFE) != 0) {
                if (fn_8302B158(state) == 1)
                    paramSelect &= ~PARAM_LFE;
                params.lfe += states->lfe;
            }
            if ((paramSelect & PARAM_LPF) != 0) {
                if (fn_8302B0A8(state) == 1)
                    paramSelect &= ~PARAM_LPF;
                params.lpf += states->lpf;
            }
        } else {
            if ((paramSelect & PARAM_VOLUME) != 0)
                params.volume += states->volume;
            if ((paramSelect & PARAM_PITCH) != 0)
                params.pitch += states->pitch;
            if ((paramSelect & PARAM_LFE) != 0)
                params.lfe += states->lfe;
            if ((paramSelect & PARAM_LPF) != 0)
                params.lpf += states->lpf;
        }
    }

    if ((paramSelect & PARAM_VOLUME) != 0) {
        params.volume += (float)volume * 0.1f;
        if (IsRtpcSet(rtpcBits, 0))
            params.volume += fn_830177C8(lbl_832642FC, this, 0, 0);
    }
    if ((paramSelect & PARAM_PITCH) != 0) {
        params.pitch += (float)pitch;
        if (IsRtpcSet(rtpcBits, 2))
            params.pitch += fn_830177C8(lbl_832642FC, this, 2, 0);
    }
    if ((paramSelect & PARAM_LFE) != 0) {
        params.lfe += (float)lfe * 0.1f;
        if (IsRtpcSet(rtpcBits, 1))
            params.lfe += fn_830177C8(lbl_832642FC, this, 1, 0);
    }
    if ((paramSelect & PARAM_LPF) != 0) {
        params.lpf += (float)lpf;
        if (IsRtpcSet(rtpcBits, 3))
            params.lpf += fn_830177C8(lbl_832642FC, this, 3, 0);
    }

    if (mute != 0) {
        if ((origSelect & PARAM_VOLUME) != 0)
            params.volume += mute->volume;
        if ((origSelect & PARAM_LFE) != 0)
            params.lfe += mute->lfe;
        params.lpf += mute->lpf;
        params.pitch += mute->pitch;
        if (mute->muteLevel != 0xff) {
            MutedMapItem_8300AC38 item;
            item.identifier = this;
            item.isPersistent = 1;
            item.isGlobal = 0;
            fn_82FF2510(mutedMap, item, (float)mute->muteLevel);
        }
    }

    if ((busFlags & 8) != 0) {
        MutedMapItem_8300AC38 item;
        item.identifier = this;
        item.isPersistent = 1;
        item.isGlobal = 0;
        fn_82FF2510(mutedMap, item, 0.0f);
    }

    if (bus != 0) {
        bus->vtbl->GetAudioParameters(bus, &params, origSelect, mutedMap, gameObject, includeRange, ranges,
                                      1);
    }

    return 1;
}
