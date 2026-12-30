#include "xdk/vectorintrinsics.h"

typedef struct Bounds_8248A520 {
    unsigned int v[4];
} Bounds_8248A520;

typedef struct BoundsTable_8248A520 {
    char pad00[0x20];
    Bounds_8248A520 bounds; /* 0x20 */
} BoundsTable_8248A520;

typedef struct Mgr_8248A520 {
    char pad00[0xec];
    BoundsTable_8248A520 *table; /* 0xec */
} Mgr_8248A520;

typedef struct Self_8248A520 {
    char pad00[0x10];
    __vector4 pos0[10];  /* 0x010 */
    int valid0[10];      /* 0x0b0 */
    int padD8[2];        /* 0x0d8 */
    __vector4 pos1[10];  /* 0x0e0 */
    int valid1[10];      /* 0x180 */
    int pad1A8[2];       /* 0x1a8 */
    __vector4 pos2[10];  /* 0x1b0 */
    int valid2[10];      /* 0x250 */
    int pad278[2];       /* 0x278 */
    __vector4 pos3[10];  /* 0x280 */
    int valid3[10];      /* 0x320 */
    int wasTracked[10];  /* 0x348 */
    float totalDist[10]; /* 0x370 */
    int ignoreZ;         /* 0x398 */
} Self_8248A520;

extern void *fn_82F4EC48(void);
extern void *fn_82F52840(void *mgr, int idx);
extern unsigned char fn_82F4EFF8(void *skel);
extern Mgr_8248A520 *fn_8249ABC0(void);
extern void fn_82F50108(void *skel, int joint, int mode, __vector4 *out, int a, int b, int c);
extern int fn_8249F490(Bounds_8248A520 *bounds, __vector4 pos);

static __forceinline __vector4 Vec3Length_8248A520(__vector4 v)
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

static __forceinline void AccumJoint_8248A520(Self_8248A520 *self, Bounds_8248A520 *bounds,
                                              __vector4 *prevPos, int *prevValid, float *dist,
                                              __vector4 curPos)
{
    if (fn_8249F490(bounds, curPos) != 0) {
        if (*prevValid != 0) {
            __vector4 diff = __vsubfp(*prevPos, curPos);
            if (self->ignoreZ != 0) {
                diff.vector4_f32[2] = 0.0f;
            }
            *dist += Vec3Length_8248A520(diff).vector4_f32[0];
        }
        *prevPos = curPos;
        *prevValid = 1;
    } else {
        *prevValid = 0;
    }
}

void fn_8248A520(Self_8248A520 *self)
{
    void *mgr = fn_82F4EC48();
    int i;

    for (i = 0; i < 2; i++) {
        void *skel = fn_82F52840(mgr, i);
        if (self->wasTracked[i] != 0 && fn_82F4EFF8(skel) != 0) {
            Bounds_8248A520 bounds;
            __vector4 pts[4];

            bounds = fn_8249ABC0()->table->bounds;
            fn_82F50108(skel, 0x10, 1, &pts[0], 0, 0, 0);
            fn_82F50108(skel, 0x0b, 1, &pts[1], 0, 0, 0);
            fn_82F50108(skel, 0x17, 1, &pts[2], 0, 0, 0);
            fn_82F50108(skel, 0x13, 1, &pts[3], 0, 0, 0);

            AccumJoint_8248A520(self, &bounds, &self->pos0[i], &self->valid0[i], &self->totalDist[i], pts[0]);
            AccumJoint_8248A520(self, &bounds, &self->pos1[i], &self->valid1[i], &self->totalDist[i], pts[1]);
            AccumJoint_8248A520(self, &bounds, &self->pos2[i], &self->valid2[i], &self->totalDist[i], pts[2]);
            AccumJoint_8248A520(self, &bounds, &self->pos3[i], &self->valid3[i], &self->totalDist[i], pts[3]);

            {
                static const float kDecay = 0.9f;
                self->totalDist[i] *= kDecay;
            }
        } else {
            self->totalDist[i] = 0.0f;
            if (self->wasTracked[i] == 0) {
                fn_82F50108(skel, 0x10, 1, &self->pos0[i], 0, 0, 0);
                fn_82F50108(skel, 0x0b, 1, &self->pos1[i], 0, 0, 0);
                fn_82F50108(skel, 0x17, 1, &self->pos2[i], 0, 0, 0);
                fn_82F50108(skel, 0x13, 1, &self->pos3[i], 0, 0, 0);
            }
        }
        self->wasTracked[i] = fn_82F4EFF8(skel);
    }
}
