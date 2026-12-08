#include "xdk/vectorintrinsics.h"

typedef struct Edge_825BBEF0 {
    float padding[2];
    float height;
    float slope;
    float intercept;
} Edge_825BBEF0;

static __forceinline bool InRange(float value, float first, float second)
{
    bool result;
    if (first <= second) {
        result = value >= first && value < second;
    } else {
        result = value >= second && value < first;
    }
    return result;
}

extern "C" bool fn_825BBEF0(__vector4 point, float width, const Edge_825BBEF0 *first,
                            const Edge_825BBEF0 *second)
{
    if (InRange(point.vector4_f32[2], first->height, second->height) && first->slope != 0.0f) {
        float intersection = (point.vector4_f32[2] - first->intercept) / first->slope;
        return InRange(intersection, point.vector4_f32[0], point.vector4_f32[0] + width);
    }
    return 0;
}
