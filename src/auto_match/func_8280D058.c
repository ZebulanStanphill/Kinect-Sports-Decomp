#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8280D058 {
    __vector4 row[4];
} Matrix_8280D058;

extern Matrix_8280D058 fn_8280D630(__vector4 *determinant, Matrix_8280D058 matrix);

/* Inverts the matrix (fn_8280D630) and stores the transpose of the result. */
int fn_8280D058(const Matrix_8280D058 *matrix, Matrix_8280D058 *out)
{
    __vector4 det;
    Matrix_8280D058 input;
    Matrix_8280D058 result;

    input.row[0] = matrix->row[0];
    input.row[1] = matrix->row[1];
    input.row[2] = matrix->row[2];
    input.row[3] = matrix->row[3];

    result = fn_8280D630(&det, input);
    out->row[0] = __vmrghw(__vmrghw(result.row[0], result.row[2]), __vmrghw(result.row[1], result.row[3]));
    out->row[1] = __vmrglw(__vmrghw(result.row[0], result.row[2]), __vmrghw(result.row[1], result.row[3]));
    out->row[2] = __vmrghw(__vmrglw(result.row[0], result.row[2]), __vmrglw(result.row[1], result.row[3]));
    out->row[3] = __vmrglw(__vmrglw(result.row[0], result.row[2]), __vmrglw(result.row[1], result.row[3]));
    return det.vector4_f32[0] != 0.0f;
}
