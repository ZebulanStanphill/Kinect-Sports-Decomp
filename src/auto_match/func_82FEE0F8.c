// Pull the voice through the effect chain, then apply each send with its own channel gains.
#include "xdk/vectorintrinsics.h"
typedef unsigned int U32;
typedef __vector4 Vec;

typedef struct {
    Vec a, b, c, d;
} Gains_82FEE0F8;

typedef struct {
    void *target;
    float previous, current;
} Send_82FEE0F8;

typedef struct {
    char pad[4];
    U32 mask;
    char pad8[4];
    unsigned short frames;
    char padE[0x22];
    Gains_82FEE0F8 output[6], source[6];
    char pad330[16];
    int status;
} Buffer_82FEE0F8;
typedef struct Source_82FEE0F8 Source_82FEE0F8;

struct Source_82FEE0F8 {
    struct {
        void *pad[10];
        void (*read)(Source_82FEE0F8 *, Buffer_82FEE0F8 *);
    } *ops;

    U32 pad4, id;
};

typedef struct {
    char pad[0xc0];
    char mix[0x3c];
    Source_82FEE0F8 *source;
    void *effects[4];
} Chain_82FEE0F8;

typedef struct {
    char pad[12];
    Chain_82FEE0F8 *chain;
} Pitch_82FEE0F8;

typedef struct {
    char pad[8];
    Pitch_82FEE0F8 pitch;
} Voice_82FEE0F8;

typedef struct {
    int pad;
    Voice_82FEE0F8 *voice;
    char *bus;
    int padC;
    Buffer_82FEE0F8 buffer;
    unsigned char sends, active;
    char pad362[2];
    Send_82FEE0F8 send[4];
    char pad394[16];
    unsigned char small;
} State_82FEE0F8;

extern void fn_830265C0(void *, Buffer_82FEE0F8 *);
extern void fn_83026FD8(Chain_82FEE0F8 *, Buffer_82FEE0F8 *);
extern void fn_83026CE0(Chain_82FEE0F8 *, Buffer_82FEE0F8 *);
extern void fn_83026180(void *, Buffer_82FEE0F8 *);
extern void fn_830222D0(void *, Buffer_82FEE0F8 *);
extern void fn_8301DA20(Pitch_82FEE0F8 *, Buffer_82FEE0F8 *);
extern void fn_83021D68(Buffer_82FEE0F8 *, void *, void *);
extern unsigned char fn_8300D8E8(void *);
extern unsigned char fn_8300D3B0(void *, State_82FEE0F8 *);
extern void fn_8300D298(State_82FEE0F8 *);
extern void fn_8300E018(void *, State_82FEE0F8 *);
extern void fn_8300D240(State_82FEE0F8 *);
extern void *fn_82FEDA18(void *, U32);
extern void fn_83024B20(void *, Buffer_82FEE0F8 *);
extern void fn_8301BC18(Pitch_82FEE0F8 *, Buffer_82FEE0F8 *);
extern U32 lbl_832643E8, lbl_832643EC;
extern void *lbl_832643F0;

static __forceinline void scale(Gains_82FEE0F8 *out, const Gains_82FEE0F8 *in, const Send_82FEE0F8 *send)
{
    Vec before = __vspltw(__lvlx(&send->previous, 0), 0);
    Vec after;
    out->a = __vmulfp(in->a, before);
    out->b = __vmulfp(in->b, before);
    after = __vspltw(__lvlx(&send->current, 0), 0);
    out->c = __vmulfp(in->c, after);
    out->d = __vmulfp(in->d, after);
}

static __forceinline void copyGains(Gains_82FEE0F8 *out, const Gains_82FEE0F8 *in)
{
    out->a = in->a;
    out->b = in->b;
    out->c = in->c;
    out->d = in->d;
}

void fn_82FEE0F8(State_82FEE0F8 *self)
{
    Pitch_82FEE0F8 *pitch = &self->voice->pitch;
    Chain_82FEE0F8 *chain = pitch->chain;
    Buffer_82FEE0F8 *buf;
    U32 index = 4;
    for (;;) {
        while (index) {
            void *effect = chain->effects[--index];
            if (effect) {
                buf = &self->buffer;
                fn_830265C0(effect, buf);
                if (self->buffer.status != 43) {
                    if (self->buffer.status != 45 && self->buffer.status != 17)
                        return;
                    ++index;
                    goto process;
                }
            }
        }
        buf = &self->buffer;
        fn_83026FD8(chain, buf);
        while (self->buffer.status == 43) {
            if (self->small)
                self->buffer.frames = 8;
            else
                self->buffer.frames = 1024;
            chain->source->ops->read(chain->source, buf);
            if (self->buffer.status != 45 && self->buffer.status != 17)
                return;
            fn_83026CE0(chain, buf);
        }
        if (self->buffer.status != 45 && self->buffer.status != 17)
            return;
    process:
        while (index < 4) {
            void *effect = chain->effects[index++];
            if (effect) {
                fn_83026180(effect, buf);
                if (self->buffer.status != 45 && self->buffer.status != 17)
                    return;
            }
        }
        fn_830222D0(chain->mix, buf);
        fn_8301DA20(pitch, buf);
        if (self->buffer.status == 45 || self->buffer.status == 17)
            break;
        if (self->buffer.status != 43)
            return;
        chain = pitch->chain;
    }
    fn_83021D68(buf, &lbl_832643E8, &lbl_832643EC);
    if ((unsigned char)(lbl_832643F0 && fn_8300D8E8(lbl_832643F0))) {
        if (fn_8300D3B0(lbl_832643F0, self)) {
            fn_8300D298(self);
            fn_8300E018(lbl_832643F0, self);
            fn_8300D240(self);
        } else
            fn_8300E018(lbl_832643F0, self);
    }
    if (!self->active)
        return;
    if (self->sends) {
        Gains_82FEE0F8 saved[6];
        U32 mask = self->buffer.mask, count = 0, i, id;
        int j;
        Send_82FEE0F8 *send = self->send;
        while (mask) {
            mask &= mask - 1;
            ++count;
        }
        for (i = 0; i < count; i++)
            copyGains(&saved[i], &self->buffer.output[i]);
        id = self->voice->pitch.chain ? self->voice->pitch.chain->source->id : 0;
        for (j = 0; j < 4; ++j, ++send) {
            void *bus;
            if (!send->target)
                break;
            bus = fn_82FEDA18(send->target, id);
            if (bus) {
                for (i = 0; i + 3 < count; i += 4) {
                    scale(&self->buffer.output[i + 0], &self->buffer.source[i + 0], send);
                    scale(&self->buffer.output[i + 1], &self->buffer.source[i + 1], send);
                    scale(&self->buffer.output[i + 2], &self->buffer.source[i + 2], send);
                    scale(&self->buffer.output[i + 3], &self->buffer.source[i + 3], send);
                }
                for (; i < count; ++i)
                    scale(&self->buffer.output[i], &self->buffer.source[i], send);
                fn_83024B20(bus, buf);
            }
        }
        fn_8301BC18(&self->voice->pitch, buf);
        for (i = 0; i < count; i++)
            copyGains(&self->buffer.output[i], &saved[i]);
    }
    if (!self->small)
        fn_83024B20(self->bus + 16, buf);
}
