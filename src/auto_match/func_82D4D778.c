typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vminfp(__vector4 a, __vector4 b);
__vector4 __vmaxfp(__vector4 a, __vector4 b);

extern const __vector4 lbl_82138750;   /* aabb min start (large) */
extern const __vector4 lbl_82138740;   /* aabb max start (small) */

typedef struct Aabb_82D4D778 {
    __vector4 min;
    __vector4 max;
} Aabb_82D4D778;

typedef struct Shape_82D4D778 {
    char pad00[0x18];
    __vector4 *vertices;             // 0x18
    int numVertices;                 // 0x1c
    char pad20[0x1c];
    float radius;                    // 0x3c
} Shape_82D4D778;

void fn_82CE5040(__vector4 *out, const void *transform, const __vector4 *in);

static __forceinline void Include(Aabb_82D4D778 *aabb, const __vector4 *p)
{
    aabb->min = __vminfp(aabb->min, *p);
    aabb->max = __vmaxfp(aabb->max, *p);
}

void fn_82D4D778(Shape_82D4D778 *self, const void *transform, float tolerance, Aabb_82D4D778 *out)
{
    __vector4 *max = &out->max;
    __vector4 v;
    __vector4 r;
    int i;

    {
        __vector4 lo = lbl_82138750;
        __vector4 hi = lbl_82138740;
        *max = hi;
        out->min = lo;
    }
    for (i = 0; i < self->numVertices; i++) {
        const __vector4 *verts = self->vertices;
        fn_82CE5040(&v, transform, &verts[i]);
        Include(out, &v);
    }
    v.vector4_f32[0] = self->radius + tolerance;
    r = __vspltw(v, 0);
    out->min = __vsubfp(out->min, r);
    *max = __vaddfp(*max, r);
}
