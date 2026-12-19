#include "xdk/vectorintrinsics.h"

typedef struct Body_8256F148 {
    char pad0[8];
    float scale;
} Body_8256F148;

typedef struct Plane_8256F148 {
    char pad0[0x50];
    const __vector4 *points;
    char pad54[0x1c];
    int count;
    char pad74[0xc];
    __vector4 normal;
    char pad90[0x30];
    __vector4 minimum;
} Plane_8256F148;

extern const float lbl_821954B0[];
extern const float ltcg_pool_0_0f;

void fn_8256F148(const Body_8256F148 *self, Plane_8256F148 *plane)
{
    const __vector4 *points = plane->points;
    __vector4 maxValue = __lvlx(&lbl_821954B0[32], 0);
    __vector4 zero = __lvlx(&ltcg_pool_0_0f, 0);
    __vector4 xy = __vrlimi(maxValue, maxValue, 4, 3);
    __vector4 zw = __vrlimi(maxValue, zero, 4, 3);
    __vector4 minimum = __vrlimi(xy, zw, 3, 2);
    __vector4 normal = __vmulfp(plane->normal, __vspltw(__lvlx(&self->scale, 0), 0));
    int i;
    for (i = 0; i < plane->count; i++) {
        __vector4 dot = __vmsum3fp(*points++, normal);
        minimum = __vsel(minimum, dot, __vcmpgtfp(minimum, dot));
    }
    plane->minimum = minimum;
}
