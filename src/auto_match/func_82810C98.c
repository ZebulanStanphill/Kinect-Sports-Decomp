// Normalised half vector of two negated float3 directions (XMLoadFloat3 / XMVector3Normalize /
// XMStoreFloat3 shapes, fn_82810B78 inlined); a zero sum is copied as it is.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __lvrx(const void *base, int offset);
__vector4 __vsldoi(__vector4 a, __vector4 b, int shift);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Float3_82810C98 {
    float x, y, z;
} Float3_82810C98;

static __forceinline __vector4 LoadFloat3(const Float3_82810C98 *src)
{
    __vector4 vl, vr;

    vr = __lvrx(src, 12);
    vl = __lvlx(src, 0);
    vr = __vsldoi(vr, vr, 1 << 2);
    return __vor(vl, vr);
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

static __forceinline void StoreFloat3(Float3_82810C98 *dst, __vector4 v)
{
    __vector4 x = __vspltw(v, 0);
    __vector4 y = __vspltw(v, 1);
    __vector4 z = __vspltw(v, 2);
    __stvewx(x, dst, 0);
    __stvewx(y, dst, 4);
    __stvewx(z, dst, 8);
}

static __forceinline void NormalizeFloat3(const Float3_82810C98 *src, Float3_82810C98 *dst)
{
    __vector4 v = LoadFloat3(src);
    v = Normalize3(v);
    StoreFloat3(dst, v);
}

void fn_82810C98(const Float3_82810C98 *a, const Float3_82810C98 *b, Float3_82810C98 *out)
{
    Float3_82810C98 na, nb;

    na.x = -a->x;
    na.y = -a->y;
    na.z = -a->z;
    nb.y = -b->y;
    nb.x = -b->x;
    nb.z = -b->z;
    NormalizeFloat3(&na, &na);
    NormalizeFloat3(&nb, &nb);
    na.z = nb.z + na.z;
    na.x = nb.x + na.x;
    na.y = nb.y + na.y;
    if (na.z * na.z + na.x * na.x + na.y * na.y > 0.0f)
        NormalizeFloat3(&na, out);
    else
        *out = na;
}
