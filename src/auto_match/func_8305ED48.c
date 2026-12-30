typedef struct Vec3_8305ED48 {
    float x;
    float y;
    float z;
} Vec3_8305ED48;

typedef struct Polygon_8305ED48 {
    char pad0[0x28];
    void *pool;   /* 0x28 */
    int *indices; /* 0x2c */
    int pad30;
    Vec3_8305ED48 normal; /* 0x34 */
} Polygon_8305ED48;

extern void fn_8305EB60(Polygon_8305ED48 *self, int count);
extern Vec3_8305ED48 *fn_83066770(void *plane);
extern Vec3_8305ED48 *fn_83066778(void *plane);
extern void fn_82810360(Vec3_8305ED48 *src, Vec3_8305ED48 *dst);
extern float fn_82809CB0(float x);
extern void fn_82810328(Vec3_8305ED48 *a, Vec3_8305ED48 *b, Vec3_8305ED48 *out);
extern void fn_82810240(Vec3_8305ED48 *a, Vec3_8305ED48 *b, Vec3_8305ED48 *out);
extern float fn_82810280(Vec3_8305ED48 *a, Vec3_8305ED48 *b);
extern int fn_83060570(void *pool, Vec3_8305ED48 *v);

void fn_8305ED48(Polygon_8305ED48 *self, void *plane, Vec3_8305ED48 *lo, Vec3_8305ED48 *hi)
{
    Vec3_8305ED48 v0;
    Vec3_8305ED48 v2;
    Vec3_8305ED48 v3;
    Vec3_8305ED48 v1;
    Vec3_8305ED48 e2;
    Vec3_8305ED48 e1;
    Vec3_8305ED48 cross;
    int axis;
    float d;

    fn_8305EB60(self, 4);
    fn_82810360(fn_83066770(plane), &self->normal);

    if (fn_82809CB0(self->normal.x) >= fn_82809CB0(self->normal.y) &&
        fn_82809CB0(self->normal.x) >= fn_82809CB0(self->normal.z)) {
        axis = 1;
        v0.y = lo->y;
        v0.z = hi->z;
        v1.y = lo->y;
        v1.z = lo->z;
        v2.y = hi->y;
        v2.z = lo->z;
        v3.y = hi->y;
        v3.z = hi->z;
    } else if (fn_82809CB0(self->normal.y) >= fn_82809CB0(self->normal.x) &&
               fn_82809CB0(self->normal.y) >= fn_82809CB0(self->normal.z)) {
        axis = 2;
        v0.x = lo->x;
        v0.z = hi->z;
        v1.x = hi->x;
        v1.z = hi->z;
        v2.x = hi->x;
        v2.z = lo->z;
        v3.x = lo->x;
        v3.z = lo->z;
    } else {
        axis = 3;
        v0.x = lo->x;
        v0.y = lo->y;
        v1.x = hi->x;
        v1.y = lo->y;
        v2.x = hi->x;
        v2.y = hi->y;
        v3.x = lo->x;
        v3.y = hi->y;
    }

    {
        float *nx = &self->normal.x;
        d = -(*nx * fn_83066778(plane)->x +
              (fn_83066778(plane)->y * self->normal.y + fn_83066778(plane)->z * self->normal.z));
    }

    switch (axis) {
    case 1: {
        float yLo = lo->y * self->normal.y;
        float zHi = hi->z * self->normal.z;
        float zLo = lo->z * self->normal.z;
        float yHi = hi->y * self->normal.y;
        float inv = 1.0f / self->normal.x;
        v0.x = -((zHi + yLo + d) * inv);
        v1.x = -((zLo + yLo + d) * inv);
        v2.x = -((yHi + zLo + d) * inv);
        v3.x = -((yHi + zHi + d) * inv);
        break;
    }
    case 2: {
        float zHi = hi->z * self->normal.z;
        float xLo = self->normal.x * lo->x;
        float xHi = self->normal.x * hi->x;
        float zLo = lo->z * self->normal.z;
        float inv = 1.0f / self->normal.y;
        v0.y = -((xLo + zHi + d) * inv);
        v1.y = -((xHi + zHi + d) * inv);
        v2.y = -((zLo + xHi + d) * inv);
        v3.y = -((zLo + xLo + d) * inv);
        break;
    }
    case 3: {
        float yLo = lo->y * self->normal.y;
        float xLo = self->normal.x * lo->x;
        float xHi = self->normal.x * hi->x;
        float yHi = hi->y * self->normal.y;
        float inv = 1.0f / self->normal.z;
        v0.z = -((xLo + yLo + d) * inv);
        v1.z = -((xHi + yLo + d) * inv);
        v2.z = -((yHi + xHi + d) * inv);
        v3.z = -((yHi + xLo + d) * inv);
        break;
    }
    }

    fn_82810328(&v3, &v0, &e1);
    fn_82810328(&v2, &v0, &e2);
    fn_82810240(&e1, &e2, &cross);
    if (fn_82810280(&cross, &self->normal) > 0.0f) {
        self->indices[0] = fn_83060570(self->pool, &v0);
        self->indices[3] = fn_83060570(self->pool, &v1);
        self->indices[2] = fn_83060570(self->pool, &v2);
        self->indices[1] = fn_83060570(self->pool, &v3);
    } else {
        self->indices[0] = fn_83060570(self->pool, &v0);
        self->indices[1] = fn_83060570(self->pool, &v1);
        self->indices[2] = fn_83060570(self->pool, &v2);
        self->indices[3] = fn_83060570(self->pool, &v3);
    }
}
