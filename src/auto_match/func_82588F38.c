#include "xdk/vectorintrinsics.h"

typedef struct {
    float x, y, z;
} Vec3;

typedef struct {
    Vec3 normal;
    float distance;
} Plane;

typedef struct {
    Vec3 points[6];
    Plane planes[6];
} Frustum;

typedef struct {
    __vector4 row[4];
} Matrix;

extern void fn_8253FDC8(float angle, float *s, float *c);
extern double __frsqrte(double);

static __forceinline void Set(Vec3 *p, float x, float y, float z)
{
    p->x = x;
    p->y = y;
    p->z = z;
}

static __forceinline __vector4 XYZ(__vector4 v)
{
    __vector4 w = __VMXGetReg(77), mask = __VMXGetReg(67);
    return __vsel(v, w, mask);
}

static __forceinline __vector4 Load(const Vec3 *p)
{
    __vector4 r = __lvrx(p, 12);
    __vector4 v = __vor(__lvlx(p, 0), __vsldoi(r, r, 4));
    return XYZ(v);
}

static __forceinline void Store(Vec3 *p, __vector4 v)
{
    v = XYZ(v);
    __stvewx(__vspltw(v, 0), p, 0);
    __stvewx(__vspltw(v, 1), p, 4);
    __stvewx(__vspltw(v, 2), p, 8);
}

static __forceinline __vector4 TransformNormal(Matrix m, __vector4 v)
{
    __vector4 a = __vmulfp(__vspltw(v, 2), m.row[2]);
    a = __vmaddfp(__vspltw(v, 1), m.row[1], a);
    return __vmaddfp(__vspltw(v, 0), m.row[0], a);
}

static __forceinline __vector4 TransformPoint(const Matrix *m, __vector4 v)
{
    __vector4 a = __vmaddfp(m->row[2], __vspltw(v, 2), m->row[3]);
    a = __vmaddfp(__vspltw(v, 1), m->row[1], a);
    return __vmaddfp(__vspltw(v, 0), m->row[0], a);
}

static __forceinline float Distance(Plane *p, Vec3 *point)
{
    __vector4 a = Load(&p->normal);
    __vector4 b = Load(point);
    __vector4 dot = __vmsum3fp(a, b);
    return dot.x;
}

void fn_82588F38(float fov, float aspect, float nearPlane, float farPlane, const Matrix *m, Frustum *out)
{
    float s, c, tanHalf, w, h;
    Frustum local;
    int i;
    fn_8253FDC8(fov * 0.008726646f, &s, &c);
    tanHalf = s / c;
    w = tanHalf * aspect * farPlane;
    h = tanHalf * farPlane;
    Set(&local.points[0], -(tanHalf * aspect * farPlane), h, -farPlane);
    Set(&local.points[1], w, h, -farPlane);
    Set(&local.points[2], -w, -(tanHalf * farPlane), -farPlane);
    Set(&local.points[3], w, -h, -farPlane);
    Set(&local.points[4], 0, 0, 0);
    Set(&local.points[5], 0, 0, -nearPlane);
    Set(&local.planes[0].normal, -farPlane, 0, w);
    Set(&local.planes[1].normal, farPlane, 0, w);
    Set(&local.planes[2].normal, 0, farPlane, h);
    Set(&local.planes[3].normal, 0, -farPlane, h);
    Set(&local.planes[4].normal, 0, 0, -farPlane);
    Set(&local.planes[5].normal, 0, 0, nearPlane);
    for (i = 0; i < 6; i++) {
        Vec3 *p = &local.planes[i].normal;
        float inv = (float)__frsqrte(p->x * p->x + p->y * p->y + p->z * p->z);
        p->x *= inv;
        p->y *= inv;
        p->z *= inv;
    }
    for (i = 0; i < 6; i++) {
        __vector4 normal = Load(&local.planes[i].normal);
        __vector4 result = TransformNormal(*m, normal);
        Store(&out->planes[i].normal, result);
    }
    for (i = 0; i < 6; i++) {
        __vector4 point = Load(&local.points[i]);
        __vector4 result = TransformPoint(m, point);
        Store(&out->points[i], result);
    }
    for (i = 0; i < 4; i++) {
        out->planes[i].distance = Distance(&out->planes[i], &out->points[4]);
    }
    out->planes[4].distance = Distance(&out->planes[4], &out->points[0]);
    out->planes[5].distance = Distance(&out->planes[5], &out->points[5]);
}
