typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __VMXGetReg(int n);

typedef struct Target_8230F100 {
    char pad0[0x130];
    __vector4 anchor;       /* 0x130 */
    __vector4 scale;        /* 0x140 */
    __vector4 offset;       /* 0x150 */
    int attached;           /* 0x160 */
} Target_8230F100;

typedef struct Body_8230F100 {
    char pad0[0x24];
    Target_8230F100 *target;    /* 0x24 */
    char pad28[0x58];
    __vector4 position;         /* 0x80 */
} Body_8230F100;

typedef struct Self_8230F100 {
    char pad0[0xc];
    Body_8230F100 *body;        /* 0xc */
    char pad10[0x13c];
    Target_8230F100 *attached;  /* 0x14c */
} Self_8230F100;

extern const float lbl_821CA45C[2];
extern __vector4 *fn_822B69A0(__vector4 *out, const Body_8230F100 *body);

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

static __forceinline __vector4 Vector3Cross(__vector4 a, __vector4 b)
{
    __vector4 a99, a135, b99, b135, r;

    b135 = __vpermwi(b, 135);
    a99 = __vpermwi(a, 99);
    a135 = __vpermwi(a, 135);
    b99 = __vpermwi(b, 99);
    r = __vmulfp(a99, b135);
    return __vnmsubfp(a135, b99, r);
}

int fn_8230F100(Self_8230F100 *self)
{
    Target_8230F100 *target = self->body->target;
    __vector4 position;
    __vector4 forward;
    __vector4 scaled;
    __vector4 right;
    __vector4 tmp;

    if (target != 0 && (self->attached != target || target->attached == 0)) {
        target->scale = VectorSet(lbl_821CA45C[1], lbl_821CA45C[1], lbl_821CA45C[1], 0.0f);
        position = self->body->position;
        forward = *fn_822B69A0(&tmp, self->body);
        scaled = __vmulfp(target->offset, target->scale);
        right = Vector3Cross(forward, __VMXGetReg(72));
        target->attached = 1;
        target->anchor = __vsubfp(position, __vmaddfp(right, __vspltw(__lvlx(&scaled.vector4_f32[0], 0), 0),
                                                      __vmulfp(forward, __vspltw(__lvlx(&scaled.vector4_f32[2], 0), 0))));
        self->attached = target;
        return 1;
    }
    return 0;
}
