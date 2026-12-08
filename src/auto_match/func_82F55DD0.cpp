#include <math.h>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

struct Plane_82F55DD0 {
    float a; // 0x0
    float b; // 0x4
    float c; // 0x8
    float d; // 0xc
};

struct Tracker_82F55DD0 {
    char pad0[0xb8];
    Plane_82F55DD0 *plane; // 0xb8
};

extern "C" int fn_82F55D50(void);

static __forceinline float Dot(const Plane_82F55DD0 *plane, const __vector4 &point)
{
    return plane->a * point.vector4_f32[0] + plane->b * point.vector4_f32[1] +
           plane->c * point.vector4_f32[2] + plane->d;
}

extern "C" float fn_82F55DD0(Tracker_82F55DD0 *self, __vector4 point)
{
    if (fn_82F55D50() != 0) {
        Plane_82F55DD0 *plane = self->plane;
        if (self->plane->d != 0.0f && (plane->a != 0.0f || plane->b != 0.0f || plane->c != 0.0f)) {
            Plane_82F55DD0 *plane2 = self->plane;
            float numerator = Dot(plane2, point);
            return numerator / sqrt(pow(plane2->a, 2) + pow(plane->b, 2) + pow(plane->c, 2));
        }
    }
    return 0.0f;
}
