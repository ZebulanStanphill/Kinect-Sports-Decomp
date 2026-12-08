#include "xdk/vectorintrinsics.h"

typedef struct Origin_825E4D88 {
    float x;
    float y;
    float z;
} Origin_825E4D88;

typedef struct Matrix_825E4D88 {
    __vector4 rows[4];
} Matrix_825E4D88;

extern const float lbl_821CA45C[2];
extern const float ltcg_pool_0_0f;
extern int fn_8284C850(void *);
extern int fn_8284C858(void *);
extern void fn_828389E0(void *, unsigned int, unsigned int);
extern void fn_8257F5C0(Matrix_825E4D88 *, Origin_825E4D88, __vector4, __vector4);
extern void fn_82545160(void *, const Matrix_825E4D88 *);

void fn_825E4D88(void *view, const float *angles, const float *scale, float angle, void *output,
                 unsigned int pass)
{
    Origin_825E4D88 origin;
    Matrix_825E4D88 matrix;
    __vector4 rotation;
    __vector4 position;
    __vector4 zero;
    __vector4 homogeneous;
    float x;
    float y;

    origin.y = angle;
    origin.x = ltcg_pool_0_0f;
    origin.z = ltcg_pool_0_0f;
    y = (float)fn_8284C858(view) * scale[1] * 0.5f;
    x = (float)fn_8284C850(view) * scale[0] * 0.5f;

    rotation = __vrlimi(__lvlx(angles, 0), __lvlx(angles, 4), 4, 3);
    position = __vrlimi(__lvlx(&x, 0), __lvlx(&y, 0), 4, 3);
    zero = __lvlx(&ltcg_pool_0_0f, 0);
    homogeneous = __vrlimi(__lvlx(lbl_821CA45C, 4), zero, 4, 3);
    rotation = __vrlimi(rotation, __vrlimi(zero, zero, 4, 3), 3, 2);
    position = __vrlimi(position, homogeneous, 3, 2);
    fn_8257F5C0(&matrix, origin, rotation, position);
    fn_828389E0(view, 0, pass);
    fn_82545160(output, &matrix);
}
