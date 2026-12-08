// Havok: classifies a linked list of points against a plane. Stores each point's signed distance
// (0 inside the tolerance), counts points in front and behind, tracks the min/max distance (into a local
// pair when no range is wanted) and returns 3 (both sides), 2 (mostly behind), 1 (front) or 0.
#include <math.h>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
void __stvewx(__vector4, void *, int);
float __fsel(float, float, float);
}

class hkVector4 {
public:
    hkQuadReal m_quad;
};

static __forceinline float min2(float a, float b) { return __fsel(a - b, b, a); }
static __forceinline float max2(float a, float b) { return __fsel(a - b, a, b); }

struct Vertex_82D10D20 {
    Vertex_82D10D20 *m_next;      // 0x00
    Vertex_82D10D20 *m_prev;      // 0x04
    char pad8[0x8];
    hkVector4 m_position;         // 0x10
    char pad20[0xc];
    float m_distance;             // 0x2c
};

struct Mesh_82D10D20 {
    char pad0[0x24];
    Vertex_82D10D20 *m_vertices;  // 0x24
};

extern "C" int fn_82D10D20(const Mesh_82D10D20 *mesh, const hkVector4 &plane, float tolerance, int *counts,
                           float *range)
{
    float localRange[2];
    if (range == 0) {
        range = localRange;
    }
    counts[0] = 0;
    counts[1] = 0;
    range[0] = 0.0f;
    range[1] = 0.0f;
    for (Vertex_82D10D20 *v = mesh->m_vertices; v != 0; v = v->m_next) {
        float d;
        __stvewx(__vaddfp(__vmsum3fp(plane.m_quad, v->m_position.m_quad), __vspltw(plane.m_quad, 3)), &d, 0);
        if (v->m_prev == 0) {
            range[1] = d;
            range[0] = d;
        } else {
            range[0] = min2(d, range[0]);
            range[1] = max2(d, range[1]);
        }
        if (fabs(d) < tolerance) {
            v->m_distance = 0.0f;
        } else {
            v->m_distance = d;
            if (d > 0.0f) {
                counts[0]++;
            } else {
                counts[1]++;
            }
        }
    }
    if (counts[0] != 0 && counts[1] != 0) {
        return 3;
    }
    if (counts[1] > counts[0]) {
        return 2;
    }
    return counts[0] != 0;
}
