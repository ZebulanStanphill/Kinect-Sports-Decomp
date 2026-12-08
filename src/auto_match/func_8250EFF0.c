/* Builds a shape descriptor for a resource: looks the resource up (fn_8251F720), measures it
   with a temporary bounds object (fn_827FA000 / fn_827FA140), and stores the scale, the
   length of the scaled centre and its direction; releases the resource reference afterwards. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

extern const float lbl_821CA45C[2];
void *memset(void *, int, unsigned int);

typedef struct Bounds_8250EFF0 {
    char pad0[0xc8];
    float centerX;               /* 0xc8 */
    float centerY;               /* 0xcc */
    float centerZ;               /* 0xd0 */
    char padD4[0x100 - 0xd4];
} Bounds_8250EFF0;

typedef struct Shape_8250EFF0 {
    float direction[4];          /* 0x00 */
    float length;                /* 0x10 */
    float scale;                 /* 0x14 */
    unsigned int id;             /* 0x18 */
    unsigned int kind;           /* 0x1c */
} Shape_8250EFF0;

extern void *fn_8251F720(unsigned int *id, int flags);
extern void fn_827FA000(Bounds_8250EFF0 *bounds, void *resource);
extern float fn_827FA140(Bounds_8250EFF0 *bounds);
extern void fn_8251FA58(void *resource);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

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

Shape_8250EFF0 *fn_8250EFF0(Shape_8250EFF0 *shape, unsigned int *id, unsigned int *kind)
{
    void *resource;
    Bounds_8250EFF0 bounds;
    __vector4 center, length;

    memset(shape->direction, 0, sizeof(shape->direction));
    shape->length = 0.0f;
    shape->scale = 0.0f;
    shape->id = *id;
    shape->kind = *kind;
    resource = fn_8251F720(id, 0);
    fn_827FA000(&bounds, resource);
    shape->scale = fn_827FA140(&bounds);
    center = VectorSet(bounds.centerX, bounds.centerY, bounds.centerZ, 0.0f);
    center = __vmulfp(center, Replicate(lbl_821CA45C[1] / shape->scale));
    length = Length3(center);
    shape->length = length.vector4_f32[0];
    *(__vector4 *)shape->direction = Normalize3(center);
    if (resource != 0) {
        fn_8251FA58(resource);
    }
    return shape;
}
