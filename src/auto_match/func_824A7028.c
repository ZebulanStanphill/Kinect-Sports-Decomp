#include "xdk/vectorintrinsics.h"

typedef struct Bone_824A7028 {
    __vector4 pos;
    char pad10[0x30];
} Bone_824A7028;

typedef struct Data_824A7028 {
    char pad00[0x40];
    Bone_824A7028 *bones; /* 0x40 */
    char pad44[0x4];
    unsigned int frame; /* 0x48 */
} Data_824A7028;

typedef struct Src_824A7028 Src_824A7028;

typedef struct SrcVt_824A7028 {
    void (*f0)(Src_824A7028 *self, int *a, int *id);
    void (*f4)(Src_824A7028 *self, int id, Data_824A7028 **out);
} SrcVt_824A7028;

struct Src_824A7028 {
    SrcVt_824A7028 *vt;
};

typedef struct Sample_824A7028 {
    float time;            /* 0x00 */
    unsigned int frame;    /* 0x04 */
    int pad08[2];          /* 0x08 */
    __vector4 shoulder[2]; /* 0x10 */
    __vector4 hand[2];     /* 0x30 */
    __vector4 elbow[2];    /* 0x50 */
    __vector4 hip[2];      /* 0x70 */
    float armLen;          /* 0x90 */
    int valid;             /* 0x94 */
    int pad98[2];          /* 0x98 */
} Sample_824A7028;

typedef struct RingInner_824A7028 {
    Sample_824A7028 *buff;  /* 0x00 */
    Sample_824A7028 *end;   /* 0x04 */
    Sample_824A7028 *first; /* 0x08 */
    Sample_824A7028 *last;  /* 0x0c */
    unsigned int size;      /* 0x10 */
} RingInner_824A7028;

typedef struct Ring_824A7028 {
    int pad00;
    RingInner_824A7028 inner; /* 0x04 */
} Ring_824A7028;

typedef struct Self_824A7028 {
    char pad00[0x3c];
    Ring_824A7028 *ring; /* 0x3c */
} Self_824A7028;

extern void *fn_82F4EBC0(unsigned char id);
extern float fn_82F4ED08(void *obj);

static __forceinline __vector4 Vec3Length_824A7028(__vector4 v)
{
    __vector4 lenSq = __vmsum3fp(v, v);
    __vector4 zero = __vspltisw(0);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 rsqrt = __vrsqrtefp(lenSq);
    __vector4 rsqrtSq = __vmulfp(rsqrt, rsqrt);
    __vector4 halfLenSq = __vmulfp(lenSq, half);
    __vector4 zeroMask = __vcmpeqfp(lenSq, zero);
    __vector4 corr = __vnmsubfp(halfLenSq, rsqrtSq, half);
    rsqrt = __vmaddfp(rsqrt, corr, rsqrt);
    return __vsel(__vmulfp(lenSq, rsqrt), lenSq, zeroMask);
}

static __forceinline int Vec3NotEqual_824A7028(__vector4 a, __vector4 b)
{
    unsigned int cr;
    __vector4 pa = __vpermwi(a, 0x18);
    __vector4 pb = __vpermwi(b, 0x18);
    __vcmpeqfpR(pa, pb, &cr);
    return (cr & 0x80) == 0;
}

static __forceinline void Increment_824A7028(RingInner_824A7028 *r, Sample_824A7028 **p)
{
    if (++(*p) == r->end)
        *p = r->buff;
}

static __forceinline void PushBack_824A7028(RingInner_824A7028 *r, const Sample_824A7028 *item)
{
    if ((unsigned int)(r->end - r->buff) == r->size) {
        if (r->size == 0)
            return;
        *r->last = *item;
        Increment_824A7028(r, &r->last);
        r->first = r->last;
    } else {
        if (r->last != 0)
            *r->last = *item;
        Increment_824A7028(r, &r->last);
        r->size++;
    }
}

void fn_824A7028(Self_824A7028 *self, Src_824A7028 *src)
{
    int a;
    int id;
    Data_824A7028 *data;
    Sample_824A7028 sample;
    int i;
    Ring_824A7028 *ring;

    src->vt->f0(src, &a, &id);
    src->vt->f4(src, id, &data);
    sample.shoulder[0] = data->bones[4].pos;
    sample.shoulder[1] = data->bones[8].pos;
    sample.elbow[0] = data->bones[5].pos;
    sample.elbow[1] = data->bones[9].pos;
    sample.hand[0] = data->bones[7].pos;
    sample.hand[1] = data->bones[11].pos;
    sample.hip[0] = data->bones[12].pos;
    sample.hip[1] = data->bones[16].pos;
    sample.valid = Vec3NotEqual_824A7028(data->bones[0].pos, __VMXGetReg(77));
    sample.armLen = 0.0f;
    for (i = 0; i < 2; i++) {
        sample.armLen += Vec3Length_824A7028(__vsubfp(sample.hand[i], sample.elbow[i])).vector4_f32[0];
        sample.armLen += Vec3Length_824A7028(__vsubfp(sample.shoulder[i], sample.elbow[i])).vector4_f32[0];
    }
    sample.armLen *= 0.5f;
    sample.time = fn_82F4ED08(fn_82F4EBC0(0));
    sample.frame = data->frame;

    ring = self->ring;
    if (ring->inner.size != 0) {
        int idx = (int)ring->inner.size - 1;
        int tail = (int)(ring->inner.end - ring->inner.first);
        if (idx >= tail) {
            idx -= (int)(ring->inner.end - ring->inner.buff);
        }
        if (ring->inner.first[idx].frame == sample.frame)
            return;
    }
    PushBack_824A7028(&ring->inner, &sample);
}
