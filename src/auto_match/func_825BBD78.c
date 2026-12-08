#include "xdk/vectorintrinsics.h"

typedef struct Edge_825BBEF0 {
    float padding[2];
    float height;
    float slope;
    float intercept;
} Edge_825BBEF0;

typedef struct Region_825BBDF8 {
    char pad0[0x4];
    unsigned int flags;
    char pad8[0x20 - 0x8];
    __vector4 center;
    Edge_825BBEF0 *edgesBegin;
    Edge_825BBEF0 *edgesEnd;
    char pad38[0x44 - 0x38];
    float bottom;
    float top;
    float radius;
} Region_825BBDF8;

extern int fn_825BBDF8(Region_825BBDF8 *self, const __vector4 *point, int checkRadius);

static __forceinline int InRange(float value, float first, float second)
{
    int result;
    if (first <= second) {
        result = value >= first && value < second;
    } else {
        result = value >= second && value < first;
    }
    return result;
}

int fn_825BBD78(Region_825BBDF8 *self, const __vector4 *point, int checkRadius)
{
    int inside = fn_825BBDF8(self, point, checkRadius);

    if ((self->flags & 0x80) == 0) {
        inside &= InRange(point->vector4_f32[1], self->bottom, self->top);
    }
    return inside;
}
