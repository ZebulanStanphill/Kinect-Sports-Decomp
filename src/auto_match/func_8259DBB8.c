#include "xdk/vectorintrinsics.h"
extern void *memcpy(void *, const void *, unsigned);

typedef struct {
    __vector4 rows[4];
} Matrix;

typedef struct {
    unsigned header[16];
    Matrix vectors[512];
    unsigned count;
} Buffer;

typedef struct {
    unsigned type;
    Buffer buffer;
    unsigned char data[0x2800];
    __vector4 origin;
    unsigned flags, mode;
    Matrix transforms[6];
    __vector4 axis0, axis1;
    Matrix bounds[2];
    float scale;
    unsigned mask;
    __vector4 vec0, vec1, vec2, vec3, vec4;
    __vector4 pair0[2], pair1[2], pair2[2], pair3[2];
    __vector4 vec5, vec6, vec7;
    unsigned a, b, c;
    float x, y, z, w, s, t, u, v;
    unsigned f, g, h;
    __vector4 vec8, vec9;
    float nearPlane, farPlane;
    __vector4 vec10;
    unsigned i, j;
} State;

static __forceinline void CopyMatrix(Matrix *dst, const Matrix *src)
{
    dst->rows[0] = src->rows[0];
    dst->rows[1] = src->rows[1];
    dst->rows[2] = src->rows[2];
    dst->rows[3] = src->rows[3];
}

static __forceinline void CopyBuffer(Buffer *dst, const Buffer *src)
{
    unsigned i;
    dst->header[0] = src->header[0];
    dst->header[1] = src->header[1];
    dst->header[2] = src->header[2];
    dst->header[3] = src->header[3];
    dst->header[4] = src->header[4];
    dst->header[5] = src->header[5];
    dst->header[6] = src->header[6];
    dst->header[7] = src->header[7];
    dst->header[8] = src->header[8];
    dst->header[9] = src->header[9];
    dst->header[10] = src->header[10];
    dst->header[11] = src->header[11];
    dst->header[12] = src->header[12];
    dst->header[13] = src->header[13];
    dst->header[14] = src->header[14];
    dst->header[15] = src->header[15];
    for (i = 0; i < 512; i++)
        CopyMatrix(&dst->vectors[i], &src->vectors[i]);
    dst->count = src->count;
}

void fn_8259DBB8(State *dst, const State *src)
{
    unsigned i;
    dst->type = src->type;
    CopyBuffer(&dst->buffer, &src->buffer);
    memcpy(dst->data, src->data, sizeof(dst->data));
    dst->origin = src->origin;
    dst->flags = src->flags;
    dst->mode = src->mode;
    CopyMatrix(&dst->transforms[0], &src->transforms[0]);
    CopyMatrix(&dst->transforms[1], &src->transforms[1]);
    CopyMatrix(&dst->transforms[2], &src->transforms[2]);
    CopyMatrix(&dst->transforms[3], &src->transforms[3]);
    CopyMatrix(&dst->transforms[4], &src->transforms[4]);
    CopyMatrix(&dst->transforms[5], &src->transforms[5]);
    dst->axis0 = src->axis0;
    dst->axis1 = src->axis1;
    for (i = 0; i < 2; i++)
        CopyMatrix(&dst->bounds[i], &src->bounds[i]);
    dst->scale = src->scale;
    dst->mask = src->mask;
    dst->vec0 = src->vec0;
    dst->vec1 = src->vec1;
    dst->vec2 = src->vec2;
    dst->vec3 = src->vec3;
    dst->vec4 = src->vec4;
    for (i = 0; i < 2; i++)
        dst->pair0[i] = src->pair0[i];
    for (i = 0; i < 2; i++)
        dst->pair1[i] = src->pair1[i];
    for (i = 0; i < 2; i++)
        dst->pair2[i] = src->pair2[i];
    for (i = 0; i < 2; i++)
        dst->pair3[i] = src->pair3[i];
    dst->vec5 = src->vec5;
    dst->vec6 = src->vec6;
    dst->vec7 = src->vec7;
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
    dst->s = src->s;
    dst->t = src->t;
    dst->u = src->u;
    dst->v = src->v;
    dst->f = src->f;
    dst->g = src->g;
    dst->h = src->h;
    dst->vec8 = src->vec8;
    dst->vec9 = src->vec9;
    dst->nearPlane = src->nearPlane;
    dst->farPlane = src->farPlane;
    dst->vec10 = src->vec10;
    dst->i = src->i;
    dst->j = src->j;
}
