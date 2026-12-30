#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

typedef struct Actor_823169F8 {
    char pad000[0x80];
    __vector4 f80; /* 0x80 */
    char pad090[0x114 - 0x90];
    void *f114; /* 0x114 */
    char pad118[0x1ec - 0x118];
    int f1ec; /* 0x1ec */
    char pad1f0[0x210 - 0x1f0];
    __vector4 f210; /* 0x210 */
    char pad220[0x244 - 0x220];
    int f244; /* 0x244 */
    int f248; /* 0x248 */
    int f24c; /* 0x24c */
} Actor_823169F8;

typedef struct Sub1c_823169F8 {
    int pad00;
    float *f04; /* 0x04 */
} Sub1c_823169F8;

typedef struct Entry_823169F8 {
    float f0; /* 0x00 */
    float f4; /* 0x04 */
    char pad08[0x12c - 8];
} Entry_823169F8;

typedef struct Config_823169F8 {
    char pad000[0x1c];
    Sub1c_823169F8 *f1c; /* 0x1c */
    char pad020[0x4d0 - 0x20];
    Entry_823169F8 entries[1]; /* 0x4d0 */
} Config_823169F8;

typedef struct State_823169F8 {
    char pad00[0x24];
    int f24; /* 0x24 */
} State_823169F8;

typedef struct Self_823169F8 {
    char pad000[0x0c];
    Actor_823169F8 *f0c;  /* 0x0c */
    Config_823169F8 *f10; /* 0x10 */
    char pad014[0x5e0 - 0x14];
    float f5e0; /* 0x5e0 */
    float f5e4; /* 0x5e4 */
    char pad5e8[0x5f4 - 0x5e8];
    int f5f4; /* 0x5f4 */
    char pad5f8[0x640 - 0x5f8];
    __vector4 f640; /* 0x640 */
    __vector4 f650; /* 0x650 */
    char pad660[0x688 - 0x660];
    int f688; /* 0x688 */
} Self_823169F8;

extern const __vector4 lbl_8329EA20;

extern int fn_822C49D8(Actor_823169F8 *actor, __vector4 dir);
extern void fn_822C4DB0(Actor_823169F8 *actor, __vector4 pos, __vector4 rot);
extern void fn_822C8C08(void *obj, const char *name);
extern State_823169F8 *fn_82318710(Self_823169F8 *self);
extern int fn_823CC7A0(void);
extern float fn_82539560(float val, float inMin, float inMax, float outMin, float outMax);
extern void fn_8253FDC8(float angle, float *s, float *c);
extern float fn_8255A070(__vector4 dir);

static __forceinline __vector4 Cross3(__vector4 a, __vector4 b)
{
    __vector4 a1, b1, a2, b2;

    a1 = __vpermwi(a, 0x63);
    b1 = __vpermwi(b, 0x87);
    a2 = __vpermwi(a, 0x87);
    b2 = __vpermwi(b, 0x63);
    return __vnmsubfp(a2, b2, __vmulfp(a1, b1));
}

static __forceinline __vector4 Normalize3(__vector4 v)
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
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 RotationNormal(__vector4 normal, float angle)
{
    __vector4 n, scale;

    n = __vrlimi(__vupkd3d(__vspltisw(0), VPACK_NORMSHORT2), normal, 0xe, 0);
    fn_8253FDC8(0.5f * angle, &scale.vector4_f32[2], &scale.vector4_f32[3]);
    scale.vector4_f32[1] = scale.vector4_f32[2];
    scale.vector4_f32[0] = scale.vector4_f32[2];
    return __vmulfp(n, scale);
}

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

void fn_823169F8(Self_823169F8 *self)
{
    __vector4 pos;

    if (self->f5f4 == 0 && self->f688 == 0) {
        if (fn_822C49D8(self->f0c, self->f650) != 0) {
            if (self->f0c->f1ec == 0) {
                fn_822C8C08(self->f0c->f114, "pass_locomotion");
            }
            self->f5f4 = 1;
            {
                int *p = &self->f0c->f244;
                p[0] = 0;
                p[1] = 0;
                p[2] = 0;
            }
        }
    }

    pos = self->f0c->f80;
    if (self->f5f4 != 0 && self->f0c->f1ec == 0) {
        Config_823169F8 *cfg = self->f10;
        Entry_823169F8 *entry = &cfg->entries[fn_823CC7A0()];
        State_823169F8 *st = fn_82318710(self);
        __vector4 dir = self->f650;
        __vector4 right = Cross3(dir, __VMXGetReg(72));
        float offset;

        if (st != 0 && st->f24 != 0) {
            self->f5e0 = self->f5e4 * entry->f4;
        }
        offset = fn_82539560(self->f5e0, -1.0f, 1.0f, -entry->f0, entry->f0);
        pos = __vmaddfp(dir, Replicate(0.0f), self->f640);
        pos = __vmaddfp(right, Replicate(offset), pos);
    }

    {
        __vector4 y = __vspltw(__lvlx(&self->f10->f1c->f04[1], 0), 0);
        __vector4 axis = __VMXGetReg(72);
        float yaw;
        __vector4 rot;

        pos = __vsel(pos, y, lbl_8329EA20);
        self->f0c->f210 = pos;
        yaw = fn_8255A070(self->f650);
        rot = RotationNormal(Normalize3(axis), yaw);
        fn_822C4DB0(self->f0c, pos, rot);
    }
}
