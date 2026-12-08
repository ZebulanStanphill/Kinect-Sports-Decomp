// Havok: intersection point of three planes (indices into a plane array). Fails when the
// planes are (nearly) parallel; otherwise stores the point and the three indices, the first
// two in ascending order.
#include <math.h>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);
}

enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };

class hkVector4 {
public:
    __vector4 q;

    hkVector4() {}
    hkVector4(const hkVector4 &v) { q = v.q; }
    hkVector4 &operator=(const hkVector4 &v) { q = v.q; return *this; }
    float &operator()(int i) { return q.vector4_f32[i]; }
    const float &operator()(int i) const { return q.vector4_f32[i]; }
    void set(float x, float y, float z, float w)
    {
        __vector4 t;
        t.vector4_f32[0] = x;
        t.vector4_f32[1] = y;
        t.vector4_f32[2] = z;
        t.vector4_f32[3] = w;
        q = t;
    }
    void setCross(const hkVector4 &a, const hkVector4 &b)
    {
        __vector4 c0 = __vmulfp(__vpermwi(a.q, 99), __vpermwi(b.q, 135));
        __vector4 c1 = __vmulfp(__vpermwi(a.q, 135), __vpermwi(b.q, 99));
        q = __vsubfp(c0, c1);
    }
};

template <class T> struct hkArray {
    T *m_data;
    int m_size;
    int m_capacityAndFlags;
    T &operator[](int i) const { return m_data[i]; }
};

struct Intersection_82D1BDE0 {
    hkVector4 point;   /* 0x00 */
    int planes[3];     /* 0x10 */
};

class hkMatrix3 {
public:
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

static __forceinline void SetMul3(hkVector4 &out, const hkMatrix3 &m, const hkVector4 &v)
{
    __vector4 v0 = __vspltw(v.q, 0);
    __vector4 v1 = __vspltw(v.q, 1);
    __vector4 v2 = __vspltw(v.q, 2);
    __vector4 r0 = __vmulfp(m.m_col0.q, v0);
    __vector4 r1 = __vmaddfp(m.m_col1.q, v1, r0);
    out.q = __vmaddfp(m.m_col2.q, v2, r1);
}

template <class T> static __forceinline void hkSwap(T &a, T &b)
{
    T t = a;
    a = b;
    b = t;
}

extern "C" hkResult fn_82D1BDE0(const hkArray<hkVector4> &planes, int a, int b, int c,
                                Intersection_82D1BDE0 *out)
{
    const hkVector4 &pa = planes[a];
    const hkVector4 &pb = planes[b];
    const hkVector4 &pc = planes[c];
    hkMatrix3 m;
    m.m_col0.setCross(pb, pc);
    m.m_col1.setCross(pc, pa);
    m.m_col2.setCross(pa, pb);
    float det;
    __stvewx(__vmsum3fp(m.m_col0.q, pa.q), &det, 0);
    if (fabs(det) < 1.1920929e-07f)
        return HK_FAILURE;
    hkVector4 d;
    d.set(-pa(3), -pb(3), -pc(3), 0.0f);
    float inv = 1.0f / det;
    hkVector4 p;
    SetMul3(p, m, d);
    out->point.q = __vmulfp(p.q, __vspltw(__lvlx(&inv, 0), 0));
    out->planes[0] = a;
    out->planes[1] = b;
    out->planes[2] = c;
    if (a > b)
        hkSwap(out->planes[0], out->planes[1]);
    return HK_SUCCESS;
}
