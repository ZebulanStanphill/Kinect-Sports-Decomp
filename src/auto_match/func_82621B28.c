#include "xdk/vectorintrinsics.h"

typedef struct {
    char pad[0x80];

    struct Matrix_82621B28 {
        float data[16];
    } matrix;

    __vector4 eye;
} Grid_82621B28;

extern const __vector4 lbl_832970C0[8];

static __forceinline __vector4 Replicate(float x)
{
    return __vspltw(__lvlx(&x, 0), 0);
}

extern void fn_82621E40(const __vector4 *, int, __vector4 *);
extern int fn_82622638(Grid_82621B28 *, const __vector4 *, const __vector4 *);
extern int fn_82621FB8(const __vector4 *, int, __vector4 *);

int fn_82621B28(Grid_82621B28 *self, const __vector4 *lo, const __vector4 *hi)
{
    int faces[6][4] = {{0, 1, 2, 4}, {1, 5, 4, 7}, {5, 3, 7, 6}, {3, 0, 6, 2}, {2, 4, 6, 7}, {1, 0, 5, 3}};
    __vector4 minPoint, maxPoint;
    __vector4 low, high;
    __vector4 points[8];
    __vector4 extent;
    int i;
    low = minPoint = Replicate(3.402823466e+38f);
    high = maxPoint = Replicate(-3.402823466e+38f);
    if (self->eye.x >= lo->x && self->eye.x <= hi->x && self->eye.y >= lo->y && self->eye.y <= hi->y &&
        self->eye.z >= lo->z && self->eye.z <= hi->z)
        return 1;

    extent = __vsubfp(*hi, *lo);
    for (i = 0; i < 8; ++i)
        points[i] = __vmaddfp(lbl_832970C0[i], extent, *lo);
    {
        __declspec(align(16)) struct Matrix_82621B28 m = self->matrix;
        __vector4 *rows = (__vector4 *)&m;
        for (i = 0; i < 8; ++i) {
            __vector4 zero = __VMXGetReg(77);
            __vector4 v = points[i];
            __vector4 p = __vmaddfp(__vspltw(v, 2), rows[2], rows[3]);
            p = __vmaddfp(__vspltw(v, 1), rows[1], p);
            p = __vmaddfp(__vspltw(v, 0), rows[0], p);
            points[i] = __vsel(p, zero, __VMXGetReg(67));
        }
    }
    for (i = 0; i < 8; ++i) {
        if (points[i].vector4_u32[3] & 0x80000000u)
            goto clip;
    }
    {
        fn_82621E40(points, 8, points);
        for (i = 0; i < 8; ++i) {
            minPoint = __vminfp(minPoint, points[i]);
            maxPoint = __vmaxfp(maxPoint, points[i]);
        }
        high = maxPoint;
        low = minPoint;
    }
    goto done;
clip:
    {
        for (i = 0; i < 6; ++i) {
            __vector4 face[4];
            __vector4 clipped[6];
            int count, j;
            face[0] = points[faces[i][0]];
            face[1] = points[faces[i][1]];
            face[2] = points[faces[i][2]];
            face[3] = points[faces[i][3]];
            count = fn_82621FB8(face, 4, clipped);
            fn_82621E40(clipped, count, clipped);
            for (j = 0; j < count; ++j) {
                minPoint = __vminfp(minPoint, clipped[j]);
                maxPoint = __vmaxfp(maxPoint, clipped[j]);
            }
        }
        high = maxPoint;
        low = minPoint;
    }
done:
    return fn_82622638(self, &low, &high);
}
