#include "xdk/vectorintrinsics.h"

typedef struct Edge_825BBEF0 {
    float padding[2];
    float height;
    float slope;
    float intercept;
} Edge_825BBEF0;

typedef struct Region_825BBDF8 {
    char pad0[0x20];
    __vector4 center;
    Edge_825BBEF0 *edgesBegin;
    Edge_825BBEF0 *edgesEnd;
    char pad38[0x4c - 0x38];
    float radius;
} Region_825BBDF8;

extern int fn_825BBEF0(__vector4 point, float width, const Edge_825BBEF0 *first, const Edge_825BBEF0 *second);

int fn_825BBDF8(Region_825BBDF8 *self, const __vector4 *point, int checkRadius)
{
    const Edge_825BBEF0 *edge;
    const Edge_825BBEF0 *prev;
    const Edge_825BBEF0 *first;
    int crossings;
    float width;

    if (checkRadius != 0) {
        __vector4 delta = __vsubfp(*point, self->center);
        __vector4 distSq = __vmsum3fp(delta, delta);

        if (distSq.vector4_f32[0] > self->radius * self->radius) {
            return 0;
        }
    }
    width = self->radius - (point->vector4_f32[0] - self->center.vector4_f32[0]);
    prev = 0;
    crossings = 0;
    edge = self->edgesBegin;
    first = edge;
    for (; edge < self->edgesEnd; edge++) {
        if (prev != 0 && fn_825BBEF0(*point, width, prev, edge) != 0) {
            crossings++;
        }
        prev = edge;
    }
    if (prev != 0 && fn_825BBEF0(*point, width, prev, first) != 0) {
        crossings++;
    }
    return crossings % 2 != 0;
}
