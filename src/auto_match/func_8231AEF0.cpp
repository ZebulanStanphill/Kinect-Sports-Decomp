#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

typedef struct Body_8231AEF0 {
    char pad000[0x130];
    __vector4 basePos; /* 0x130 */
    __vector4 dir;     /* 0x140 */
    __vector4 scale;   /* 0x150 */
    int active;        /* 0x160 */
} Body_8231AEF0;

typedef struct Player_8231AEF0 {
    char pad00[0x1c];
    void *path; /* 0x1c */
    char pad20[4];
    Body_8231AEF0 *body; /* 0x24 */
    char pad28[0x58];
    __vector4 pos; /* 0x80 */
} Player_8231AEF0;

typedef struct Owner_8231AEF0 {
    char pad000[0x4c0];
    unsigned int blocked; /* 0x4c0 */
} Owner_8231AEF0;

typedef struct Camera_8231AEF0 {
    char pad00[0x48];
    void *f48; /* 0x48 */
} Camera_8231AEF0;

typedef struct Self_8231AEF0 {
    char pad000[0x08];
    Camera_8231AEF0 *cam;    /* 0x08 */
    Player_8231AEF0 *player; /* 0x0c */
    Owner_8231AEF0 *owner;   /* 0x10 */
    char pad014[0x2a8 - 0x14];
    int initialized; /* 0x2a8 */
    int f2ac;        /* 0x2ac */
    char pad2b0[0x2dc - 0x2b0];
    int cooldown; /* 0x2dc */
} Self_8231AEF0;

extern "C" {
__vector4 *fn_822C4448(__vector4 *out, Player_8231AEF0 *player, Owner_8231AEF0 *owner, int a,
                       unsigned char useBody);
void fn_822C6880(void *obj, __vector4 v);
float fn_8255A070(__vector4 dir);
void fn_8253FDC8(float angle, float *s, float *c);
void fn_822C8C60(Camera_8231AEF0 *cam, int a, int b, __vector4 pos, __vector4 rot);
void *fn_822AA860(void *path, Player_8231AEF0 *player);
int fn_823695C0(Owner_8231AEF0 *owner, void *team, int cue, float volume, float cooldown, int arg);
}

static __forceinline __vector4 Cross3(__vector4 a, __vector4 b)
{
    __vector4 a1 = __vpermwi(a, 99);
    __vector4 b1 = __vpermwi(b, 135);
    __vector4 a2 = __vpermwi(a, 135);
    __vector4 b2 = __vpermwi(b, 99);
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
    fn_8253FDC8(angle * 0.5f, &scale.vector4_f32[2], &scale.vector4_f32[3]);
    scale.vector4_f32[1] = scale.vector4_f32[2];
    scale.vector4_f32[0] = scale.vector4_f32[2];
    return __vmulfp(n, scale);
}

static __forceinline __vector4 ReplicateF(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

extern "C" void fn_8231AEF0(Self_8231AEF0 *self)
{
    Body_8231AEF0 *body = self->player->body;
    __vector4 off, basePos, fwdVal, up1, up2, pos, rot;
    float angle;

    if (self->initialized == 0) {
        Body_8231AEF0 *b = self->player->body;
        if (b != 0) {
            self->initialized = 1;
            if (self->owner->blocked == 0 || self->f2ac == 0) {
                __vector4 dir, off0, cross, ppos;

                b->dir = __VMXGetReg(75);
                fn_822C4448(&dir, self->player, self->owner, 0, 0);
                off0 = __vmulfp(b->scale, b->dir);
                ppos = self->player->pos;
                cross = Cross3(dir, __VMXGetReg(72));
                b->active = 1;
                b->basePos = __vsubfp(ppos, __vmaddfp(cross, ReplicateF(&off0.vector4_f32[0]),
                                                      __vmulfp(dir, ReplicateF(&off0.vector4_f32[2]))));
                if (self->owner->blocked != 0) {
                    self->f2ac = 1;
                }
            }
        }
    }

    {
        __vector4 fwd;
        fn_822C4448(&fwd, self->player, self->owner, 0, 1);
        up1 = __VMXGetReg(72);
        off = __vmulfp(body->scale, body->dir);
        basePos = body->basePos;
        fn_822C6880(self->cam->f48, __VMXGetReg(77));
        fwdVal = fwd;
    }
    up2 = __VMXGetReg(72);
    angle = fn_8255A070(fwdVal);
    rot = RotationNormal(Normalize3(up2), angle);
    pos = __vaddfp(basePos, __vmaddfp(Cross3(fwdVal, up1), ReplicateF(&off.vector4_f32[0]),
                                      __vmulfp(fwdVal, ReplicateF(&off.vector4_f32[2]))));
    fn_822C8C60(self->cam, 0, 1, pos, rot);

    if (self->cooldown == 0) {
        void *team = fn_822AA860(self->player->path, self->player);
        if (team != 0) {
            fn_823695C0(self->owner, team, 0, 3.0f, 1.5f, 0);
        }
    } else {
        self->cooldown--;
    }
}
