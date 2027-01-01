#include "xdk/vectorintrinsics.h"

extern double fabs(double);

typedef union Matrix_82D064E8 {
    float m[16];
    __vector4 col[4];
} Matrix_82D064E8;

int fn_82D064E8(Matrix_82D064E8 *self, float epsilon)
{
    const float *m = self->m;
    Matrix_82D064E8 adj;
    float *a = adj.m;
    float s0 = m[0] * m[5] - m[1] * m[4];
    float s1 = m[9] * m[0] - m[8] * m[1];
    float s2 = m[13] * m[0] - m[12] * m[1];
    float s3 = m[9] * m[4] - m[8] * m[5];
    float s4 = m[13] * m[4] - m[12] * m[5];
    float s5 = m[13] * m[8] - m[12] * m[9];
    float c0 = m[2] * m[7] - m[3] * m[6];
    float c1 = m[11] * m[2] - m[10] * m[3];
    float c2 = m[15] * m[2] - m[14] * m[3];
    float c3 = m[11] * m[6] - m[10] * m[7];
    float c4 = m[15] * m[6] - m[14] * m[7];
    float c5 = m[15] * m[10] - m[14] * m[11];
    float det = c5 * s0 - c4 * s1 + c2 * s3 + c3 * s2 - c1 * s4 + c0 * s5;
    float inverse = 1.0f / det;
    __vector4 scale = __vspltw(__lvlx(&inverse, 0), 0);
    if (fabs(det) <= epsilon)
        return 1;
    a[0] = m[5] * c5 - m[9] * c4 + m[13] * c3;
    a[1] = m[9] * c2 - m[1] * c5 - m[13] * c1;
    a[2] = m[1] * c4 - m[5] * c2 + m[13] * c0;
    a[3] = m[5] * c1 - m[1] * c3 - m[9] * c0;
    a[4] = m[8] * c4 - m[4] * c5 - m[12] * c3;
    a[5] = m[0] * c5 - m[8] * c2 + m[12] * c1;
    a[6] = m[4] * c2 - m[0] * c4 - m[12] * c0;
    a[7] = m[0] * c3 - m[4] * c1 + m[8] * c0;
    a[8] = m[7] * s5 - m[11] * s4 + m[15] * s3;
    a[9] = m[11] * s2 - m[3] * s5 - m[15] * s1;
    a[10] = m[3] * s4 - m[7] * s2 + m[15] * s0;
    a[11] = m[7] * s1 - m[3] * s3 - m[11] * s0;
    a[12] = m[10] * s4 - m[6] * s5 - m[14] * s3;
    a[13] = m[2] * s5 - m[10] * s2 + m[14] * s1;
    a[14] = m[6] * s2 - m[2] * s4 - m[14] * s0;
    a[15] = m[2] * s3 - m[6] * s1 + m[10] * s0;
    self->col[0] = __vmulfp(adj.col[0], scale);
    self->col[1] = __vmulfp(adj.col[1], scale);
    self->col[2] = __vmulfp(adj.col[2], scale);
    self->col[3] = __vmulfp(adj.col[3], scale);
    return 0;
}
