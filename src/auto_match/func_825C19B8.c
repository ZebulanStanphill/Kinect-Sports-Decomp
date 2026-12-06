#include "xdk/vectorintrinsics.h"

typedef struct Grid_825C19B8 {
    char pad0[0x8];
    int columns; /* 0x08 */
    int rows;    /* 0x0c */
} Grid_825C19B8;

extern const float lbl_82192730[];
extern void fn_825C16D8(Grid_825C19B8 *self, void *owner, void *shape, int maxColumns, int maxRows);
extern void fn_82563C38(void *shape, __vector4 *lower, __vector4 *upper);

static __forceinline __vector4 Replicate(const float *s)
{
    return __vspltw(__lvlx(s, 0), 0);
}

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline int MinInt(int a, int b)
{
    return a < b ? a : b;
}

static __forceinline int MaxInt(int a, int b)
{
    return a < b ? b : a;
}

static __forceinline int ClampInt(int value, int low, int high)
{
    return MinInt(MaxInt(value, low), high);
}

void fn_825C19B8(Grid_825C19B8 *self, void *owner, void *shape, int maxColumns, int maxRows)
{
    __vector4 lower;
    __vector4 upper;
    float x;
    float y;
    float z;
    float area;
    float length;

    fn_825C16D8(self, owner, shape, maxColumns, maxRows);
    fn_82563C38(shape, &lower, &upper);
    upper = __vmaddfp(lower, Replicate(&lbl_82192730[1]), upper);
    x = upper.vector4_f32[0];
    z = upper.vector4_f32[2];
    y = upper.vector4_f32[1];

    area = Max(y * x, Max(y * z, z * x));
    self->columns = ClampInt((int)area, 1, MinInt(maxColumns, 10));
    length = Max(x, Max(y, z));
    self->rows = ClampInt((int)length, 2, MinInt(maxRows, 5));
}
