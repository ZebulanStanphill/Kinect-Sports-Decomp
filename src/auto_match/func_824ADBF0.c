/* Tests the newest history entry (when there are at least two): the midpoint of its two positions must lie
   more than 0.15 in front of its reference depth while its blended weight, floored at zero, exceeds one. */
#include "xdk/vectorintrinsics.h"

typedef struct Sample_824ADBF0 {
    char pad0[8];
    float depth;             /* 0x08 */
    char padC[4];
    __vector4 start;         /* 0x10 */
    __vector4 end;           /* 0x20 */
    char pad30[8];
    float weight;            /* 0x38 */
    char pad3c[0x24];
} Sample_824ADBF0;

typedef struct Ring_824ADBF0 {
    Sample_824ADBF0 *beg;    /* 0x00 */
    Sample_824ADBF0 *end;    /* 0x04 */
    Sample_824ADBF0 *rd;     /* 0x08 */
    Sample_824ADBF0 *wr;     /* 0x0c */
    unsigned int cnt;        /* 0x10 */
} Ring_824ADBF0;

typedef struct History_824ADBF0 {
    int unk0;
    Ring_824ADBF0 ring;      /* 0x04 */
} History_824ADBF0;

typedef struct Self_824ADBF0 {
    char pad0[0x3c];
    History_824ADBF0 *history; /* 0x3c */
} Self_824ADBF0;

extern float lbl_821CA45C[];

static __forceinline Sample_824ADBF0 *Add(Ring_824ADBF0 *r, Sample_824ADBF0 *p, int n)
{
    return p + (n < r->end - p ? n : n - (r->end - r->beg));
}

static __forceinline Sample_824ADBF0 *Back(Ring_824ADBF0 *r)
{
    return r->cnt != 0 ? Add(r, r->rd, r->cnt - 1) : 0;
}

static __forceinline float Lerp(float a, float b, float t)
{
    return a + (b - a) * t;
}

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

static __forceinline __vector4 VectorLerp(__vector4 a, __vector4 b, float t)
{
    return __vmaddfp(__vsubfp(b, a), Replicate(t), a);
}

int fn_824ADBF0(Self_824ADBF0 *self)
{
    History_824ADBF0 *history = self->history;
    Sample_824ADBF0 *last;
    __vector4 mid;
    float weight;

    if (history->ring.cnt > 1) {
        last = Back(&history->ring);
        weight = Lerp(last->weight, last->weight, 0.5f);
        mid = VectorLerp(last->start, last->end, 0.5f);
        weight = weight >= 0.0f ? weight : 0.0f;
        if (weight > lbl_821CA45C[1] && -mid.vector4_f32[2] < -last->depth - 0.15f) {
            return 1;
        }
    }
    return 0;
}
