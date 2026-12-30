#include "xdk/vectorintrinsics.h"

typedef struct {
    __vector4 r[4];
} Matrix;

typedef struct {
    char pad[0x4c];
    int value;
    __vector4 translation;
    char pad60[0x40];
    __vector4 scale;
    char padb0[0x10];
    __vector4 rotation;
    char padd0[0x7f0];
    char *model;
} Player;

typedef struct {
    void *vt;
    Player *player;
} Self;

extern void *fn_82573530(void *, const char *);
extern int fn_82533428(void *, Matrix, int, __vector4 *);

static __forceinline Matrix RotationQuaternion(__vector4 q)
{
    __vector4 zero = __vspltisw(0);
    __vector4 q0 = __vaddfp(q, q);
    __vector4 q1 = __vmulfp(q, q0);
    __vector4 c = __vupkd3d(zero, 1);
    __vector4 c1110 = __vpermwi(c, 254);
    __vector4 v0 = __vpermwi(q1, 64);
    __vector4 v1 = __vpermwi(q1, 164);
    __vector4 r0 = __vsubfp(c1110, v0);
    __vector4 r1, r2, v2;
    Matrix m;

    r0 = __vsubfp(r0, v1);
    r0 = __vrlimi(r0, c, 1, 3);
    v0 = __vpermwi(q, 7);
    v1 = __vpermwi(q0, 155);
    v0 = __vmulfp(v0, v1);
    v1 = __vspltw(q, 3);
    v2 = __vpermwi(q0, 99);
    v1 = __vmulfp(v1, v2);
    r1 = __vaddfp(v0, v1);
    r2 = __vsubfp(v0, v1);
    v0 = __vpermwi(r1, 66);
    v0 = __vrlimi(v0, r2, 6, 3);
    v1 = __vsldoi(r2, r1, 8);
    v1 = __vpermwi(v1, 136);
    v2 = __vpermwi(r0, 7);
    m.r[3] = __vpermwi(c, 171);
    m.r[2] = __vrlimi(v1, r0, 3, 0);
    m.r[1] = __vmrglw(v0, v2);
    m.r[0] = __vrlimi(r0, v0, 6, 3);
    return m;
}

static __forceinline __vector4 Row(__vector4 v, __vector4 x, __vector4 y, __vector4 z, __vector4 w)
{
    __vector4 a = __vmsum4fp(v, x), b = __vmsum4fp(v, y);
    __vector4 c = __vmsum4fp(v, z), d = __vmsum4fp(v, w);
    return __vmrghw(__vmrghw(a, c), __vmrghw(b, d));
}

static __forceinline Matrix Transform(Player *p)
{
    Matrix m = RotationQuaternion(p->rotation);
    __vector4 zero = __vspltisw(0), scale = p->scale;
    __vector4 a = __vmrghw(m.r[0], m.r[2]), b = __vmrghw(m.r[1], m.r[3]);
    __vector4 c = __vmrglw(m.r[0], m.r[2]), d = __vmrglw(m.r[1], m.r[3]);
    __vector4 x = __vmrghw(a, b), y = __vmrglw(a, b), z = __vmrghw(c, d), w = __vmrglw(c, d);
    Matrix t;
    t.r[0] = Row(__vrlimi(zero, scale, 8, 0), x, y, z, w);
    t.r[1] = Row(__vrlimi(zero, scale, 4, 0), x, y, z, w);
    t.r[2] = Row(__vrlimi(zero, scale, 2, 0), x, y, z, w);
    t.r[3] = Row(m.r[3], x, y, z, w);
    t.r[3] = __vaddfp(t.r[3], __vsel(p->translation, __VMXGetReg(77), __VMXGetReg(67)));
    return t;
}

__vector4 *fn_82321818(__vector4 *out, Self *self)
{
    __vector4 point = __VMXGetReg(77);
    void *locator = fn_82573530(self->player->model + 0x128, "gloveLocator");
    if (locator)
        fn_82533428(locator, Transform(self->player), self->player->value, &point);
    *out = point;
    return out;
}
