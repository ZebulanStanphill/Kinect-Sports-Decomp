#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8280CFA0 {
    __vector4 row[4];
} Matrix_8280CFA0;

extern Matrix_8280CFA0 fn_8280D630(__vector4 *determinant, Matrix_8280CFA0 matrix);

void fn_8280CFA0(const Matrix_8280CFA0 *matrix, Matrix_8280CFA0 *inverse, float *determinant)
{
    __vector4 det;
    Matrix_8280CFA0 input;
    Matrix_8280CFA0 result;
    __vector4 row0, row1, row2, row3;
    float value;

    input.row[0] = matrix->row[0];
    input.row[1] = matrix->row[1];
    input.row[2] = matrix->row[2];
    input.row[3] = matrix->row[3];

    result = fn_8280D630(&det, input);
    row0 = result.row[0];
    row1 = result.row[1];
    row2 = result.row[2];
    row3 = result.row[3];
    value = det.vector4_f32[0];
    inverse->row[0] = row0;
    inverse->row[1] = row1;
    inverse->row[2] = row2;
    inverse->row[3] = row3;
    *determinant = value;
}
