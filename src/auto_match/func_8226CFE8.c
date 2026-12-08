/* Projects a world point to 1280x720 screen coordinates through the camera's view and projection
   matrices; returns 0 for points behind the camera. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vmrghw(__vector4 a, __vector4 b);
__vector4 __vmrglw(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);

typedef struct Vec3_8226CFE8 {
    float x;
    float y;
    float z;
} Vec3_8226CFE8;

typedef __declspec(align(16)) struct Float4_8226CFE8 {
    float x;
    float y;
    float z;
    float w;
} Float4_8226CFE8;

typedef struct Point_8226CFE8 {
    float x;
    float y;
} Point_8226CFE8;

typedef struct Matrix_8226CFE8 {
    __vector4 r[4];
} Matrix_8226CFE8;

typedef struct Camera_8226CFE8 {
    char pad000[0xc0];
    Matrix_8226CFE8 view;       /* 0x0c0 */
    Matrix_8226CFE8 projection; /* 0x100 */
} Camera_8226CFE8;

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

static __forceinline Matrix_8226CFE8 Transpose(const Matrix_8226CFE8 *m)
{
    Matrix_8226CFE8 p;
    Matrix_8226CFE8 t;

    p.r[0] = __vmrghw(m->r[0], m->r[2]);
    p.r[1] = __vmrghw(m->r[1], m->r[3]);
    p.r[2] = __vmrglw(m->r[0], m->r[2]);
    p.r[3] = __vmrglw(m->r[1], m->r[3]);
    t.r[0] = __vmrghw(p.r[0], p.r[1]);
    t.r[1] = __vmrglw(p.r[0], p.r[1]);
    t.r[2] = __vmrghw(p.r[2], p.r[3]);
    t.r[3] = __vmrglw(p.r[2], p.r[3]);
    return t;
}

static __forceinline __vector4 Transform(__vector4 v, const Matrix_8226CFE8 *m)
{
    Matrix_8226CFE8 t = Transpose(m);
    __vector4 x, y, z, w;

    x = __vmsum4fp(v, t.r[0]);
    y = __vmsum4fp(v, t.r[1]);
    z = __vmsum4fp(v, t.r[2]);
    w = __vmsum4fp(v, t.r[3]);
    return __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
}

int fn_8226CFE8(Camera_8226CFE8 *camera, const Vec3_8226CFE8 *position, Point_8226CFE8 *screen)
{
    __vector4 v;
    float sx;
    float sy;

    {
        Float4_8226CFE8 point;

        point.x = position->x;
        point.y = position->y;
        point.z = position->z;
        point.w = 1.0f;
        v = *(__vector4 *)&point;
    }
    v = Transform(v, &camera->view);
    if (v.vector4_f32[2] > -1.0e-05f) {
        return 0;
    }
    v = Transform(v, &camera->projection);
    if (v.vector4_f32[3] != 0.0f) {
        float scale = 1.0f / v.vector4_f32[3];

        sx = scale * v.vector4_f32[0];
        sy = scale * v.vector4_f32[1];
    } else {
        sx = 0.0f;
        sy = 0.0f;
    }
    screen->x = fn_82539560(sx, -1.0f, 1.0f, 0.0f, 1280.0f);
    screen->y = fn_82539560(sy, -1.0f, 1.0f, 720.0f, 0.0f);
    return 1;
}
