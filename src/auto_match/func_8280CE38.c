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
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vupkd3d(__vector4 v, int type);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vmrglw(__vector4 a, __vector4 b);

typedef struct Float4_8280CE38 {
    float x, y, z, w;
} Float4_8280CE38;

typedef struct Matrix_8280CE38 {
    __vector4 r[4];
} Matrix_8280CE38;

static __forceinline __vector4 LoadFloat4(const Float4_8280CE38 *src)
{
    __vector4 vl, vr;

    vl = __lvlx(src, 0);
    vr = __lvrx(src, 16);
    return __vor(vl, vr);
}

Matrix_8280CE38 fn_8280CE38(const Float4_8280CE38 *quaternion)
{
    Matrix_8280CE38 M;
    __vector4 q = LoadFloat4(quaternion);
    __vector4 q0, q1, v0, v1, v2, r0, r1, r2, zo, c1110;

    q0 = __vaddfp(q, q);
    q1 = __vmulfp(q, q0);

    zo = __vupkd3d(__vspltisw(0), 1);
    c1110 = __vpermwi(zo, 254);

    v0 = __vpermwi(q1, 64);
    v1 = __vpermwi(q1, 164);
    r0 = __vsubfp(c1110, v0);
    r0 = __vsubfp(r0, v1);
    r0 = __vrlimi(r0, zo, 1, 3);

    v0 = __vpermwi(q, 7);
    v1 = __vpermwi(q0, 155);
    v0 = __vmulfp(v0, v1);

    v1 = __vspltw(q, 3);
    v2 = __vpermwi(q0, 99);
    v1 = __vmulfp(v1, v2);

    r1 = __vaddfp(v0, v1);
    r2 = __vsubfp(v0, v1);

    v0 = __vpermwi(r1, 66);
    v1 = __vsldoi(r2, r1, 8);
    v2 = __vpermwi(r0, 7);
    v0 = __vrlimi(v0, r2, 6, 3);
    v1 = __vpermwi(v1, 136);
    M.r[0] = __vrlimi(r0, v0, 6, 3);
    M.r[1] = __vmrglw(v0, v2);
    M.r[2] = __vrlimi(v1, r0, 3, 0);
    M.r[3] = __vpermwi(zo, 171);
    return M;
}
