// Havok hkpCylinderShape::getAabb(localToWorld, tolerance, out) (vtable slot 0x1c): both end points
// transformed, aabb of the segment widened by the disk extents sqrt(1.01 - axis_i^2) * radius + tolerance.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __lvlx(const void *base, int offset);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vminfp(__vector4 a, __vector4 b);
__vector4 __vmaxfp(__vector4 a, __vector4 b);

double sqrt(double);
extern const __vector4 lbl_82132D70;   /* four 0.5f */

typedef struct Transform_82D41128 {
    __vector4 col[4];
} Transform_82D41128;

typedef struct CylinderShape_82D41128 {
    char pad0[0x10];
    float radius;           /* 0x10 */
    float cylRadius;        /* 0x14 */
    char pad18[0x8];
    __vector4 vertices[2];  /* 0x20 */
} CylinderShape_82D41128;

typedef struct Aabb_82D41128 {
    __vector4 min;
    __vector4 max;
} Aabb_82D41128;

static __forceinline __vector4 TransformPos(__vector4 v, __vector4 c0, __vector4 c1, __vector4 c2, __vector4 t)
{
    __vector4 r;

    r = __vmulfp(c0, __vspltw(v, 0));
    r = __vmaddfp(c1, __vspltw(v, 1), r);
    r = __vmaddfp(c2, __vspltw(v, 2), r);
    return __vaddfp(r, t);
}

static __forceinline void TransformPoints(const Transform_82D41128 *m, const __vector4 *in, int n, __vector4 *out)
{
    __vector4 c0 = m->col[0];
    __vector4 c1 = m->col[1];
    __vector4 c2 = m->col[2];
    __vector4 t = m->col[3];
    int i;

    i = n - 1;
    do {
        __vector4 v = in[i];
        out[i] = TransformPos(v, c0, c1, c2, t);
    } while (--i >= 0);
}

static __forceinline void Normalize3(__vector4 *v)
{
    __vector4 zero = __vspltisw(0);
    __vector4 len2 = __vmsum3fp(*v, *v);
    __vector4 e = __vrsqrtefp(len2);
    __vector4 halfLen2 = __vmulfp(len2, lbl_82132D70);
    e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
    e = __vsel(e, zero, __vcmpeqfp(zero, len2));
    *v = __vmulfp(*v, e);
}

void fn_82D41128(const CylinderShape_82D41128 *self, const Transform_82D41128 *localToWorld, float tolerance,
                 Aabb_82D41128 *out)
{
    __vector4 tol4;
    __vector4 axis;
    __vector4 mn;
    __vector4 ext;
    __vector4 r;
    float x, y, z;

    {
        __vector4 p[2];
        TransformPoints(localToWorld, self->vertices, 2, p);
        axis = __vsubfp(p[1], p[0]);
        mn = __vminfp(p[0], p[1]);
        out->max = __vmaxfp(p[0], p[1]);
    }
    tol4.vector4_f32[0] = self->radius + tolerance;
    tol4 = __vspltw(tol4, 0);
    Normalize3(&axis);
    x = axis.vector4_f32[0];
    y = axis.vector4_f32[1];
    z = axis.vector4_f32[2];
    axis.vector4_f32[0] = (float)sqrt(1.01f - x * x);
    axis.vector4_f32[1] = (float)sqrt(1.01f - y * y);
    axis.vector4_f32[2] = (float)sqrt(1.01f - z * z);
    r = __vspltw(__lvlx(&self->cylRadius, 0), 0);
    ext = __vmaddfp(axis, r, tol4);
    out->min = __vsubfp(mn, ext);
    out->max = __vaddfp(out->max, ext);
}
