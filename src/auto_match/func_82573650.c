#include "xdk/vectorintrinsics.h"

typedef struct Float3_82573650 {
    float x, y, z;
} Float3_82573650;

typedef struct Matrix_82573650 {
    __vector4 r[4];
} Matrix_82573650;

typedef struct Marker_82573650 {
    char name[0x110];
    float angle;                    /* 0x110 */
    Float3_82573650 position;       /* 0x114 */
    char pad120[0xc];
    int bone;                       /* 0x12c */
    char pad130[0x148 - 0x130];
} Marker_82573650;

typedef struct Markers_82573650 {
    unsigned int count;
    Marker_82573650 items[1];
} Markers_82573650;

typedef struct Self_82573650 {
    char pad0[0x18];
    Markers_82573650 *markers;      /* 0x18 */
} Self_82573650;

typedef struct Model_82573650 {
    char pad0[0x44];
    int skeleton;                   /* 0x44 */
} Model_82573650;

extern int strncmp(const char *a, const char *b, unsigned int n);
extern void fn_8253FDC8(float angle, float *s, float *c);
extern void fn_82532C90(Matrix_82573650 *out, void *skeleton, int bone);

static __forceinline __vector4 LoadFloat3(const Float3_82573650 *src)
{
    __vector4 vl, vr;

    vr = __lvrx(src, 12);
    vl = __lvlx(src, 0);
    vr = __vsldoi(vr, vr, 1 << 2);
    return __vor(vl, vr);
}

static __forceinline __vector4 LoadFloat3W0(const Float3_82573650 *src)
{
    __vector4 v, zero, mask;

    v = LoadFloat3(src);
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    return __vsel(v, zero, mask);
}

static __forceinline __vector4 TransformCoord(__vector4 v, const Matrix_82573650 *m)
{
    __vector4 x, y, z, r, zero, mask;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    mask = __VMXGetReg(67);
    zero = __VMXGetReg(77);
    r = __vmaddfp(z, m->r[2], m->r[3]);
    r = __vmaddfp(y, m->r[1], r);
    r = __vmaddfp(x, m->r[0], r);
    return __vsel(r, zero, mask);
}

/* Finds the next "zapper" marker after start (or the first one) and returns it; *position gets
   its position, moved by the model's bone and then by transform when they are given. */
Marker_82573650 *fn_82573650(Self_82573650 *self, void **skeletons, Model_82573650 *model,
                             Matrix_82573650 *transform, __vector4 *position, Marker_82573650 *start)
{
    Marker_82573650 *it;
    Marker_82573650 *end;

    if (self->markers == 0)
        return 0;
    it = self->markers->items;
    end = it + self->markers->count;
    if (start != 0)
        it = start + 1;
    for (; it < end; it++) {
        if (strncmp("zapper", it->name, 0x80) == 0) {
            __vector4 rotation;
            *position = LoadFloat3W0(&it->position);
            fn_8253FDC8(it->angle * 0.5f, &rotation.z, &rotation.w);
            if (it->bone != -1) {
                Matrix_82573650 m;
                fn_82532C90(&m, skeletons[model != 0 ? model->skeleton : 0], it->bone);
                *position = TransformCoord(*position, &m);
            }
            if (transform != 0)
                *position = TransformCoord(*position, transform);
            return it;
        }
    }
    return 0;
}
