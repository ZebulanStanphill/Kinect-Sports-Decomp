#include "xdk/vectorintrinsics.h"

typedef __declspec(align(16)) struct Matrix_82562820 {
    __vector4 r[4];
} Matrix_82562820;

typedef struct Frustum_82562820 {
    unsigned char data[0xa8];
} Frustum_82562820;

typedef struct Camera_82562820 {
    unsigned char pad00[0x10];
    __vector4 position; /* 0x10 */
    unsigned char pad20[0x20];
    __vector4 orientation; /* 0x40 */
    unsigned char pad50[0x10];
    float fovParam;  /* 0x60 */
    float nearPlane; /* 0x64 */
    float farPlane;  /* 0x68 */
    int fovMode;     /* 0x6c */
    unsigned char pad70[0x60];
    int dirty;                /* 0xd0 */
    Frustum_82562820 frustum; /* 0xd4 */
} Camera_82562820;

extern void fn_8253B050(Matrix_82562820 *out, Matrix_82562820 m);
extern void fn_8253FD00(int mode, float *out, float param);
extern float fn_82530740(void);
extern void fn_82588F38(float fov, float aspect, float nearPlane, float farPlane, const Matrix_82562820 *m,
                        Frustum_82562820 *out);
extern void *XMemCpy(void *dst, const void *src, unsigned int size);
extern const float ltcg_pool_0_0f;

static __forceinline __vector4 QuaternionConjugate(__vector4 q)
{
    __vector4 sign = __vspltisw(-1);

    sign = __vslw(sign, sign);
    return __vrlimi(__vxor(q, sign), q, 1, 0);
}

static __forceinline Matrix_82562820 TranslationFromVector(__vector4 v)
{
    Matrix_82562820 m;
    __vector4 c = __vupkd3d(__vspltisw(0), 1);

    m.r[3] = __vrlimi(c, v, 0xe, 0);
    m.r[1] = __vpermwi(c, 186);
    m.r[0] = __vpermwi(c, 234);
    m.r[2] = __vpermwi(c, 174);
    return m;
}

static __forceinline Matrix_82562820 RotationQuaternion(__vector4 q)
{
    Matrix_82562820 m;
    __vector4 zero = __vspltisw(0);
    __vector4 c = __vupkd3d(zero, 1);
    __vector4 c1110 = __vpermwi(c, 254);
    __vector4 c0001 = __vpermwi(c, 171);
    __vector4 q0 = __vaddfp(q, q);
    __vector4 q1 = __vmulfp(q, q0);
    __vector4 v0 = __vpermwi(q1, 64);
    __vector4 v1 = __vpermwi(q1, 164);
    __vector4 r0 = __vsubfp(__vsubfp(c1110, v0), v1);
    __vector4 t0, t1, r1, r2, s0, s1, s2;

    r0 = __vrlimi(r0, c, 1, 3);
    t0 = __vmulfp(__vpermwi(q, 7), __vpermwi(q0, 155));
    t1 = __vmulfp(__vspltw(q, 3), __vpermwi(q0, 99));
    r1 = __vaddfp(t0, t1);
    r2 = __vsubfp(t0, t1);
    s0 = __vrlimi(__vpermwi(r1, 66), r2, 6, 3);
    s1 = __vpermwi(__vsldoi(r2, r1, 8), 136);
    s2 = __vpermwi(r0, 7);
    m.r[0] = __vrlimi(r0, s0, 6, 3);
    m.r[1] = __vmrglw(s0, s2);
    m.r[2] = __vrlimi(s1, r0, 3, 0);
    m.r[3] = c0001;
    return m;
}

static __forceinline Matrix_82562820 MatrixMultiply(Matrix_82562820 a, Matrix_82562820 b)
{
    Matrix_82562820 res;
    __vector4 t0 = __vmrghw(b.r[0], b.r[2]);
    __vector4 t1 = __vmrghw(b.r[1], b.r[3]);
    __vector4 t2 = __vmrglw(b.r[0], b.r[2]);
    __vector4 t3 = __vmrglw(b.r[1], b.r[3]);
    __vector4 c1 = __vmrglw(t0, t1);
    __vector4 c2 = __vmrghw(t2, t3);
    __vector4 c3 = __vmrglw(t2, t3);
    __vector4 c0 = __vmrghw(t0, t1);

    res.r[0] = __vmrghw(__vmrghw(__vmsum4fp(a.r[0], c0), __vmsum4fp(a.r[0], c2)),
                        __vmrghw(__vmsum4fp(a.r[0], c1), __vmsum4fp(a.r[0], c3)));
    res.r[1] = __vmrghw(__vmrghw(__vmsum4fp(a.r[1], c0), __vmsum4fp(a.r[1], c2)),
                        __vmrghw(__vmsum4fp(a.r[1], c1), __vmsum4fp(a.r[1], c3)));
    res.r[2] = __vmrghw(__vmrghw(__vmsum4fp(a.r[2], c0), __vmsum4fp(a.r[2], c2)),
                        __vmrghw(__vmsum4fp(a.r[2], c1), __vmsum4fp(a.r[2], c3)));
    res.r[3] = __vmrghw(__vmrghw(__vmsum4fp(a.r[3], c0), __vmsum4fp(a.r[3], c2)),
                        __vmrghw(__vmsum4fp(a.r[3], c1), __vmsum4fp(a.r[3], c3)));
    return res;
}

void fn_82562820(Camera_82562820 *self, Frustum_82562820 *out)
{
    if (self->dirty != 0) {
        __vector4 q;
        __vector4 negPos;
        Matrix_82562820 trans;
        Matrix_82562820 rot;
        Matrix_82562820 view;
        Matrix_82562820 invView;
        float fov;

        negPos = __vxor(self->position, __VMXGetReg(65));
        trans = TranslationFromVector(negPos);
        q = QuaternionConjugate(self->orientation);
        rot = RotationQuaternion(q);
        view = MatrixMultiply(trans, rot);
        fn_8253B050(&invView, view);
        fov = ltcg_pool_0_0f;
        fn_8253FD00(self->fovMode, &fov, self->fovParam);
        fn_82588F38(fov, fn_82530740(), self->nearPlane, self->farPlane, &invView, &self->frustum);
        self->dirty = 0;
    }
    XMemCpy(out, &self->frustum, 0xa8);
}
