// Keeps a point inside an area: x and z are clamped to the area's corners widened by a margin,
// y is kept on or above the area's floor; w is cleared.
#include "xdk/vectorintrinsics.h"

typedef struct Area_822B3488 {
    float pad00;
    float floor; /* 0x04 */
    char pad08[8];
    __vector4 cornerA; /* 0x10 */
    char pad20[0x10];
    __vector4 cornerB; /* 0x30 */
} Area_822B3488;

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 v0, v1, v2, v3;

    v0 = __lvlx(&x, 0);
    v1 = __lvlx(&y, 0);
    v2 = __lvlx(&z, 0);
    v3 = __lvlx(&w, 0);
    v0 = __vrlimi(v0, v1, 0x4, 3);
    v2 = __vrlimi(v2, v3, 0x4, 3);
    v0 = __vrlimi(v0, v2, 0x3, 2);
    return v0;
}

static __forceinline float Clamp(float value, float minimum, float maximum)
{
    value = value - minimum >= 0.0f ? value : minimum;
    return value - maximum >= 0.0f ? maximum : value;
}

static __forceinline float Min(float a, float b)
{
    return a - b >= 0.0f ? b : a;
}

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

void fn_822B3488(__vector4 *out, const Area_822B3488 *area, __vector4 point, float margin)
{
    float minX = Min(area->cornerA.vector4_f32[0], area->cornerB.vector4_f32[0]) - margin;
    float maxX = Max(area->cornerA.vector4_f32[0], area->cornerB.vector4_f32[0]) + margin;
    float minZ = Min(area->cornerA.vector4_f32[2], area->cornerB.vector4_f32[2]) - margin;
    float maxZ = Max(area->cornerA.vector4_f32[2], area->cornerB.vector4_f32[2]) + margin;

    *out = VectorSet(Clamp(point.vector4_f32[0], minX, maxX), Max(point.vector4_f32[1], area->floor),
                     Clamp(point.vector4_f32[2], minZ, maxZ), 0.0f);
}
