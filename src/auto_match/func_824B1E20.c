#include "xdk/vectorintrinsics.h"

typedef struct Sample_824B1E20 {
    __vector4 position; /* 0x0 */
    __vector4 velocity; /* 0x10 */
    char pad20[0x10];
} Sample_824B1E20;

typedef struct Track_824B1E20 {
    int reserved;
    Sample_824B1E20 *begin; /* 0x4 */
    Sample_824B1E20 *end;   /* 0x8 */
    Sample_824B1E20 *head;  /* 0xc */
    int pad10;
    unsigned int count;     /* 0x14 */
    char pad18[8];
    float speed;            /* 0x20 */
    float smoothing;        /* 0x24 */
    float low;              /* 0x28 */
    float high;             /* 0x2c */
} Track_824B1E20;

typedef struct Self_824B1E20 {
    char pad0[0x3c];
    Track_824B1E20 *track; /* 0x3c */
} Self_824B1E20;

extern float lbl_8218E8E8;
extern const float lbl_821CA45C[2];

extern float fn_82539560(float value, float low, float high, float outLow, float outHigh);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline Sample_824B1E20 *At(Track_824B1E20 *track, int index)
{
    Sample_824B1E20 *head = track->head;

    if (index >= track->end - head) {
        index -= track->end - track->begin;
    }
    return head + index;
}

static __forceinline Sample_824B1E20 *Back(Track_824B1E20 *track)
{
    unsigned int count = track->count;

    return count != 0 ? At(track, count - 1) : 0;
}

float fn_824B1E20(Self_824B1E20 *self)
{
    if (self->track->count > 1) {
        Sample_824B1E20 *last = Back(self->track);
        __vector4 length;
        float speed;
        Track_824B1E20 *track;
        float one;

        length = Length3(last->position);
        speed = length.x;
        length = Length3(last->velocity);
        speed = length.x + speed;
        track = self->track;
        one = lbl_821CA45C[1];
        self->track->speed = (speed * lbl_8218E8E8 - track->speed) * track->smoothing + track->speed;
        return fn_82539560(self->track->speed, self->track->low, self->track->high, 0.0f, one);
    }
    return 0.0f;
}
