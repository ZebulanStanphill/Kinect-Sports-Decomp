#include <math.h>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __VMXGetReg(int n);

typedef struct Frame_824AF358 {
    __vector4 joints[15]; /* 0x00 */
} Frame_824AF358;

typedef struct Ring_824AF358 {
    Frame_824AF358 *buff;  /* 0x0 */
    Frame_824AF358 *end;   /* 0x4 */
    Frame_824AF358 *first; /* 0x8 */
    Frame_824AF358 *last;  /* 0xc */
    unsigned int size;     /* 0x10 */
} Ring_824AF358;

typedef struct History_824AF358 {
    int pad0;
    Ring_824AF358 frames; /* 0x4 */
    char pad18[0x38 - 0x18];
    int mirrored;         /* 0x38 */
} History_824AF358;

typedef struct Self_824AF358 {
    char pad0[0x3c];
    History_824AF358 *history; /* 0x3c */
} Self_824AF358;

extern __vector4 fn_8255AE78(__vector4 v, float angle);
extern float lbl_831E4E38;

static __forceinline Frame_824AF358 *Add_824AF358(const Ring_824AF358 *ring, Frame_824AF358 *p, int n)
{
    return p + (n < ring->end - p ? n : n - (ring->end - ring->buff));
}

static __forceinline Frame_824AF358 *Back_824AF358(Ring_824AF358 *ring)
{
    if (ring->size != 0) {
        return Add_824AF358(ring, ring->first, ring->size - 1);
    }
    return 0;
}

static __forceinline __vector4 Replicate_824AF358(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

static __forceinline float LengthXZ_824AF358(__vector4 v)
{
    return sqrtf(v.vector4_f32[0] * v.vector4_f32[0] + v.vector4_f32[2] * v.vector4_f32[2]);
}

static __forceinline float GetX_824AF358(__vector4 v)
{
    return v.vector4_f32[0];
}

int fn_824AF358(Self_824AF358 *self)
{
    History_824AF358 *history;
    Frame_824AF358 *frame;
    int side;
    float heading;
    __vector4 hips;
    __vector4 span;
    __vector4 facing;
    __vector4 delta;
    __vector4 dot;
    __vector4 hand;

    history = self->history;
    frame = Back_824AF358(&history->frames);
    if (frame != 0) {
        side = history->mirrored != 0;
        heading = side == 0 ? 45.0f : -45.0f;
        hips = frame->joints[8];
        span = __vsubfp(frame->joints[9], hips);
        hand = frame->joints[side];
        facing = fn_8255AE78(__VMXGetReg(71), heading * 0.017453292f - lbl_831E4E38);
        delta = __vsubfp(hand, __vmaddfp(span, Replicate_824AF358(0.5f), hips));
        if (delta.vector4_f32[2] < 0.0f) {
            return 0;
        }
        dot = __vmsum3fp(facing, delta);
        if (LengthXZ_824AF358(delta) < 0.2f) {
            return 0;
        }
        if ((side == 0 && dot.vector4_f32[0] > 0.0f) || (side == 1 && dot.vector4_f32[0] < 0.0f)) {
            return 1;
        }
    }
    return 0;
}
