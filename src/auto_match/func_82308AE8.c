// Re-targets the follower to the context's current target: resets the target's scale to the
// reserved v75 constant, places the target at the context's anchor minus
// (forward x up) * offset.x + forward * offset.z, and refreshes the cached forward vector.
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

typedef struct Vec_82308AE8 {
    __vector4 v;
} Vec_82308AE8;

typedef struct Placement_82308AE8 {
    __vector4 position;   /* 0x00 */
    __vector4 scale;      /* 0x10 */
    __vector4 offset;     /* 0x20 */
    int placed;           /* 0x30 */
} Placement_82308AE8;

typedef struct Target_82308AE8 {
    char pad0[0x130];
    __vector4 position;   /* 0x130 */
    __vector4 scale;      /* 0x140 */
    __vector4 offset;     /* 0x150 */
    int placed;           /* 0x160 */
} Target_82308AE8;

typedef struct Context_82308AE8 {
    char pad0[0x24];
    Target_82308AE8 *target;   /* 0x24 */
    char pad28[0x58];
    __vector4 anchor;          /* 0x80 */
} Context_82308AE8;

typedef struct Follower_82308AE8 {
    char pad0[0xc];
    Context_82308AE8 *context;   /* 0x0c */
    int mode;                    /* 0x10 */
    Target_82308AE8 *current;    /* 0x14 */
    char pad18[8];
    __vector4 position;          /* 0x20 */
    __vector4 forward;           /* 0x30 */
} Follower_82308AE8;

extern Vec_82308AE8 fn_822C4448(Context_82308AE8 *context, int mode, int a, unsigned char b);

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 Cross(__vector4 a, __vector4 b)
{
    __vector4 r;

    r = __vmulfp(__vpermwi(a, 99), __vpermwi(b, 135));
    return __vnmsubfp(__vpermwi(a, 135), __vpermwi(b, 99), r);
}

static __forceinline __vector4 CrossUp(__vector4 a)
{
    __vector4 r;

    r = __vmulfp(__vpermwi(a, 99), __vpermwi(__VMXGetReg(72), 135));
    return __vnmsubfp(__vpermwi(a, 135), __vpermwi(__VMXGetReg(72), 99), r);
}

int fn_82308AE8(Follower_82308AE8 *self)
{
    Target_82308AE8 *target = self->context->target;
    __vector4 *scale;
    __vector4 forward;
    __vector4 offset;
    __vector4 side;
    __vector4 pos;

    if (target != 0) {
        if (self->current != target) {
            target->scale = __VMXGetReg(75);
            forward = fn_822C4448(self->context, self->mode, 1, 0).v;
            self->forward = forward;
            offset = __vmulfp(target->offset, target->scale);
            side = Cross(forward, __VMXGetReg(72));
            pos = __vmaddfp(side, Replicate(offset.vector4_f32[0]), __vmulfp(forward, Replicate(offset.vector4_f32[2])));
            pos = __vsubfp(self->context->anchor, pos);
            target->position = pos;
            target->placed = 1;
            self->position = pos;
            self->forward = fn_822C4448(self->context, self->mode, 1, 1).v;
            self->current = target;
        }
        return 1;
    }
    return 0;
}
