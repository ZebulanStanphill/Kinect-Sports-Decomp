/* Tests the newest history entry: the chosen hand position (by the side flag) must lie closer, on the
   ground plane, to the midpoint of the entry's two reference points than those two points lie apart. */
#include <math.h>
#include "xdk/vectorintrinsics.h"

typedef struct Sample_824AF500 {
    __vector4 hands[2]; /* 0x00 */
    char pad20[0x60];
    __vector4 first;  /* 0x80 */
    __vector4 second; /* 0x90 */
    char padA0[0x50];
} Sample_824AF500;

typedef struct Ring_824AF500 {
    Sample_824AF500 *beg; /* 0x00 */
    Sample_824AF500 *end; /* 0x04 */
    Sample_824AF500 *rd;  /* 0x08 */
    Sample_824AF500 *wr;  /* 0x0c */
    unsigned int cnt;     /* 0x10 */
} Ring_824AF500;

typedef struct History_824AF500 {
    int unk0;
    Ring_824AF500 ring; /* 0x04 */
    char pad18[0x20];
    int side; /* 0x38 */
} History_824AF500;

typedef struct Self_824AF500 {
    char pad0[0x3c];
    History_824AF500 *history; /* 0x3c */
} Self_824AF500;

static __forceinline Sample_824AF500 *Add(Ring_824AF500 *r, Sample_824AF500 *p, int n)
{
    return p + (n < r->end - p ? n : n - (r->end - r->beg));
}

static __forceinline Sample_824AF500 *Back(Ring_824AF500 *r)
{
    return r->cnt != 0 ? Add(r, r->rd, r->cnt - 1) : 0;
}

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

static __forceinline __vector4 VectorLerp(__vector4 a, __vector4 b, float t)
{
    return __vmaddfp(__vsubfp(b, a), Replicate(t), a);
}

static __forceinline float LengthXZ(__vector4 v)
{
    return sqrtf(v.vector4_f32[0] * v.vector4_f32[0] + v.vector4_f32[2] * v.vector4_f32[2]);
}

int fn_824AF500(Self_824AF500 *self)
{
    History_824AF500 *history = self->history;
    Sample_824AF500 *last;
    float span;
    int side;
    __vector4 first;
    __vector4 second;

    if (history->ring.cnt != 0) {
        side = history->side != 0;
        last = Back(&history->ring);
        first = last->first;
        second = last->second;
        span = LengthXZ(__vsubfp(first, second));
        if (LengthXZ(__vsubfp(last->hands[side], VectorLerp(first, second, 0.5f))) < span) {
            return 1;
        }
    }
    return 0;
}
