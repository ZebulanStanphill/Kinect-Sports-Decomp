typedef struct Matrix_8280CD70 {
    float m[4][4];
} Matrix_8280CD70;

typedef struct Vec3_8280CD70 {
    float x;
    float y;
    float z;
} Vec3_8280CD70;

extern void fn_828105C8(Vec3_8280CD70 *out, float x, float y, float z);
extern void fn_8280BBD8(Matrix_8280CD70 *self, Vec3_8280CD70 *out);
extern void fn_8280CB70(const Matrix_8280CD70 *m2, const Matrix_8280CD70 *m1, Matrix_8280CD70 *out);
extern void fn_8281E1F0(void *rotation, Matrix_8280CD70 *m);

void fn_8280CD70(Matrix_8280CD70 *self, Vec3_8280CD70 *position, Vec3_8280CD70 *scale, void *rotation)
{
    Matrix_8280CD70 m;

    fn_828105C8(position, self->m[3][0], self->m[3][1], self->m[3][2]);
    fn_8280BBD8(self, scale);
    m.m[0][0] = 1.0f / scale->x;
    m.m[1][0] = 0.0f;
    m.m[2][0] = 0.0f;
    m.m[3][0] = 0.0f;
    m.m[0][1] = 0.0f;
    m.m[1][1] = 1.0f / scale->y;
    m.m[2][1] = 0.0f;
    m.m[3][1] = 0.0f;
    m.m[0][2] = 0.0f;
    m.m[1][2] = 0.0f;
    m.m[2][2] = 1.0f / scale->z;
    m.m[3][2] = 0.0f;
    m.m[0][3] = 0.0f;
    m.m[1][3] = 0.0f;
    m.m[2][3] = 0.0f;
    m.m[3][3] = 1.0f;
    fn_8280CB70(self, &m, &m);
    fn_8281E1F0(rotation, &m);
}
