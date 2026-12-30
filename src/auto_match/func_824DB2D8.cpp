/* Target selection: picks the target whose flattened direction from the origin makes the smallest angle with
   the forward vector (inside the allowed cone), keeps the current target unless the new one is better by more
   than the switch threshold, then aims at where the chosen target will be after the lead time. */
extern "C" double fabs(double);
#pragma intrinsic(fabs)

static __forceinline float fabsf(float x)
{
    return (float)fabs((double)x);
}

template <typename T> struct SimpleVec {
    T *first;
    T *last;
    T *end_cap;
    typedef T *iterator;

    unsigned int size() const
    {
        return (unsigned int)(last - first);
    }

    iterator begin()
    {
        return first;
    }

    iterator end()
    {
        return last;
    }

    T &operator[](int i)
    {
        return first[i];
    }
};

#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

extern "C" {
extern const __vector4 lbl_82196040; /* arc-cosine coefficients, highest order */
extern const __vector4 lbl_82196050;
extern const __vector4 lbl_82196060; /* arc-cosine coefficients, lowest order */
extern const __vector4 lbl_82196070; /* pi, 2 pi, 1 / pi, 1 / (2 pi) */
extern const __vector4 lbl_821C0DD0; /* one, rounded up */
}

typedef struct Target_824DB2D8 {
    __vector4 position;
    __vector4 velocity;
} Target_824DB2D8;

typedef struct TargetSelector_824DB2D8 {
    char pad0[0x8];
    float maxAngle;    /* 0x08 */
    float switchAngle; /* 0x0C */
    float speed;       /* 0x10 */
    char pad14[0x30 - 0x14];
    __vector4 aimPoint;  /* 0x30 */
    __vector4 direction; /* 0x40 */
    __vector4 origin;    /* 0x50 */
    char pad60[0x10];
    __vector4 forward; /* 0x70 */
    char pad80[0x4];
    int selected; /* 0x84 */
    char pad88[0x4];
    float leadTime;                     /* 0x8C */
    SimpleVec<Target_824DB2D8> targets; /* 0x90 */
} TargetSelector_824DB2D8;

static __forceinline __vector4 ReplicateAt(const float *value)
{
    __vector4 v = __lvlx(value, 0);
    return __vspltw(v, 0);
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    zero = __vspltisw(0);
    mask = __vcmpeqfp(d, zero);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    zero = __vspltisw(0);
    mask = __vcmpeqfp(d, zero);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 ClampUnit(__vector4 v)
{
    __vector4 negOne, one, zero;

    negOne = __vspltisw(-1);
    negOne = __vcfsx(negOne, 0);
    zero = __vspltisw(0);
    one = __vupkd3d(zero, VPACK_NORMSHORT2);
    one = __vspltw(one, 3);
    v = __vmaxfp(negOne, v);
    return __vminfp(one, v);
}

static __forceinline __vector4 XMVectorMultiplyAdd(__vector4 v1, __vector4 v2, __vector4 v3)
{
    return __vmaddfp(v1, v2, v3);
}

static __forceinline __vector4 XMVectorAdd(__vector4 v1, __vector4 v2)
{
    return __vaddfp(v1, v2);
}

static __forceinline __vector4 XMVectorMultiply(__vector4 v1, __vector4 v2)
{
    return __vmulfp(v1, v2);
}

static __forceinline __vector4 ACos(__vector4 x)
{
    __vector4 sign, absX, root, rsq, h, rt, rcp, xsq, cube, rest, half, halfPi, lo, hi;
    __vector4 p0, p1, p2, p3;

    sign = __vspltisw(-1);
    sign = __vslw(sign, sign);
    absX = __vandc(x, sign);
    xsq = __vmulfp(x, x);
    __vector4 a0 = __vspltw(lbl_82196040, 0);
    __vector4 a1 = __vspltw(lbl_82196040, 1);
    __vector4 a2 = __vspltw(lbl_82196040, 2);
    __vector4 a3 = __vspltw(lbl_82196040, 3);
    p0 = __vmaddfp(a0, absX, __vspltw(lbl_82196050, 0));
    p1 = __vmaddfp(a1, absX, __vspltw(lbl_82196050, 1));
    p2 = __vmaddfp(a2, absX, __vspltw(lbl_82196050, 2));
    p3 = __vmaddfp(a3, absX, __vspltw(lbl_82196050, 3));
    rest = __vnmsubfp(absX, x, x);
    root = __vsubfp(lbl_821C0DD0, absX);
    cube = __vmulfp(xsq, absX);
    p0 = __vmaddfp(p0, absX, __vspltw(lbl_82196060, 0));
    p1 = __vmaddfp(p1, absX, __vspltw(lbl_82196060, 1));
    p2 = __vmaddfp(p2, absX, __vspltw(lbl_82196060, 2));
    p3 = __vmaddfp(p3, absX, __vspltw(lbl_82196060, 3));
    p2 = __vmaddfp(p2, cube, p3);
    p0 = __vmaddfp(p0, cube, p1);
    half = __vspltisw(1);
    half = __vcfsx(half, 1);
    rsq = __vrsqrtefp(root);
    rt = __vmulfp(root, half);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, half);
    rsq = __vmaddfp(rsq, h, rsq);
    halfPi = __vspltw(lbl_82196070, 0);
    halfPi = __vmulfp(halfPi, half);
    lo = __vmulfp(x, p2);
    hi = __vmulfp(rest, p0);
    hi = __vmaddfp(hi, rsq, lo);
    return __vsubfp(halfPi, hi);
}

static __forceinline float GetX(__vector4 v)
{
    return v.vector4_f32[0];
}

static __forceinline __vector4 FlatDirection(__vector4 to, __vector4 from)
{
    __vector4 d = __vsubfp(to, from);
    d.vector4_f32[1] = 0.0f;
    return Normalize3(d);
}

extern "C" void fn_824DB2D8(TargetSelector_824DB2D8 *self)
{
    SimpleVec<Target_824DB2D8>::iterator target;
    Target_824DB2D8 *chosen;
    __vector4 direction;
    __vector4 cosine;
    __vector4 arc;
    __vector4 offset;
    __vector4 lead;
    __vector4 length;
    float bestAngle;
    float angle;
    int bestIndex;
    int index;
    int selected;

    if (self->targets.size() > 0) {
        bestAngle = 6.2831855f;
        bestIndex = -1;
        index = 0;
        for (target = self->targets.begin(); target != self->targets.end(); target++) {
            direction = FlatDirection(target->position, self->origin);
            cosine = __vmsum3fp(self->forward, direction);
            cosine = ClampUnit(cosine);
            arc = ACos(cosine);
            angle = GetX(arc);
            if (angle < self->maxAngle && angle < bestAngle) {
                bestIndex = index;
                bestAngle = angle;
            }
            index++;
        }
        selected = self->selected;
        if (selected != -1) {
            cosine = __vmsum3fp(self->forward, self->direction);
            cosine = ClampUnit(cosine);
            arc = ACos(cosine);
            angle = GetX(arc);
            if (fabsf(angle - bestAngle) > self->switchAngle) {
                selected = bestIndex;
            }
            self->selected = selected;
        } else {
            self->selected = bestIndex;
        }
        selected = self->selected;
        self->direction =
            selected != -1 ? FlatDirection(self->targets[selected].position, self->origin) : __VMXGetReg(77);
        if (selected != -1) {
            chosen = &self->targets[selected];
            offset = __vsubfp(chosen->position, self->origin);
            length = Length3(offset);
            self->leadTime = GetX(length) / self->speed;
            lead = ReplicateAt(&self->leadTime);
            self->aimPoint = XMVectorAdd(chosen->position, XMVectorMultiply(chosen->velocity, lead));
        } else {
            self->leadTime = 0.0f;
            self->aimPoint = __VMXGetReg(77);
        }
    }
}
