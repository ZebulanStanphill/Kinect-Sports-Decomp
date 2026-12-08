// Havok: bounding box of all 0x50-byte parts of a compound: starts from an inverted
// (max, -max) box and merges each part's box (fn_82D44F78, with the object's radius).
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4]; unsigned int u[4]; } __vector4;
extern "C" __vector4 __vspltw(__vector4, unsigned int);
extern "C" __vector4 __vminfp(__vector4, __vector4);
extern "C" __vector4 __vmaxfp(__vector4, __vector4);

class hkVector4 { public:
 __forceinline void setAll(float x) { q.f[0] = x; q = __vspltw(q, 0); }
 __forceinline void setMin4(const hkVector4 &a, const hkVector4 &b) { q = __vminfp(a.q, b.q); }
 __forceinline void setMax4(const hkVector4 &a, const hkVector4 &b) { q = __vmaxfp(a.q, b.q); }
 __forceinline void operator=(const hkVector4 &v) { q = v.q; }
 __vector4 q;
};

struct hkAabb {
    __forceinline void includeAabb(const hkAabb &a) { m_min.setMin4(m_min, a.m_min); m_max.setMax4(m_max, a.m_max); }
    __forceinline void setEmpty() { m_min.setAll(3.40282e+38f); m_max.setAll(-3.40282e+38f); }
    hkVector4 m_min;
    hkVector4 m_max;
};

struct PartGeometry_82D452D8 {
    char data[0x40];
};

struct Part_82D452D8 {
    char header[0x10];
    PartGeometry_82D452D8 geometry;
};

struct Compound_82D452D8 {
    char pad0[0x78];
    Part_82D452D8 *parts;       // hkArray<Part>
    int numParts;
    char pad80[0x10];
    float radius;
};

extern "C" const float lbl_82134508;    // HK_REAL_MAX
extern "C" const float lbl_82134504;    // -HK_REAL_MAX
extern "C" void fn_82D44F78(const PartGeometry_82D452D8 *geometry, const Part_82D452D8 *part, float radius, hkAabb *out);

extern "C" void fn_82D452D8(const Compound_82D452D8 *self, hkAabb *out)
{
    out->setEmpty();
    for (int i = 0; i < self->numParts; i++) {
        hkAabb aabb;
        const Part_82D452D8 *part = &self->parts[i];
        fn_82D44F78(&part->geometry, part, self->radius, &aabb);
        out->includeAabb(aabb);
    }
}
