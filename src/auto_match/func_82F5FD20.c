#include "xdk/vectorintrinsics.h"

typedef struct Matrix_82F5FD20 {
    __vector4 r[4];
} Matrix_82F5FD20;

typedef struct Camera_82F5FD20 {
    char pad0[0x200];
    __vector4 eye;    /* 0x200 */
    __vector4 target; /* 0x210 */
    char pad220[0x180];
    Matrix_82F5FD20 view;     /* 0x3a0 */
    Matrix_82F5FD20 viewCopy; /* 0x3e0 */
    char pad420[0x900];
    __vector4 up; /* 0xd20 */
} Camera_82F5FD20;

extern __vector4 fn_82F53548(__vector4 v);
extern float fn_82F535C8(__vector4 v);
extern unsigned char fn_8306E8D8(float a, float b, float eps);
extern __vector4 fn_82F53528(__vector4 a, __vector4 b);
extern void fn_82F595E0(Matrix_82F5FD20 *out, __vector4 x, __vector4 y, __vector4 z);

static __forceinline void CopyMatrix(Matrix_82F5FD20 *dst, const Matrix_82F5FD20 *src)
{
    dst->r[0] = src->r[0];
    dst->r[1] = src->r[1];
    dst->r[2] = src->r[2];
    dst->r[3] = src->r[3];
}

/* Rebuilds the view orientation from eye, target and up; returns 0 when eye and target coincide. */
int fn_82F5FD20(Camera_82F5FD20 *self)
{
    __vector4 forward;
    __vector4 right;
    __vector4 up;
    Matrix_82F5FD20 m;

    forward = fn_82F53548(__vsubfp(self->target, self->eye));
    if (fn_8306E8D8(fn_82F535C8(forward), 0.0f, 1e-5f)) {
        return 0;
    }
    forward = fn_82F53548(forward);
    right = fn_82F53548(fn_82F53528(forward, self->up));
    up = fn_82F53528(right, forward);
    fn_82F595E0(&m, right, forward, up);
    CopyMatrix(&self->view, &m);
    CopyMatrix(&self->viewCopy, &m);
    return 1;
}
