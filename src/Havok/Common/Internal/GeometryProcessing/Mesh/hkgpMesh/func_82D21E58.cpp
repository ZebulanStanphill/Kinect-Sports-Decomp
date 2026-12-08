// Havok (hkgp convex hull family): normalise the vertex coordinates. Computes the bounding box of the
// vertex list, moves the centre to the origin (fn_82D1EEF8 with an identity rotation and the negated
// centre), scales by the reciprocal of the largest extent divided by `size` (fn_82D1EF88), rebuilds
// (fn_82D1EE70) and returns the scale; centreOut and scaleOut receive the inverse mapping.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __lvlx(const void *, int);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vnmsubfp(__vector4, __vector4, __vector4);
__vector4 __vrefp(__vector4);
__vector4 __vminfp(__vector4, __vector4);
__vector4 __vmaxfp(__vector4, __vector4);
__vector4 __vrlimi(__vector4, __vector4, unsigned int, unsigned int);
double __fsel(double, double, double);
}

typedef float hkReal;

class hkSimdReal {
public:
    __forceinline hkSimdReal(const float &x) { m_real = __vspltw(__lvlx(&x, 0), 0); }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void setAdd4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vaddfp(a.m_quad, b.m_quad); }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setMin4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vminfp(a.m_quad, b.m_quad); }
    __forceinline void setMax4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vmaxfp(a.m_quad, b.m_quad); }
    __forceinline void mul4(const hkSimdReal &s) { m_quad = __vmulfp(m_quad, s.m_real); }
    __forceinline void setMul4(const hkVector4 &a, const hkSimdReal &s) { m_quad = __vmulfp(a.m_quad, s.m_real); }
    __forceinline float &operator()(int i) { return m_quad.vector4_f32[i]; }
    hkQuadReal m_quad;
};

class hkTransform {
public:
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
    hkVector4 m_translation;
};

struct Vertex_82D21E58 {
    Vertex_82D21E58 *m_next;   // 0x00
    int pad[3];
    hkVector4 m_source;        // 0x10
};

struct Hull_82D21E58 {
    char pad0[0x14];
    Vertex_82D21E58 *m_vertices;   // 0x14
    int m_numVertices;             // 0x18
    char pad1c[0x7b8 - 0x1c];
    void *m_cache;                 // 0x7b8
};

extern "C" {
extern const hkVector4 lbl_821CE890;   // (0, 0, 0, 0)
extern const hkVector4 lbl_8217D960;   // (1, 1, 1, 1)
extern const hkQuadReal lbl_82132D10;  // (1, 1, 1, 1)
extern const hkTransform lbl_8323B1D0; // identity
void fn_82D1EEF8(Hull_82D21E58 *self, const hkTransform &t);
void fn_82D1EF88(Hull_82D21E58 *self, const hkVector4 &scale);
void fn_82D1EE70(Hull_82D21E58 *self);
void fn_82D21590(Hull_82D21E58 *self);
}

static __forceinline hkReal max2(hkReal a, hkReal b) { return (hkReal)__fsel(a - b, a, b); }

extern "C" hkReal fn_82D21E58(Hull_82D21E58 *self, hkVector4 &centreOut, hkVector4 &scaleOut, hkReal size)
{
    const hkVector4 zero = lbl_821CE890;
    const hkVector4 one = lbl_8217D960;
    scaleOut = one;
    centreOut = zero;
    if (self->m_numVertices != 0) {
        bool hadCache = self->m_cache != 0;
        hkVector4 minV = self->m_vertices->m_source;
        hkVector4 maxV = minV;
        for (Vertex_82D21E58 *v = self->m_vertices; v != 0; ) {
            const hkVector4 &p = v->m_source;
            v = v->m_next;
            minV.setMin4(minV, p);
            maxV.setMax4(maxV, p);
        }
        hkVector4 sum;
        sum.setAdd4(maxV, minV);
        centreOut.setMul4(sum, -0.5f);
        scaleOut.setSub4(maxV, minV);
        hkReal inv = 1.0f / size;
        const hkReal m = max2(max2(scaleOut(0), scaleOut(1)), scaleOut(2));
        scaleOut(0) = m;
        scaleOut(1) = m;
        scaleOut(2) = m;
        hkVector4 scale;
        scale.setMul4(scaleOut, inv);
        scaleOut = scale;
        {
            hkQuadReal s = __vrlimi(scale.m_quad, lbl_82132D10, 1, 0);
            hkQuadReal r = __vrefp(s);
            scaleOut.m_quad = __vmaddfp(__vnmsubfp(r, s, lbl_82132D10), r, r);
        }
        hkTransform t;
        t.m_col0 = lbl_8323B1D0.m_col0;
        t.m_col1 = lbl_8323B1D0.m_col1;
        t.m_col2 = lbl_8323B1D0.m_col2;
        t.m_translation = centreOut;
        fn_82D1EEF8(self, t);
        fn_82D1EF88(self, scaleOut);
        fn_82D1EE70(self);
        scaleOut = scale;
        centreOut.mul4(-1.0f);
        if (hadCache) {
            fn_82D21590(self);
        }
    }
    return scaleOut(0);
}
