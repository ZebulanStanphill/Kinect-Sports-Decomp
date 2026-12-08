// Havok: AABB of a grid of unsigned short index triples: min = origin, max = origin +
// scale * (largest x, y, z found in the triples).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __lvlx(const void *base, int offset);
}

class hkSimdReal {
public:
    __forceinline hkSimdReal(const float &x) { m_real = __vspltw(__lvlx(&x, 0), 0); }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void set(float x, float y, float z, float w)
    {
        hkQuadReal t;
        t.vector4_f32[0] = x;
        t.vector4_f32[1] = y;
        t.vector4_f32[2] = z;
        t.vector4_f32[3] = w;
        m_quad = t;
    }
    __forceinline void addMul4(const hkSimdReal &r, const hkVector4 &b) { m_quad = __vmaddfp(b.m_quad, r.m_real, m_quad); }
    __forceinline void setAddMul4(const hkVector4 &a, const hkVector4 &b, const hkSimdReal &r)
    {
        m_quad = __vmaddfp(b.m_quad, r.m_real, a.m_quad);
    }
    hkQuadReal m_quad;
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct IndexArray_82D44F78 {
    unsigned short *m_data;
    int m_size;
};

template <class T> __forceinline T max2(T a, T b) { return a > b ? a : b; }

extern "C" void fn_82D44F78(const IndexArray_82D44F78 *indices, const hkVector4 &origin, float scale, hkAabb &aabb)
{
    unsigned short maxX = 0;
    unsigned short maxY = 0;
    unsigned short maxZ = 0;
    const unsigned short *p;
    int n = indices->m_size / 3;
    int i;

    if (n > 0) {
        p = indices->m_data;
        i = n;
        do {
            maxX = max2(p[0], maxX);
            maxY = max2(p[1], maxY);
            maxZ = max2(p[2], maxZ);
            p += 3;
        } while (--i);
    }
    hkVector4 ext;
    ext.set((float)maxX, (float)maxY, (float)maxZ, 0.0f);
    aabb.m_max.setAddMul4(origin, ext, scale);
    aabb.m_min = origin;
}
