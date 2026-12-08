// Havok GSK triangle step: barycentric-style signed areas of the point against the triangle
// (stored in the GSK state), returns the mask of the negative ones; on request stores the
// triangle normal and, when the point is behind all three edges and the normal faces the
// wrong way, flips the normal and swaps the first two vertices (and their barycentrics).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vmsum4fp(__vector4, __vector4);
__vector4 __vpermwi(__vector4, int);
__vector4 __vspltisw(int);
__vector4 __vcmpgtfp(__vector4, __vector4);
__vector4 __vand(__vector4, __vector4);
__vector4 __vxor(__vector4, __vector4);
__vector4 __vctsxs(__vector4, int);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_8209AB20;   // sign bits (negation mask)
}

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
    __forceinline float dot3(const hkVector4 &a) const
    {
        float r;
        __stvewx(__vmsum3fp(m_quad, a.m_quad), &r, 0);
        return r;
    }
    __forceinline void set(float x, float y, float z, float w)
    {
        hkQuadReal t;
        t.vector4_f32[0] = x;
        t.vector4_f32[1] = y;
        t.vector4_f32[2] = z;
        t.vector4_f32[3] = w;
        m_quad = t;
    }
    __forceinline float &operator()(int i) { return m_quad.vector4_f32[i]; }
    hkQuadReal m_quad;
};

static __forceinline int GetMaskXyz(hkQuadReal cmp)
{
    const hkQuadReal one = {{1.0f, 1.0f, 1.0f, 1.0f}};
    const hkQuadReal bits = {{8.0f, 4.0f, 2.0f, 1.0f}};
    hkQuadReal m;

    m = __vctsxs(__vmsum4fp(__vand(cmp, one), bits), 0);
    return *(int *)&m & 0xe;
}

template <class T> static __forceinline void Swap(T &a, T &b)
{
    T t;
    t = a;
    a = b;
    b = t;
}

struct Gsk_82DD38B0 {
    char pad0[0x14];
    int m_flipped;          // 0x14
    char pad18[0x8];
    hkVector4 m_a;          // 0x20
    char pad30[0x70];
    hkVector4 m_b;          // 0xa0
    char padb0[0x70];
    hkVector4 m_normal;     // 0x120
    char pad130[0x30];
    hkVector4 m_bary;       // 0x160
};

extern "C" int fn_82DD38B0(Gsk_82DD38B0 *self, const hkVector4 *point, hkVector4 *verts, int checkNormal)
{
    hkVector4 pa, ac, pb, cb, pc, ba;
    pa.setSub4(*point, verts[0]);
    ac.setSub4(verts[0], verts[2]);
    pb.setSub4(*point, verts[1]);
    cb.setSub4(verts[2], verts[1]);
    pc.setSub4(*point, verts[2]);
    ba.setSub4(verts[1], verts[0]);

    hkVector4 normal;
    normal.setCross(cb, ac);
    hkVector4 c0, c1, c2;
    c0.setCross(pb, cb);
    c1.setCross(pc, ac);
    c2.setCross(pa, ba);

    hkVector4 bary;
    bary(0) = c0.dot3(normal);
    bary(1) = c1.dot3(normal);
    bary(2) = c2.dot3(normal);
    bary(3) = 0.0f;
    int mask = GetMaskXyz(__vcmpgtfp(__vspltisw(0), bary.m_quad));
    self->m_bary = bary;
    if (checkNormal != 0) {
        self->m_normal = normal;
        if (mask == 0xe) {
            hkVector4 d;
            d.setSub4(self->m_a, self->m_b);
            if (normal.dot3(d) < 0.0f) {
                normal.m_quad = __vxor(normal.m_quad, lbl_8209AB20);
                self->m_normal = normal;
                Swap(verts[0], verts[1]);
                Swap(verts[4], verts[5]);
                Swap(self->m_bary(0), self->m_bary(1));
                self->m_flipped = 1;
            }
        }
    }
    return mask;
}
