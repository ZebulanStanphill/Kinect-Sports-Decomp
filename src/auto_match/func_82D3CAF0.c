typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __lvrx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vcmpgtfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vand(__vector4 a, __vector4 b);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vcfsx(__vector4 v, int shift);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Transform_82D3CAF0 {
    __vector4 col[4];           // 0x00 rotation columns, translation at col[3]
} Transform_82D3CAF0;

typedef struct BoxShape_82D3CAF0 {
    char pad0[0x10];
    float radius;               // 0x10
    char pad14[0xc];
    __vector4 halfExtents;      // 0x20
} BoxShape_82D3CAF0;

typedef struct Aabb_82D3CAF0 {
    __vector4 min;              // 0x00
    __vector4 max;              // 0x10
} Aabb_82D3CAF0;

extern const __vector4 lbl_821CA820;    /* abs mask */
extern const __vector4 lbl_8209AB20;    /* sign mask */

static __forceinline void CalcAabb(const Transform_82D3CAF0 *t, const __vector4 *halfExtents, float extraRadius, Aabb_82D3CAF0 *out)
{
    __vector4 xx, yy, zz, mx, a1, a2, extra, mn;

    xx = __vspltw(*halfExtents, 0);
    yy = __vspltw(*halfExtents, 1);
    zz = __vspltw(*halfExtents, 2);
    xx = __vmulfp(xx, t->col[0]);
    yy = __vmulfp(yy, t->col[1]);
    zz = __vmulfp(zz, t->col[2]);
    mx = __vand(xx, lbl_821CA820);
    a1 = __vand(yy, lbl_821CA820);
    a2 = __vand(zz, lbl_821CA820);
    extra.vector4_f32[0] = extraRadius;
    extra = __vspltw(extra, 0);
    mx = __vaddfp(mx, a1);
    a2 = __vaddfp(a2, extra);
    mx = __vaddfp(mx, a2);
    mn = __vxor(mx, lbl_8209AB20);
    {
        __vector4 pos = t->col[3];
        __vector4 hi = __vaddfp(mx, pos);
        __vector4 lo = __vaddfp(mn, pos);
        out->max = hi;
        out->min = lo;
    }
}

void fn_82D3CAF0(const BoxShape_82D3CAF0 *self, const Transform_82D3CAF0 *t, float tolerance, Aabb_82D3CAF0 *out)
{
    CalcAabb(t, &self->halfExtents, self->radius + tolerance, out);
}
