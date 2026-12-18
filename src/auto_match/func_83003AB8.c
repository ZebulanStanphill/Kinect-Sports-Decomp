/* Adds a parameter node's volume, LFE, pitch and low-pass offsets (and those of its states, muted-map
 * entries and RTPCs) to the caller's sound parameters, then recurses into the parent and output bus. */

#define PARAM_VOLUME 0x1
#define PARAM_PITCH 0x2
#define PARAM_LPF 0x4
#define PARAM_LFE 0x8

typedef struct SoundParams_83003AB8 {
    float volume; /* 0x00 */
    float lfe;    /* 0x04 */
    float pitch;  /* 0x08 */
    float lpf;    /* 0x0c */
} SoundParams_83003AB8;

typedef struct StateValues_83003AB8 {
    char pad0[0x4];
    float volume; /* 0x04 */
    float lfe;    /* 0x08 */
    float pitch;  /* 0x0c */
    float lpf;    /* 0x10 */
} StateValues_83003AB8;

typedef struct MuteSource_83003AB8 {
    char pad0[0x28];
    float volume; /* 0x28 */
    float lfe;    /* 0x2c */
    float lpf;    /* 0x30 */
    float pitch;  /* 0x34 */
    char pad38[0x4];
    unsigned char muteLevel; /* 0x3c */
} MuteSource_83003AB8;

typedef struct MuteEntry_83003AB8 {
    unsigned int gameObject;
    MuteSource_83003AB8 *source;
} MuteEntry_83003AB8;

typedef struct MuteArray_83003AB8 {
    MuteEntry_83003AB8 *begin;
    MuteEntry_83003AB8 *end;
} MuteArray_83003AB8;

typedef struct MutedMapItem_83003AB8 {
    void *identifier;
    unsigned int isPersistent : 1;
    unsigned int isGlobal : 1;
} MutedMapItem_83003AB8;

typedef struct Effect_83003AB8 Effect_83003AB8;

typedef struct EffectArray_83003AB8 {
    Effect_83003AB8 **begin;
    Effect_83003AB8 **end;
} EffectArray_83003AB8;

typedef struct Node_83003AB8 Node_83003AB8;

typedef int (*GetAudioParameters_83003AB8)(Node_83003AB8 *self, SoundParams_83003AB8 *params,
                                           unsigned int paramSelect, void *mutedMap, unsigned int gameObject,
                                           unsigned char includeRange, float *ranges,
                                           unsigned char doBusCheck);

typedef struct NodeVtbl_83003AB8 {
    void *slots[39];
    GetAudioParameters_83003AB8 GetAudioParameters; /* 0x9c */
} NodeVtbl_83003AB8;

struct Node_83003AB8 {
    NodeVtbl_83003AB8 *vtbl;
    char pad4[0xc];
    Node_83003AB8 *parent; /* 0x10 */
    Node_83003AB8 *bus;    /* 0x14 */
    char pad18[0x8];
    StateValues_83003AB8 *states; /* 0x20 */
    MuteSource_83003AB8 *mute;    /* 0x24 */
    char pad28[0x4];
    short volume; /* 0x2c */
    short lfe;    /* 0x2e */
    short pitch;  /* 0x30 */
    char pad32[0xa];
    unsigned char lpf;   /* 0x3c */
    unsigned char flags; /* 0x3d */
    char pad3e[0x2];
    unsigned int rtpcBits; /* 0x40 */
    char pad44[0x10];
    MuteArray_83003AB8 *mutes; /* 0x54 */
    char pad58[0x10];
    char *ranges; /* 0x68 */
    char pad6c[0xc];
    EffectArray_83003AB8 *effects; /* 0x78 */
};

extern void *lbl_832642FC;

extern void *fn_83006E68(Node_83003AB8 *self);
extern int fn_8302AF48(void *state);
extern int fn_8302AFF8(void *state);
extern int fn_8302B0A8(void *state);
extern int fn_8302B158(void *state);
extern float fn_830177C8(void *rtpcMgr, Node_83003AB8 *node, int param, unsigned int gameObject);
extern void fn_82FF2510(void *mutedMap, MutedMapItem_83003AB8 item, float level);
extern float fn_82FFFC20(void *range);
extern void fn_83035AC8(Effect_83003AB8 *effect, Node_83003AB8 *node, SoundParams_83003AB8 *params,
                        unsigned int paramSelect, void *mutedMap, unsigned int gameObject);

static __forceinline unsigned char IsRtpcSet(unsigned int bits, int param)
{
    return (unsigned char)((bits >> param) & 1);
}

static __forceinline MuteSource_83003AB8 **FindMute(MuteArray_83003AB8 *mutes, unsigned int gameObject)
{
    MuteEntry_83003AB8 *it;
    int exists;

    for (it = mutes->begin; it != mutes->end; it++) {
        if (it->gameObject == gameObject) {
            break;
        }
    }
    exists = it != mutes->end;
    return exists ? &it->source : 0;
}

int fn_83003AB8(Node_83003AB8 *self, SoundParams_83003AB8 *params, unsigned int paramSelect, void *mutedMap,
                unsigned int gameObject, unsigned char includeRange, float *ranges, unsigned char doBusCheck)
{
    unsigned int origSelect = paramSelect;
    void *state;
    MuteSource_83003AB8 **found;
    MuteSource_83003AB8 *source;
    MutedMapItem_83003AB8 item;
    Effect_83003AB8 **effect;
    Effect_83003AB8 **effectsEnd;
    unsigned char level;

    if ((self->flags & 4) != 0 && self->states != 0) {
        state = fn_83006E68(self);
        if (state != 0) {
            if ((paramSelect & PARAM_VOLUME) != 0) {
                if (fn_8302AF48(state) == 1) {
                    paramSelect &= ~PARAM_VOLUME;
                }
                params->volume += self->states->volume;
            }
            if ((paramSelect & PARAM_PITCH) != 0) {
                if (fn_8302AFF8(state) == 1) {
                    paramSelect &= ~PARAM_PITCH;
                }
                params->pitch += self->states->pitch;
            }
            if ((paramSelect & PARAM_LPF) != 0) {
                if (fn_8302B0A8(state) == 1) {
                    paramSelect &= ~PARAM_LPF;
                }
                params->lpf += self->states->lpf;
            }
            if ((paramSelect & PARAM_LFE) != 0) {
                if (fn_8302B158(state) == 1) {
                    paramSelect &= ~PARAM_LFE;
                }
                params->lfe += self->states->lfe;
            }
        } else {
            if ((paramSelect & PARAM_VOLUME) != 0) {
                params->volume += self->states->volume;
            }
            if ((paramSelect & PARAM_PITCH) != 0) {
                params->pitch += self->states->pitch;
            }
            if ((paramSelect & PARAM_LPF) != 0) {
                params->lpf += self->states->lpf;
            }
            if ((paramSelect & PARAM_LFE) != 0) {
                params->lfe += self->states->lfe;
            }
        }
    }

    if ((paramSelect & PARAM_VOLUME) != 0) {
        params->volume += (float)self->volume * 0.1f;
        if (IsRtpcSet(self->rtpcBits, 0)) {
            params->volume += fn_830177C8(lbl_832642FC, self, 0, gameObject);
        }
    }
    if ((paramSelect & PARAM_PITCH) != 0) {
        params->pitch += (float)self->pitch;
        if (IsRtpcSet(self->rtpcBits, 2)) {
            params->pitch += fn_830177C8(lbl_832642FC, self, 2, gameObject);
        }
    }
    if ((paramSelect & PARAM_LPF) != 0) {
        params->lpf += (float)self->lpf;
        if (IsRtpcSet(self->rtpcBits, 3)) {
            params->lpf += fn_830177C8(lbl_832642FC, self, 3, gameObject);
        }
    }
    if ((paramSelect & PARAM_LFE) != 0) {
        params->lfe += (float)self->lfe * 0.1f;
        if (IsRtpcSet(self->rtpcBits, 1)) {
            params->lfe += fn_830177C8(lbl_832642FC, self, 1, gameObject);
        }
    }

    if (self->mute != 0) {
        params->volume += self->mute->volume;
        params->lfe += self->mute->lfe;
        params->lpf += self->mute->lpf;
        params->pitch += self->mute->pitch;
        if (self->mute->muteLevel != 0xff) {
            item.identifier = self;
            item.isPersistent = 1;
            item.isGlobal = 0;
            fn_82FF2510(mutedMap, item, (float)self->mute->muteLevel);
        }
    }

    if (self->mutes != 0) {
        found = FindMute(self->mutes, gameObject);
        if (found != 0) {
            source = *found;
            params->volume += source->volume;
            params->lfe += source->lfe;
            params->lpf += source->lpf;
            params->pitch += source->pitch;
            level = source->muteLevel;
            if (level != 0xff) {
                item.identifier = self;
                item.isPersistent = 0;
                item.isGlobal = 0;
                fn_82FF2510(mutedMap, item, (float)level);
            }
        }
    }

    if (includeRange && self->ranges != 0) {
        ranges[1] += fn_82FFFC20(self->ranges + 0xc);
        ranges[2] += fn_82FFFC20(self->ranges + 0x14);
        ranges[3] += fn_82FFFC20(self->ranges + 0x1c);
        ranges[0] += fn_82FFFC20(self->ranges + 0x4);
    }

    if (doBusCheck && self->bus != 0) {
        if (self->parent != 0) {
            self->parent->vtbl->GetAudioParameters(self->parent, params, origSelect, mutedMap, gameObject,
                                                   includeRange, ranges, 0);
        }
        self->bus->vtbl->GetAudioParameters(self->bus, params, origSelect, mutedMap, gameObject, includeRange,
                                            ranges, 0);
    } else if (self->parent != 0) {
        self->parent->vtbl->GetAudioParameters(self->parent, params, origSelect, mutedMap, gameObject,
                                               includeRange, ranges, doBusCheck);
    }

    if (self->effects != 0) {
        effect = self->effects->begin;
        effectsEnd = self->effects->end;
        for (; effect != effectsEnd; effect++) {
            fn_83035AC8(*effect, self, params, origSelect, mutedMap, gameObject);
        }
    }
    return 1;
}
