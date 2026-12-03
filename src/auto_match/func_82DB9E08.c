#include "xdk/vectorintrinsics.h"

typedef struct Part_82DB9E08 {
    int v[7];
} Part_82DB9E08;

typedef struct Record_82DB9E08 {
    float a, b, c, d;
    __vector4 vec[4];
    float e0, e1, e2, e3, e4;
    Part_82DB9E08 parts[6];
    float f0, f1;
    int g0, g1;
    float h0, h1;
    unsigned char flags[4];
} Record_82DB9E08;

void fn_82DB9E08(Record_82DB9E08 *dst, const Record_82DB9E08 *src)
{
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->vec[0] = src->vec[0];
    dst->vec[1] = src->vec[1];
    dst->vec[2] = src->vec[2];
    dst->vec[3] = src->vec[3];
    dst->e0 = src->e0;
    dst->e1 = src->e1;
    dst->e2 = src->e2;
    dst->e3 = src->e3;
    dst->e4 = src->e4;
    dst->parts[0] = src->parts[0];
    dst->parts[1] = src->parts[1];
    dst->parts[2] = src->parts[2];
    dst->parts[3] = src->parts[3];
    dst->parts[4] = src->parts[4];
    dst->parts[5] = src->parts[5];
    dst->f0 = src->f0;
    dst->f1 = src->f1;
    dst->g0 = src->g0;
    dst->g1 = src->g1;
    dst->h0 = src->h0;
    dst->h1 = src->h1;
    dst->flags[0] = src->flags[0];
    dst->flags[1] = src->flags[1];
    dst->flags[2] = src->flags[2];
    dst->flags[3] = src->flags[3];
}
