#include "xdk/vectorintrinsics.h"

typedef struct Grid_82384DC0 {
    char pad0[0x10];
    float width, height, offset;
    int pad1c;
    int cells[5][7];
} Grid_82384DC0;

extern float fn_823850E0(float, int);

static __forceinline void FirstCell(Grid_82384DC0 *self, unsigned *x, unsigned *y)
{
    unsigned i, j;
    /* Unsigned sentinels also skip the count loops for an empty grid. */
    *y = *x = -1;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 7; j++) {
            if (self->cells[i][j]) {
                *x = j;
                *y = i;
                return;
            }
        }
    }
}

static __forceinline __vector4 Offset(float x, float y)
{
    __vector4 v;
    v.x = x;
    v.y = y;
    v.z = 0.0f;
    v.u[3] = 0;
    return v;
}

static __forceinline __vector4 Splat(float x)
{
    return __vspltw(__lvlx(&x, 0), 0);
}

void fn_82384DC0(Grid_82384DC0 *self, __vector4 direction, int from, int to, __vector4 *start, __vector4 *end,
                 int kind)
{
    __vector4 up = __VMXGetReg(72);
    __vector4 center = __vmaddfp(up, Splat(self->offset), direction);
    int reverse = center.z < 0.0f;
    float width = fn_823850E0(self->width, kind);
    float height;
    unsigned x, y, i, cols, rows;
    unsigned index;
    float dx, dy, px, py;
    __vector4 corner;
    FirstCell(self, &x, &y);
    cols = 0;
    for (i = x; i < 7; i++) {
        if (self->cells[y][i])
            cols++;
    }
    dx = width / cols;
    height = self->height;
    FirstCell(self, &x, &y);
    rows = 0;
    for (i = y; i < 5; i++) {
        if (self->cells[i][x])
            rows++;
    }
    dy = height / rows;
    FirstCell(self, &x, &y);
    index = from - x;
    py = (rows - (to - y) - 1) * dy;
    px = (reverse ? cols - index - 1 : index + 1) * dx;
    corner = __vsubfp(center, Offset(cols * dx * 0.5f, rows * dy * 0.5f));
    corner = __vaddfp(corner, Offset(px, py));
    up = __VMXGetReg(72);
    *start = __vmaddfp(up, Splat(dy), corner);
    if (!reverse)
        dx = -dx;
    up = __VMXGetReg(73);
    *end = __vmaddfp(up, Splat(dx), corner);
}
