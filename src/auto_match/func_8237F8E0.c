#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8237F8E0 {
    __vector4 row[4];
} Matrix_8237F8E0;

typedef struct ScreenPoint_8237F8E0 {
    float x;
    float y;
} ScreenPoint_8237F8E0;

typedef struct Camera_8237F8E0 {
    char reserved[0x20];
    char projectionData[1];
} Camera_8237F8E0;

extern void fn_82562A28(Matrix_8237F8E0 *out, void *data);
extern void fn_82562FD8(Matrix_8237F8E0 *out, void *data);
extern float lbl_8218E8E8;
extern float lbl_821CA45C[];

static __forceinline Matrix_8237F8E0 Multiply(const Matrix_8237F8E0 *a, const Matrix_8237F8E0 *b)
{
    __vector4 b02high = __vmrghw(b->row[0], b->row[2]);
    __vector4 b02low = __vmrglw(b->row[0], b->row[2]);
    __vector4 b13high = __vmrghw(b->row[1], b->row[3]);
    __vector4 b13low = __vmrglw(b->row[1], b->row[3]);
    __vector4 column0 = __vmrghw(b02high, b13high);
    __vector4 column1 = __vmrglw(b02high, b13high);
    __vector4 column2 = __vmrghw(b02low, b13low);
    __vector4 column3 = __vmrglw(b02low, b13low);
    Matrix_8237F8E0 result;
    __vector4 a0 = a->row[0];
    __vector4 a1 = a->row[1];
    __vector4 a2 = a->row[2];
    __vector4 a3 = a->row[3];

    result.row[2] = __vmrghw(__vmrghw(__vmsum4fp(a2, column0), __vmsum4fp(a2, column2)),
                            __vmrghw(__vmsum4fp(a2, column1), __vmsum4fp(a2, column3)));
    result.row[3] = __vmrghw(__vmrghw(__vmsum4fp(a3, column0), __vmsum4fp(a3, column2)),
                            __vmrghw(__vmsum4fp(a3, column1), __vmsum4fp(a3, column3)));
    result.row[1] = __vmrghw(__vmrghw(__vmsum4fp(a1, column0), __vmsum4fp(a1, column2)),
                            __vmrghw(__vmsum4fp(a1, column1), __vmsum4fp(a1, column3)));
    result.row[0] = __vmrghw(__vmrghw(__vmsum4fp(a0, column0), __vmsum4fp(a0, column2)),
                            __vmrghw(__vmsum4fp(a0, column1), __vmsum4fp(a0, column3)));
    return result;
}

ScreenPoint_8237F8E0 *fn_8237F8E0(ScreenPoint_8237F8E0 *out, Camera_8237F8E0 *camera,
                                 __vector4 point)
{
    Matrix_8237F8E0 view;
    Matrix_8237F8E0 projection;
    Matrix_8237F8E0 combined;
    __vector4 transformed;
    ScreenPoint_8237F8E0 projected;
    union {
        float value;
        unsigned int bits;
    } w;

    out->x = 0.0f;
    out->y = 0.0f;
    fn_82562A28(&view, camera->projectionData);
    fn_82562FD8(&projection, camera->projectionData);
    combined = Multiply(&view, &projection);
    transformed = __vmaddfp(combined.row[2], __vspltw(point, 2), combined.row[3]);
    transformed = __vmaddfp(__vspltw(point, 1), combined.row[1], transformed);
    transformed = __vmaddfp(__vspltw(point, 0), combined.row[0], transformed);
    w.value = transformed.w + lbl_8218E8E8;
    if (w.bits != 0) {
        float inverse = lbl_821CA45C[1] / w.value;
        projected.x = inverse * transformed.x;
        projected.y = inverse * transformed.y;
        *out = projected;
    }
    return out;
}
