// hkgpMesh: push a point onto the surface at a given offset by n relaxation steps along the
// returned normal, average the visited positions, and return the signed distance of the average.
// Havok code: /O2 (flag file).
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
float __fsqrts(float);
__vector4 __lvlx(const void *, int);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
}

class hkVector4 {
public:
    HK_FORCE_INLINE hkVector4() {}
    HK_FORCE_INLINE hkVector4(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void setAll(hkReal v) { m_quad = __vspltw(__lvlx(&v, 0), 0); }
    HK_FORCE_INLINE void add4(const hkVector4 &a) { m_quad = __vaddfp(m_quad, a.m_quad); }
    HK_FORCE_INLINE void mul4(hkReal s) { hkVector4 t; t.setAll(s); m_quad = __vmulfp(m_quad, t.m_quad); }
    HK_FORCE_INLINE void addMul4(hkReal s, const hkVector4 &a) { hkVector4 t; t.setAll(s); m_quad = __vmaddfp(a.m_quad, t.m_quad, m_quad); }
    hkQuadReal m_quad;
};

struct hkMath {
    static HK_FORCE_INLINE hkReal sqrt(hkReal r) { return __fsqrts(r); }
};

extern "C" {
extern const hkVector4 lbl_8323B1A0;   // zero vector
void fn_82CE6310(hkMemoryAllocator *alloc, void *array, int numElements, int sizeElem);   // hkArrayUtil::_reserve
}

// hkArrayUtil::constructWithCopy for POD elements.
template <typename T> static HK_FORCE_INLINE void constructWithCopy(T *t, int n, const T &tcopy) { for (int i = 0; i < n; ++i) t[i] = tcopy; }

template <typename T, unsigned N>
class PointArray : public hkInplaceArray<T, N> {
public:
    HK_FORCE_INLINE void reserve(int n)
    {
        hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(this);
        const int capacity = this->getCapacity();
        if (capacity < n) {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            fn_82CE6310(&alloc, this, newSize, sizeof(T));
        }
    }
    HK_FORCE_INLINE void pushBackUnchecked(const T &t) { constructWithCopy(this->m_data + this->m_size, 1, t); this->m_size++; }
};

class hkgpMesh;
extern "C" hkReal fn_82D1FA30(const hkgpMesh *self, const hkVector4 &point, hkVector4 &projection, hkBool &inside);

extern "C" hkReal fn_82D22CD0(const hkgpMesh *self, hkReal offset, hkVector4 &point, int numIterations)
{
    hkVector4 n0;
    hkVector4 normal = n0;
    PointArray<hkVector4, 32> points;
    hkBool inside;
    inside = false;
    points.reserve(numIterations);
    for (int i = 0; i < numIterations; i++) {
        hkReal d = hkMath::sqrt(fn_82D1FA30(self, point, normal, inside));
        if (inside) d = -d;
        point.addMul4((offset - d) * 0.5f, normal);
        points.pushBackUnchecked(point);
    }
    point = lbl_8323B1A0;
    for (int i = 0; i < points.getSize(); i++) point.add4(points[i]);
    point.mul4(1.0f / hkReal(points.getSize()));
    hkReal d = hkMath::sqrt(fn_82D1FA30(self, point, normal, inside));
    if (inside) d = -d;
    return d;
}
