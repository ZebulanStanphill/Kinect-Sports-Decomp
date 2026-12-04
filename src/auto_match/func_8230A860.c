#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8230A860 {
    __vector4 r[4];
} Matrix_8230A860;

typedef struct Frame_8230A860 {
    char pad0[0xd0];
    __vector4 position; /* 0xd0 */
    char padE0[0x10];
    Matrix_8230A860 transform; /* 0xf0 */
} Frame_8230A860;

typedef struct Player_8230A860 {
    char pad0[0x14];
    Frame_8230A860 *frame; /* 0x14 */
    char pad18[0xfc];
    void *body; /* 0x114 */
} Player_8230A860;

typedef struct Self_8230A860 {
    char pad0[0xc];
    Player_8230A860 *player; /* 0x0c */
} Self_8230A860;

extern int fn_822C8A98(void *body, __vector4 *out);

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

static __forceinline Matrix_8230A860 Transpose(const Matrix_8230A860 *m)
{
    Matrix_8230A860 p;
    Matrix_8230A860 t;

    p.r[0] = __vmrghw(m->r[0], m->r[2]);
    p.r[1] = __vmrghw(m->r[1], m->r[3]);
    p.r[2] = __vmrglw(m->r[0], m->r[2]);
    p.r[3] = __vmrglw(m->r[1], m->r[3]);
    t.r[0] = __vmrghw(p.r[0], p.r[1]);
    t.r[1] = __vmrglw(p.r[0], p.r[1]);
    t.r[2] = __vmrghw(p.r[2], p.r[3]);
    t.r[3] = __vmrglw(p.r[2], p.r[3]);
    return t;
}

static __forceinline __vector4 Transform4(__vector4 v, const Matrix_8230A860 *m)
{
    Matrix_8230A860 t = Transpose(m);
    __vector4 x, y, z, w;

    x = __vmsum4fp(v, t.r[0]);
    y = __vmsum4fp(v, t.r[1]);
    z = __vmsum4fp(v, t.r[2]);
    w = __vmsum4fp(v, t.r[3]);
    return __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
}

__vector4 *fn_8230A860(__vector4 *out, Self_8230A860 *self, __vector4 offset)
{
    __vector4 half;
    __vector4 center;
    __vector4 target;
    __vector4 up;
    __vector4 right;
    float side;

    up = __VMXGetReg(72);
    half = Replicate(0.5f);
    center = __vmaddfp(offset, half, __vmulfp(up, Replicate(4.0f)));
    if (fn_822C8A98(self->player->body, &target) != 0) {
        target = Transform4(target, &self->player->frame->transform);
    } else {
        target = self->player->frame->position;
    }
    side = target.vector4_f32[0] > 0.0f ? 2.0f : -2.0f;
    right = __VMXGetReg(73);
    *out = __vmulfp(__vmaddfp(Replicate(side), right, center), half);
    return out;
}
