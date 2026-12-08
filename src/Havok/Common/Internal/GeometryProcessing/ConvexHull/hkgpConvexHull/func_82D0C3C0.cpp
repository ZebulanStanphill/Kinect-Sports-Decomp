// Havok: closest vertex of a vertex list to a point. Mode 0 uses the float positions; otherwise the
// integer coordinates decompressed as offset + (x, y, z, 0) * scale.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
typedef float hkReal;
extern "C" {
__vector4 __lvlx(const void *, int);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
void __stvewx(__vector4, void *, int);
}

class hkSimdReal {
public:
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(const float &x) { m_real = __vspltw(__lvlx(&x, 0), 0); }
    __forceinline operator float() const { float r; __stvewx(m_real, &r, 0); return r; }
    hkQuadReal m_real;
};

__forceinline int operator<(const hkSimdReal &a, const hkSimdReal &b) { return float(a) < float(b); }
__forceinline int operator>(const hkSimdReal &a, const hkSimdReal &b) { return float(a) > float(b); }

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void set(float x, float y, float z, float w)
    {
        hkQuadReal t;
        t.vector4_f32[1] = y;
        t.vector4_f32[2] = z;
        t.vector4_f32[0] = x;
        t.vector4_f32[3] = w;
        m_quad = t;
    }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setAddMul4(const hkVector4 &a, const hkVector4 &b, const hkVector4 &c) { m_quad = __vmaddfp(b.m_quad, c.m_quad, a.m_quad); }
    __forceinline hkSimdReal lengthSquared3() const
    {
        hkSimdReal r;
        r.m_real = __vmsum3fp(m_quad, m_quad);
        return r;
    }
    hkQuadReal m_quad;
};

struct Vertex_82D0C3C0 {
    Vertex_82D0C3C0 *m_next;   // 0x00
    int pad[3];
    hkVector4 m_position;      // 0x10
    int m_x, m_y, m_z;         // 0x20
};

struct Mesh_82D0C3C0 {
    int pad[9];
    Vertex_82D0C3C0 *m_vertices;   // 0x24
    char pad2[0xf0 - 0x28];
    hkVector4 m_offset;            // 0xf0
    int pad3[4];
    hkVector4 m_scale;             // 0x110
    __forceinline void getVertex(const Vertex_82D0C3C0 *v, hkVector4 &out) const
    {
        hkVector4 p;
        p.set(float(v->m_x), float(v->m_y), float(v->m_z), 0.0f);
        out.setAddMul4(m_offset, p, m_scale);
    }
};

struct Self_82D0C3C0 {
    int pad[2];
    Mesh_82D0C3C0 *m_mesh;   // 0x08
};

extern "C" void fn_82D0C3C0(const Self_82D0C3C0 *self, int quantized, const hkVector4 &point, hkVector4 &out)
{
    const Mesh_82D0C3C0 *mesh = self->m_mesh;
    if (quantized == 0) {
        hkSimdReal best = 0.0f;
        out = point;
        for (Vertex_82D0C3C0 *v = mesh->m_vertices; v != 0; v = v->m_next) {
            hkVector4 diff;
            diff.setSub4(point, v->m_position);
            hkSimdReal d = diff.lengthSquared3();
            if (d > best) {
                out = v->m_position;
                best = d;
            }
        }
    } else {
        hkSimdReal best = 0.0f;
        out = point;
        for (Vertex_82D0C3C0 *v = mesh->m_vertices; v != 0; v = v->m_next) {
            hkVector4 p;
            mesh->getVertex(v, p);
            hkVector4 diff;
            diff.setSub4(point, p);
            hkSimdReal d = diff.lengthSquared3();
            if (d > best) {
                mesh->getVertex(v, out);
                best = d;
            }
        }
    }
}
