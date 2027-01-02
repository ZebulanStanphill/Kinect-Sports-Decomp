#include "xdk/vectorintrinsics.h"

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 v0, v1, v2, v3;

    v0 = __lvlx(&x, 0);
    v1 = __lvlx(&y, 0);
    v2 = __lvlx(&z, 0);
    v3 = __lvlx(&w, 0);
    v0 = __vrlimi(v0, v1, 0x4, 3);
    v2 = __vrlimi(v2, v3, 0x4, 3);
    v0 = __vrlimi(v0, v2, 0x3, 2);
    return v0;
}

typedef union {
    __vector4 rows[4];
    float m[4][4];
} Matrix;

typedef struct {
    char pad[16];
    Matrix view, projection;
    __vector4 colour, light;
    char padb0[8];
    int params[3];
} Icon;

extern Matrix lbl_8329EAD0;
extern float fn_828094D0(float);
extern float __fres(float);

static __forceinline void Identity(Matrix *dst, const Matrix *src)
{
    dst->rows[0] = src->rows[0];
    dst->rows[1] = src->rows[1];
    dst->rows[2] = src->rows[2];
    dst->rows[3] = src->rows[3];
}

void fn_822824E8(Icon *self, int *params, float scale, __vector4 colour)
{
    float x, y;
    Identity(&self->view, &lbl_8329EAD0);
    self->view.m[2][2] = -1.0f;
    x = __fres(fn_828094D0(0.165f));
    y = __fres(fn_828094D0(0.165f));
    self->projection.m[0][0] = x;
    self->projection.m[1][1] = y;
    self->projection.m[3][0] = self->projection.m[2][0] = self->projection.m[1][0] = 0;
    self->projection.m[3][1] = self->projection.m[2][1] = self->projection.m[0][1] = 0;
    self->projection.m[1][2] = self->projection.m[0][2] = 0;
    self->projection.m[2][2] = 1.0050251f;
    self->projection.m[3][2] = -0.5025126f;
    self->projection.m[1][3] = self->projection.m[0][3] = 0;
    self->projection.m[2][3] = 1;
    self->projection.m[3][3] = 0;
    self->colour = colour;
    {
        __vector4 p = colour;
        self->view.m[3][0] = -p.x;
        self->view.m[3][1] = -p.y;
    }
    self->view.m[3][2] = -(scale * -7.0f);
    self->params[0] = params[0];
    self->params[1] = params[1];
    self->params[2] = params[2];
    self->light = VectorSet(0.606061f, -0.242424f, -0.424242f, 0);
}
