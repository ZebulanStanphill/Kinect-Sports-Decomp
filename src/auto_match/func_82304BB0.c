#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

typedef struct Control_82304BB0 Control_82304BB0;

typedef struct {
    char pad0[0x3c];
    unsigned char (*isVisible)(Control_82304BB0 *);
} ControlVt_82304BB0;

struct Control_82304BB0 {
    ControlVt_82304BB0 *vt;
};

typedef struct {
    char pad0[0x7d4];
    Control_82304BB0 control;
} Widget_82304BB0;

typedef struct Element_82304BB0 Element_82304BB0;

typedef struct {
    void *f0;
    Widget_82304BB0 *(*getWidget)(Element_82304BB0 *);
} ElementVt_82304BB0;

struct Element_82304BB0 {
    ElementVt_82304BB0 *vt;
};

typedef struct Item_82304BB0 {
    char pad0[0x14];
    Element_82304BB0 *element; /* 0x14 */
    char pad18[0xbc];
    int visible; /* 0xd4 */
    char padD8[0x58];
    __vector4 position; /* 0x130 */
    __vector4 offset;   /* 0x140 */
    __vector4 scale;    /* 0x150 */
} Item_82304BB0;

typedef struct Body_82304BB0 {
    char pad0[0x48];
    void *aim; /* 0x48 */
} Body_82304BB0;

typedef struct Player_82304BB0 {
    char pad0[0x1c];
    void *path; /* 0x1c */
    char pad20[0x4];
    Item_82304BB0 *item; /* 0x24 */
    char pad28[0xec];
    Body_82304BB0 *body; /* 0x114 */
} Player_82304BB0;

typedef struct Self_82304BB0 {
    char pad0[0xc];
    Player_82304BB0 *player; /* 0x0c */
    void *source;            /* 0x10 */
} Self_82304BB0;

extern void fn_822B76B8(Player_82304BB0 *player, void *source);
extern unsigned char fn_8288B760(Element_82304BB0 *element);
extern __vector4 *fn_822AA718(__vector4 *out, void *path);
extern void fn_822C6880(void *aim, __vector4 v);
extern float fn_8255A070(__vector4 v);
extern void fn_8253FDC8(float angle, float *s, float *c);
extern void fn_822C8C60(Body_82304BB0 *body, int a, int b, __vector4 position, __vector4 direction);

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

static __forceinline __vector4 Cross(__vector4 a, __vector4 b)
{
    __vector4 t = __vmulfp(__vpermwi(a, 99), __vpermwi(b, 135));
    return __vnmsubfp(__vpermwi(a, 135), __vpermwi(b, 99), t);
}

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

void fn_82304BB0(Self_82304BB0 *self)
{
    Item_82304BB0 *item;
    Control_82304BB0 *control;
    int visible;
    void *aim;
    __vector4 up;
    __vector4 axis;
    __vector4 direction;
    __vector4 base;
    __vector4 offset;
    __vector4 position;
    __vector4 rotation;
    float yaw;

    item = self->player->item;
    if (item == 0) {
        return;
    }
    fn_822B76B8(self->player, self->source);
    if (item->element != 0 && !fn_8288B760(item->element)) {
        control = &item->element->vt->getWidget(item->element)->control;
        visible = control->vt->isVisible(control);
    } else {
        visible = item->visible;
    }
    if (visible == 0) {
        return;
    }
    {
        __vector4 heading;

        fn_822AA718(&heading, self->player->path);
        up = __VMXGetReg(72);
        offset = __vmulfp(item->scale, item->offset);
        aim = self->player->body->aim;
        base = item->position;
        fn_822C6880(aim, __VMXGetReg(77));
        direction = heading;
    }
    axis = __VMXGetReg(72);
    yaw = fn_8255A070(direction);
    rotation = RotationNormal(Normalize3(axis), yaw);
    position = __vaddfp(base, __vmaddfp(Cross(direction, up), Replicate(offset.vector4_f32[0]),
                                        __vmulfp(direction, Replicate(offset.vector4_f32[2]))));
    fn_822C8C60(self->player->body, 0, 1, position, rotation);
}
