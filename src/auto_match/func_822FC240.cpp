#include "xdk/vectorintrinsics.h"

extern "C" __vector4 __VMXGetReg(int n);
extern "C" double __fctid(double);
extern "C" double __fcfid(double);
extern "C" double fabs(double x);

typedef struct Anim_822FC240 {
    int pad0;
    char name[28]; /* 0x4 */
} Anim_822FC240;

typedef struct Body48_822FC240 {
    char pad0[0x20];
    __vector4 vel20; /* 0x20 */
} Body48_822FC240;

typedef struct Sub114_822FC240 {
    char pad0[0x20];
    Anim_822FC240 *anim; /* 0x20 */
    char pad24[0x24];
    Body48_822FC240 *body; /* 0x48 */
} Sub114_822FC240;

typedef struct Sub24_822FC240 {
    char pad0[0x130];
    __vector4 pos130; /* 0x130 */
    char pad140[0x20];
    int flag160; /* 0x160 */
} Sub24_822FC240;

typedef struct Target_822FC240 {
    char pad0[0x24];
    Sub24_822FC240 *sub24; /* 0x24 */
    char pad28[0x58];
    __vector4 pos80; /* 0x80 */
    char pad90[0x84];
    Sub114_822FC240 *sub114; /* 0x114 */
} Target_822FC240;

typedef struct Owner8_822FC240 {
    void **items; /* 0x0 */
} Owner8_822FC240;

typedef struct Owner_822FC240 {
    char pad0[0x8];
    Owner8_822FC240 *list; /* 0x8 */
} Owner_822FC240;

typedef struct Self_822FC240 {
    char pad0[0x8];
    Sub114_822FC240 *sub8;   /* 0x8 */
    Target_822FC240 *target; /* 0xc */
    Owner_822FC240 *owner;   /* 0x10 */
} Self_822FC240;

typedef struct MoveEntry_822FC240 {
    const char *name; /* 0x0 */
    float angle;      /* 0x4 */
    float dist;       /* 0x8 */
} MoveEntry_822FC240;

extern "C" const float lbl_821916FC;
extern "C" const MoveEntry_822FC240 lbl_831CB86C[];

extern "C" unsigned char fn_822BD338(char *str, const char *sub);
extern "C" float fn_8255A070(__vector4 v);
extern "C" __vector4 *fn_822B69A0(__vector4 *out, Target_822FC240 *target);
extern "C" void fn_8253FDC8(float angle, float *s, float *c);
extern "C" int fn_822C3FA8(Target_822FC240 *target, void *item, float radius, int zero, __vector4 pos);
extern "C" int fn_822C72E0(Anim_822FC240 *anim, const char *name);

static __forceinline float Vec3Length_822FC240(__vector4 v)
{
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 zero = __vspltisw(0);
    __vector4 lenSq = __vmsum3fp(v, v);
    __vector4 rsqrt = __vrsqrtefp(lenSq);
    __vector4 h = __vmulfp(lenSq, half);
    __vector4 isZero = __vcmpeqfp(lenSq, zero);
    __vector4 r2 = __vmulfp(rsqrt, rsqrt);
    __vector4 nr = __vnmsubfp(h, r2, half);
    __vector4 est = __vmaddfp(rsqrt, nr, rsqrt);
    __vector4 len = __vmulfp(lenSq, est);
    __vector4 res = __vsel(len, lenSq, isZero);
    return res.x;
}

static __forceinline float WrapTurns_822FC240(float angle)
{
    double turns = (float)(angle * 0.15915494f);
    return (float)((turns - (float)__fcfid(__fctid(turns))) * 6.2831854820251465);
}

static __forceinline __vector4 QuatMul_822FC240(__vector4 q1, __vector4 q2, __vector4 signMask)
{
    __vector4 q2zwxy = __vpermwi(q2, 177);
    __vector4 q2yxwz = __vpermwi(q2, 78);
    __vector4 q2wzyx = __vpermwi(q2, 228);
    __vector4 neg = __vxor(q1, signMask);
    __vector4 nx = __vrlimi(neg, q1, 0xb, 0);
    __vector4 nw = __vrlimi(neg, q1, 0x1, 0);
    __vector4 ny = __vrlimi(neg, q1, 0xd, 0);
    __vector4 nz = __vrlimi(neg, q1, 0x7, 0);
    __vector4 x = __vmsum4fp(nx, q2wzyx);
    __vector4 w = __vmsum4fp(nw, q2);
    __vector4 y = __vmsum4fp(ny, q2zwxy);
    __vector4 z = __vmsum4fp(nz, q2yxwz);
    return __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
}

static __forceinline __vector4 QuatRotate_822FC240(__vector4 v, __vector4 q, __vector4 signMask)
{
    __vector4 zero = __vspltisw(0);
    __vector4 dir = __vrlimi(zero, v, 0xe, 0);
    __vector4 conj = __vrlimi(__vxor(q, signMask), q, 1, 0);
    return QuatMul_822FC240(QuatMul_822FC240(conj, dir, signMask), q, signMask);
}

static __forceinline __vector4 Replicate_822FC240(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline __vector4 GetForward_822FC240(Target_822FC240 *target)
{
    __vector4 tmp;
    return *fn_822B69A0(&tmp, target);
}

extern "C" int fn_822FC240(Self_822FC240 *self, __vector4 targetPos, float angle, __vector4 *outPos)
{
    Target_822FC240 *target0 = self->target;
    int result = 6;
    char *animName;

    *outPos = __VMXGetReg(77);
    animName = target0->sub114->anim->name;
    if (!fn_822BD338(animName, "run") && !fn_822BD338(animName, "idle"))
        goto done;

    {
        __vector4 diff = __vsubfp(targetPos, self->target->pos80);
        if (Vec3Length_822FC240(diff) <= 2.5f)
            goto done;

        float yaw = fn_8255A070(diff);
        float d1 = WrapTurns_822FC240(angle - yaw);
        if ((float)fabs((double)d1) >= 0.3926991f)
            goto done;

        float fwdYaw = fn_8255A070(GetForward_822FC240(self->target));
        float d2 = WrapTurns_822FC240(yaw - fwdYaw);
        int moving = (Vec3Length_822FC240(self->target->sub114->body->vel20) > lbl_821916FC) ? 1 : 0;

        __vector4 vel = self->target->sub114->body->vel20;
        __vector4 dotV = __vmsum3fp(vel, GetForward_822FC240(self->target));
        if (dotV.x > 0.0f && (d2 <= -2.0943952f || d2 >= 2.0943952f)) {
            result = 0;
        } else {
            if (moving != 0)
                goto done;
            if (d2 <= -2.3561945f)
                result = 3;
            else if (d2 >= 2.3561945f)
                result = 1;
            else if (d2 <= -1.3089969f)
                result = 4;
            else if (d2 >= 1.3089969f)
                result = 2;
            else
                goto done;
        }
    }

    {
        __vector4 axis = __VMXGetReg(72);
        __vector4 lenSq = __vmsum3fp(axis, axis);
        __vector4 rsqrt = __vrsqrtefp(lenSq);
        __vector4 half = __vcfsx(__vspltisw(1), 1);
        __vector4 zero = __vspltisw(0);

        union {
            __vector4 v;
            float f[4];
        } scVec;

        __vector4 signMask;
        __vector4 normAxis;
        __vector4 q;
        __vector4 rot;
        Target_822FC240 *t;
        __vector4 basePos;
        int i;

        fn_8253FDC8(lbl_831CB86C[result].angle * 0.5f, &scVec.f[2], &scVec.f[3]);
        {
            __vector4 r2 = __vmulfp(rsqrt, rsqrt);
            __vector4 h = __vmulfp(lenSq, half);
            __vector4 isZero = __vcmpeqfp(lenSq, zero);
            __vector4 unit = __vupkd3d(zero, 1);
            __vector4 negOne = __vspltisw(-1);
            float s = scVec.f[2];
            __vector4 nr;
            __vector4 est;

            scVec.f[0] = s;
            scVec.f[1] = s;
            signMask = __vslw(negOne, negOne);
            nr = __vnmsubfp(h, r2, half);
            est = __vmaddfp(rsqrt, nr, rsqrt);
            normAxis = __vsel(__vmulfp(axis, est), lenSq, isZero);
            unit = __vrlimi(unit, normAxis, 0xe, 0);
            q = __vmulfp(unit, scVec.v);
        }

        rot = QuatRotate_822FC240(GetForward_822FC240(self->target), q, signMask);

        t = self->target;
        if (t->sub24 != 0 && t->sub24->flag160 != 0)
            basePos = t->sub24->pos130;
        else
            basePos = t->pos80;

        *outPos = __vmaddfp(rot, Replicate_822FC240(&lbl_831CB86C[result].dist), basePos);
        for (i = 0; i < 2; i++) {
            if (fn_822C3FA8(self->target, self->owner->list->items[i], 0.3f, 0, *outPos) != 0)
                goto done;
        }
        if (fn_822C72E0(self->sub8->anim, lbl_831CB86C[result].name) != 0)
            goto done;
        *outPos = __VMXGetReg(77);
        result = 6;
    }
done:
    return result;
}
