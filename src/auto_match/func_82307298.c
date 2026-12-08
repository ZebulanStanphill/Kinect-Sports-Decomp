typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __VMXGetReg(int n);

typedef struct Camera_82307298 {
    char pad0[0x130];
    __vector4 position;             /* 0x130 */
    __vector4 v140;                 /* 0x140 */
    __vector4 v150;                 /* 0x150 */
    int dirty;                      /* 0x160 */
} Camera_82307298;

typedef struct Owner_82307298 {
    char pad0[0x24];
    Camera_82307298 *camera;        /* 0x24 */
    char pad28[0x58];
    __vector4 target;               /* 0x80 */
} Owner_82307298;

typedef struct Self_82307298 {
    char pad0[0xc];
    Owner_82307298 *owner;          /* 0x0c */
    char pad10[0x10];
    __vector4 v20;                  /* 0x20 */
    __vector4 direction;            /* 0x30 */
    unsigned char active;           /* 0x40 */
    char pad41[0x6f];
    __vector4 position;             /* 0xb0 */
    __vector4 lastDirection;        /* 0xc0 */
} Self_82307298;

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

static __forceinline __vector4 Cross3(__vector4 a, __vector4 b)
{
    __vector4 t = __vmulfp(__vpermwi(a, 99), __vpermwi(b, 135));
    return __vnmsubfp(__vpermwi(a, 135), __vpermwi(b, 99), t);
}

void fn_82307298(Self_82307298 *self)
{
    Owner_82307298 *owner = self->owner;
    __vector4 dir = self->direction;
    Camera_82307298 *camera;
    __vector4 offset, side, pos, up;

    self->lastDirection = dir;
    self->position = self->v20;
    camera = owner->camera;
    if (camera == 0) {
        return;
    }
    self->active = 1;
    offset = __vmulfp(camera->v150, camera->v140);
    up = __VMXGetReg(72);
    side = Cross3(dir, up);
    pos = __vmulfp(dir, Replicate(offset.vector4_f32[2]));
    pos = __vmaddfp(side, Replicate(offset.vector4_f32[0]), pos);
    pos = __vsubfp(owner->target, pos);
    camera->dirty = 1;
    {
        __vector4 *p = &camera->position;
        *p = pos;
        self->position = *p;
    }
}
