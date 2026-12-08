// Moves a body's offset by a rotation (fn_8255AE78 by -body->angle), places the offset at scale along the
// normalised direction from the other body of the pair, lets fn_82321D30 adjust a point one more scale
// further out, applies it to this body and the remaining correction to the offset and the other body.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __VMXGetReg(int n);

typedef struct Body_82455A30 {
    char pad0[0x2c];
    int id;                  /* 0x2c */
    char pad30[0x50];
    __vector4 position;      /* 0x80 */
    char pad90[0x520];
    int limiter;             /* 0x5b0 */
    char pad5b4[0x17c];
    __vector4 anchor;        /* 0x730 */
    float angle;             /* 0x740 */
} Body_82455A30;

typedef struct Pair_82455A30 Pair_82455A30;
typedef struct PairVtbl_82455A30 {
    void *slot0;
    void *slot1;
    void *slot2;
    Body_82455A30 *(*GetOther)(Pair_82455A30 *self, Body_82455A30 *body);
} PairVtbl_82455A30;
struct Pair_82455A30 {
    const PairVtbl_82455A30 *vt;
};

typedef struct Separator_82455A30 {
    char pad0[0x10];
    __vector4 offset;        /* 0x10 */
    float scale;             /* 0x20 */
    Pair_82455A30 *pair;     /* 0x24 */
} Separator_82455A30;

void fn_82455E58(Separator_82455A30 *self, int id, __vector4 v);
__vector4 fn_8255AE78(__vector4 v, float angle);
void fn_82321D30(__vector4 *out, int limiter, Body_82455A30 *body, __vector4 v);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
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

static __forceinline __vector4 Limit(Body_82455A30 *body, __vector4 v)
{
    __vector4 r;
    fn_82321D30(&r, body->limiter, body, v);
    return r;
}

void fn_82455A30(Separator_82455A30 *self, Body_82455A30 *body)
{
    Body_82455A30 *other = self->pair->vt->GetOther(self->pair, body);
    __vector4 offset, pos, dir, far, out, limited, delta;

    offset = self->offset;
    pos = __vaddfp(offset, fn_8255AE78(__vsubfp(body->position, offset), -body->angle));
    dir = Normalize3(__vsubfp(pos, other->anchor));
    self->offset = __vmaddfp(dir, Replicate(self->scale), other->anchor);
    far = __vmaddfp(dir, Replicate(self->scale), self->offset);
    limited = Limit(body, far);
    fn_82455E58(self, body->id, limited);
    delta = __vsubfp(limited, far);
    {
        __vector4 o = self->offset;
        __vector4 a = other->anchor;
        self->offset = __vaddfp(o, delta);
        fn_82455E58(self, other->id, __vaddfp(a, delta));
    }
}
