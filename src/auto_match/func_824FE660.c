/* Bounce response: reflects the object's velocity (0xbd0) and its last displacement
   (0x50 - 0xbc0) about the contact normal; both keep their lengths, are scaled by the given
   factor, and the displacement is shortened by (1 - friction) and offset by the contact point. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

extern const float lbl_821CA45C[2];

typedef struct Ball_824FE660 {
    char pad0[0x50];
    __vector4 position;          /* 0x50 */
    char pad60[0xbc0 - 0x60];
    __vector4 previous;          /* 0xbc0 */
    __vector4 velocity;          /* 0xbd0 */
} Ball_824FE660;

typedef struct Contact_824FE660 {
    float pad0;
    float friction;              /* 0x04 */
    char pad8[0x8];
    __vector4 point;             /* 0x10 */
    __vector4 normal;            /* 0x20 */
} Contact_824FE660;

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

static __forceinline __vector4 Length3(__vector4 v)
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
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Reflect3(__vector4 i, __vector4 n)
{
    __vector4 r = __vmsum3fp(i, n);
    r = __vaddfp(r, r);
    return __vnmsubfp(r, n, i);
}

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

void fn_824FE660(const Ball_824FE660 *ball, const Contact_824FE660 *contact, __vector4 *position,
                 __vector4 *velocity, __vector4 scale)
{
    __vector4 d = __vsubfp(ball->position, ball->previous);
    __vector4 v = ball->velocity;
    __vector4 dist = Length3(d);
    __vector4 speed = Length3(v);
    __vector4 nd = Normalize3(d);
    __vector4 nv = Normalize3(v);
    __vector4 rd = Reflect3(nd, contact->normal);
    __vector4 rv = Reflect3(nv, contact->normal);
    float k = (lbl_821CA45C[1] - contact->friction) * dist.vector4_f32[0];

    *position = __vmaddfp(__vmulfp(rd, scale), Replicate(k), contact->point);
    *velocity = __vmulfp(__vmulfp(rv, scale), Replicate(speed.vector4_f32[0]));
}
