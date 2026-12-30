#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

typedef struct VecList_82305198 {
    void **begin; /* 0x00 */
    void **end;   /* 0x04 */
} VecList_82305198;

typedef struct Player_82305198 {
    char pad00[0x1c];
    void *path; /* 0x1c */
    char pad20[0x08];
    int id;   /* 0x28 */
    int team; /* 0x2c */
    char pad30[0x50];
    __vector4 pos; /* 0x80 */
} Player_82305198;

typedef struct Owner_82305198 {
    char pad00[0x20];
    VecList_82305198 **lists; /* 0x20 */
    char pad24[0x9a0 - 0x24];
    Player_82305198 *target; /* 0x9a0 */
} Owner_82305198;

typedef struct Self_82305198 {
    char pad00[0x0c];
    Player_82305198 *player; /* 0x0c */
    Owner_82305198 *owner;   /* 0x10 */
    char pad14[0x0c];
    __vector4 pos; /* 0x20 */
    __vector4 rot; /* 0x30 */
} Self_82305198;

extern void fn_823055F8(Self_82305198 *self);
extern void fn_823053B8(Self_82305198 *self);
extern __vector4 *fn_822AA640(__vector4 *out, void *path);
extern float fn_8255A070(__vector4 dir);
extern void fn_8253FDC8(float angle, float *s, float *c);
extern __vector4 *fn_822FC690(__vector4 *out, Self_82305198 *self, float dt, int mode, int update,
                              __vector4 pos);
extern void fn_822C4DB0(Player_82305198 *player, __vector4 pos, __vector4 rot);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

static __forceinline __vector4 GetNewPos(Self_82305198 *self, float dt, int mode, int update, __vector4 pos)
{
    __vector4 out;
    fn_822FC690(&out, self, dt, mode, update, pos);
    return out;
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

void fn_82305198(Self_82305198 *self)
{
    VecList_82305198 *list = self->owner->lists[self->player->team];
    Player_82305198 *target;
    int isSame;
    __vector4 tmp;
    __vector4 rot;
    float dt;

    if (list->end - list->begin == 0) {
        fn_823055F8(self);
    } else {
        fn_823053B8(self);
    }

    target = self->owner->target;
    isSame = 0;
    if (target != 0) {
        isSame = (target->id == self->player->id && target->team == self->player->team);
    }

    fn_822AA640(&tmp, self->player->path);
    if (target != 0 && isSame == 0) {
        __vector4 axis = __VMXGetReg(72);
        __vector4 pPos = self->player->pos;
        __vector4 tPos = target->pos;
        float angle;
        __vector4 dir = VectorSet(tPos.vector4_f32[0] - pPos.vector4_f32[0], 0.0f,
                                  tPos.vector4_f32[2] - pPos.vector4_f32[2], 0.0f);
        angle = fn_8255A070(Normalize3(dir));
        rot = RotationNormal(Normalize3(axis), angle);
    } else {
        rot = tmp;
    }

    dt = 0.0f;
    self->rot = rot;
    fn_822C4DB0(self->player, GetNewPos(self, dt, 3, 0, self->pos), rot);
}
