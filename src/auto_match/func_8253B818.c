#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8253B818 {
    __vector4 rows[4];
} Matrix_8253B818;

double __fsel(double test, double nonnegative, double negative);

void fn_8253B818(Matrix_8253B818 matrix, __vector4 min, __vector4 max, __vector4 *outMin, __vector4 *outMax)
{
    int i;
    int j;

    *outMin = matrix.rows[3];
    *outMax = matrix.rows[3];
    for (i = 0; i < 3; ++i) {
        for (j = 0; j < 3; ++j) {
            float coefficient = matrix.rows[j].vector4_f32[i];
            float a = min.vector4_f32[j] * coefficient;
            float b = max.vector4_f32[j] * coefficient;
            float difference = a - b;
            outMin->vector4_f32[i] = (float)(__fsel(difference, b, a) + outMin->vector4_f32[i]);
            outMax->vector4_f32[i] = (float)(__fsel(difference, a, b) + outMax->vector4_f32[i]);
        }
    }
}
