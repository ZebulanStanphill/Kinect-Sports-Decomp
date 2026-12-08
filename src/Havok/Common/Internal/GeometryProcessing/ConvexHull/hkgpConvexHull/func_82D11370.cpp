// Havok: the plane (normal + w) of the face of a convex vertex/face list, transformed by t, that lies farthest in
// front of any of the given points; returns that distance (at least FLT_EPSILON) and writes the plane to out.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vrsqrtefp(__vector4);
__vector4 __vnmsubfp(__vector4, __vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vcmpeqfp(__vector4, __vector4);
__vector4 __vsel(__vector4, __vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vpermwi(__vector4, int);
__vector4 __vspltisw(int);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_82132D70;   // Havok's global vector of four 0.5s
extern const hkQuadReal lbl_82132D00;   // Havok's global zero vector
}

class hkSimdReal {
public:
    __forceinline operator float() const { float r; __stvewx(m_real, &r, 0); return r; }
    __forceinline hkSimdReal operator-() const { hkSimdReal r; r.m_real = __vsubfp(lbl_82132D00, m_real); return r; }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setCross(const hkVector4 &v1, const hkVector4 &v2)
    {
        const hkQuadReal cross0 = __vmulfp(__vpermwi(v1.m_quad, 99), __vpermwi(v2.m_quad, 135));
        const hkQuadReal cross1 = __vmulfp(__vpermwi(v1.m_quad, 135), __vpermwi(v2.m_quad, 99));
        m_quad = __vsubfp(cross0, cross1);
    }
    __forceinline void normalize3()
    {
        const hkQuadReal zero = __vspltisw(0);
        const hkQuadReal len2 = __vmsum3fp(m_quad, m_quad);
        hkQuadReal e = __vrsqrtefp(len2);
        const hkQuadReal halfLen2 = __vmulfp(len2, lbl_82132D70);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vsel(e, zero, __vcmpeqfp(zero, len2));
        m_quad = __vmulfp(m_quad, __vspltw(e, 0));
    }
    __forceinline hkSimdReal dot3(const hkVector4 &a) const
    {
        hkSimdReal r;
        r.m_real = __vmsum3fp(m_quad, a.m_quad);
        return r;
    }
    __forceinline hkSimdReal dot4xyz1(const hkVector4 &a) const
    {
        hkSimdReal r;
        r.m_real = __vaddfp(__vmsum3fp(m_quad, a.m_quad), __vspltw(m_quad, 3));
        return r;
    }
    __forceinline float &operator()(int i) { return m_quad.vector4_f32[i]; }
    hkQuadReal m_quad;
};

class hkTransform {
public:
    hkVector4 m_col0, m_col1, m_col2, m_translation;
};

__forceinline void setTransformedPos(hkVector4 &out, const hkTransform &t, const hkVector4 &b)
{
    __vector4 xb = __vspltw(b.m_quad, 0);
    __vector4 yb = __vspltw(b.m_quad, 1);
    __vector4 zb = __vspltw(b.m_quad, 2);
    __vector4 t0 = __vmulfp(xb, t.m_col0.m_quad);
    t0 = __vmaddfp(yb, t.m_col1.m_quad, t0);
    t0 = __vmaddfp(zb, t.m_col2.m_quad, t0);
    out.m_quad = __vaddfp(t0, t.m_translation.m_quad);
}

struct Vertex_82D11370 {
    int pad[4];
    hkVector4 m_position;    // 0x10
};

struct Face_82D11370 {
    Face_82D11370 *m_next;
    int pad4;
    Vertex_82D11370 *m_vertices[3];   // 0x08
};

struct Shape_82D11370 {
    char pad0[0x3c];
    Face_82D11370 *m_faces;           // 0x3c
};

struct Points_82D11370 {
    hkVector4 *m_data;
    int m_size;
};

extern "C" float fn_82D11370(const Shape_82D11370 *self, const Points_82D11370 &points, const hkTransform &t, hkVector4 &out)
{
    float best = 1.1920929e-07f;
    for (int i = 0; i < points.m_size; i++) {
        const hkVector4 &p = points.m_data[i];
        for (Face_82D11370 *f = self->m_faces; f != 0; f = f->m_next) {
            hkVector4 v[3];
            {
                int j = 0;
                do {
                    setTransformedPos(v[j], t, f->m_vertices[j]->m_position);
                    j++;
                } while (j < 3);
            }
            hkVector4 e1, e2, plane;
            e1.setSub4(v[1], v[0]);
            e2.setSub4(v[2], v[0]);
            plane.setCross(e1, e2);
            plane.normalize3();
            plane(3) = -plane.dot3(v[0]);
            float d = plane.dot4xyz1(p);
            if (d > best) {
                out = plane;
                best = d;
            }
        }
    }
    return best;
}
