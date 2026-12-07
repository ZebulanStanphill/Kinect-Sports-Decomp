#include "xdk/vectorintrinsics.h"

typedef struct Source_82601E70 {
    char pad0[0x50];
    __vector4 position;
} Source_82601E70;

typedef struct Follower_82601E70 {
    char pad0[0x1c];
    unsigned int samples;
    char pad20[0x30 - 0x20];
    __vector4 anchor;
    char pad40[0x60 - 0x40];
    __vector4 position;
    char pad70[0x80 - 0x70];
    __vector4 velocity;
    float scale;
    char orientation[0xa0 - 0x94];
    char path[0xd0 - 0xa0];
    __vector4 offset;
    char pade0[0x18c - 0xe0];
    Source_82601E70 *source;
    unsigned int mode;
    int track;
    char trackData[0x19c - 0x198];
    unsigned short node;
    char pad19e[0x1a0 - 0x19e];
    char nodeData[0x1a4 - 0x1a0];
    int bone;
    char pad1a8[0x1b0 - 0x1a8];
    int trackMode;
    char pad1b4[0x1c0 - 0x1b4];
    float time;
    float timeStart;
    float timeEnd;
} Follower_82601E70;

extern void fn_82529D38(Source_82601E70 *source, void *orientation);
extern void fn_8255DEA0(Source_82601E70 *source, int bone, __vector4 *position);
extern void fn_8255E320(Source_82601E70 *source, int bone, void *orientation);
extern void fn_82603170(Source_82601E70 *source, __vector4 *position, void *orientation, unsigned short node,
                        void *nodeData);
extern void fn_82603068(Source_82601E70 *source, float *time, __vector4 *position, int track,
                        void *trackData);
extern __vector4 fn_8255ABF8(void *path, __vector4 offset);

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

void fn_82601E70(Follower_82601E70 *self, float dt)
{
    __vector4 previous = self->position;
    Source_82601E70 *source;
    int bone;

    if (self->source) {
        switch (self->mode) {
        case 0:
            self->anchor = self->source->position;
            fn_82529D38(self->source, self->orientation);
            switch (self->trackMode) {
            case 0:
                fn_82603068(self->source, &self->time, &self->position, self->track, self->trackData);
                break;
            case 5:
                fn_82603068(self->source, &self->time, &self->position, self->track, self->trackData);
                self->timeStart = self->time;
                self->timeEnd = self->time;
                break;
            }
            self->position = __vaddfp(self->position, self->offset);
            break;
        case 1:
            self->anchor = self->source->position;
            fn_82529D38(self->source, self->orientation);
            fn_82603170(self->source, &self->position, self->orientation, self->node, self->nodeData);
            self->position = __vaddfp(self->position, self->offset);
            break;
        case 2:
            self->anchor = self->source->position;
            fn_82529D38(self->source, self->orientation);
            bone = self->bone;
            source = self->source;
            if (bone != -1) {
                fn_8255DEA0(source, bone, &self->position);
                fn_8255E320(source, bone, self->orientation);
            } else {
                self->position = source->position;
            }
            self->position = __vaddfp(self->position, self->offset);
            break;
        default:
            goto velocity;
        }
    } else {
        self->position = __vaddfp(self->anchor, fn_8255ABF8(self->path, self->offset));
    }
velocity:
    if (dt != 0.0f && self->samples >= 2) {
        self->velocity = __vmulfp(__vsubfp(self->position, previous), Replicate(self->scale / dt));
    } else {
        self->velocity = __VMXGetReg(77);
    }
}
