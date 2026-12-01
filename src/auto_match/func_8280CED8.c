#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8280CED8 {
    __vector4 row[4];
} Matrix_8280CED8;

extern Matrix_8280CED8 fn_8280D630(__vector4 *determinant, Matrix_8280CED8 matrix);

int fn_8280CED8(const Matrix_8280CED8 *matrix, Matrix_8280CED8 *inverse)
{
    __vector4 det;
    Matrix_8280CED8 input;
    Matrix_8280CED8 result;
    __vector4 row0, row1, row2, row3;

    input.row[0] = matrix->row[0];
    input.row[1] = matrix->row[1];
    input.row[2] = matrix->row[2];
    input.row[3] = matrix->row[3];

    result = fn_8280D630(&det, input);
    row0 = result.row[0];
    row1 = result.row[1];
    row2 = result.row[2];
    row3 = result.row[3];
    inverse->row[0] = row0;
    inverse->row[1] = row1;
    inverse->row[2] = row2;
    inverse->row[3] = row3;
    return det.vector4_f32[0] != 0.0f;
}
