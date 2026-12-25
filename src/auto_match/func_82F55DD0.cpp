#include <math.h>
#include "xdk/vectorintrinsics.h"

struct Plane_82F55DD0 {
    float a;
    float b;
    float c;
    float d;
};

struct Tracker_82F55DD0 {
    char pad0[0xb8];
    Plane_82F55DD0 *plane;
};

extern "C" int fn_82F55D50(__vector4 point);

extern "C" float fn_82F55DD0(Tracker_82F55DD0 *self, __vector4 point)
{
    if (fn_82F55D50(point) != 0) {
        Plane_82F55DD0 *plane = self->plane;
        if (self->plane->d != 0.0f && (plane->a != 0.0f || plane->b != 0.0f || plane->c != 0.0f)) {
            Plane_82F55DD0 *plane2 = self->plane;
            float num = plane2->a * point.x;
            num += plane2->b * point.y;
            num += plane2->c * point.z;
            num += plane2->d;
            return num / sqrt(pow(plane2->a, 2) + pow(plane->b, 2) + pow(plane->c, 2));
        }
    }
    return 0.0f;
}
