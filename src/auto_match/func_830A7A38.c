#include "xdk/vectorintrinsics.h"

typedef struct Pair_830A7A38 {
    __vector4 a;
    __vector4 b;
} Pair_830A7A38;

typedef struct Link_830A7A38 {
    char pad0[0x180];
    char xform[0x240];
} Link_830A7A38;

typedef struct Axis_830A7A38 {
    float lo;
    float hi;
    float pad[3];
} Axis_830A7A38;

typedef struct Joint_830A7A38 {
    unsigned char flags;
    unsigned char pad1[3];
    Axis_830A7A38 axes[3];
} Joint_830A7A38;

typedef struct Chain_830A7A38 {
    int pad0;
    int count; /* 0x04 */
    char pad8[0x18];
    Link_830A7A38 *links;   /* 0x20 */
    Joint_830A7A38 *joints; /* 0x24 */
    Pair_830A7A38 *pairs;   /* 0x28 */
} Chain_830A7A38;

extern double __fsel(double a, double b, double c);
extern void fn_830B50C8(Pair_830A7A38 *out, const void *transform, const Pair_830A7A38 *in);

static __forceinline void SetZero(__vector4 *v)
{
    *v = __vxor(*v, *v);
}

static __forceinline void SetZeroPair(Pair_830A7A38 *p)
{
    SetZero(&p->a);
    SetZero(&p->b);
}

void fn_830A7A38(Chain_830A7A38 *self, int *outIdx, int *outAxis, float *outVal)
{
    Pair_830A7A38 acc;
    Pair_830A7A38 tmp;
    Pair_830A7A38 *p;
    int i;
    int bestIdx;
    int bestAxis;
    float best;

    SetZeroPair(&acc);
    best = 0.0f;
    bestIdx = -1;
    p = self->pairs + 1;
    bestAxis = -1;

    for (i = self->count - 1; i >= 0; i--) {
        int j;

        fn_830B50C8(&tmp, self->links[i].xform, &acc);
        acc.a = __vsubfp(p[i].a, tmp.a);
        acc.b = __vsubfp(p[i].b, tmp.b);

        for (j = 0; j < 3; j++) {
            if ((self->joints[i].flags & (3u << (j * 2))) == 0) {
                float v = ((float *)&acc.b)[j];
                float hi = self->joints[i].axes[j].hi;
                float lo = self->joints[i].axes[j].lo;
                float d1 = hi * 1.05f - v;
                float d2 = v - lo * 1.05f;
                float m = (float)__fsel(d2 - d1, d2, d1);
                if (m > best) {
                    *outVal = v;
                    best = m;
                    bestIdx = i;
                    bestAxis = j;
                }
            }
        }
    }

    if (bestIdx >= 0) {
        Joint_830A7A38 *joint = &self->joints[bestIdx];
        int state = (*outVal > joint->axes[bestAxis].lo) ? 1 : 3;
        int shift = bestAxis * 2;
        joint->flags = (unsigned char)((joint->flags & ~(3u << shift)) | ((state & 3u) << shift));
        *outIdx = bestIdx;
        *outAxis = bestAxis;
    }
}
