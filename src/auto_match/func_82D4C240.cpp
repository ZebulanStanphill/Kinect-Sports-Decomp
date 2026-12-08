// hkpMultiRayShape::hkpMultiRayShape(const Ray *rays, int nRays, hkReal rayPenetrationDistance)
// (Physics/Collide/Shape/Misc/MultiRay/hkpMultiRayShape.cpp), /O2 /QVMXReserve.
#include "havok/hkpShape.h"
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vrsqrtefp(__vector4);
__vector4 __vnmsubfp(__vector4, __vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vcmpeqfp(__vector4, __vector4);
__vector4 __vsel(__vector4, __vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vspltisw(int);
__vector4 __lvlx(const void *, int);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_82132D70;   // Havok's global vector of four 0.5s
void fn_82CE6310(hkMemoryAllocator *, void *, int, int);   // hkArrayUtil::_reserve
}

class hkSimdReal {
public:
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(const hkReal &x) { m_real = __vspltw(__lvlx(&x, 0), 0); }
    __forceinline operator hkReal() const { hkReal r; __stvewx(m_real, &r, 0); return r; }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void addMul4(const hkSimdReal &s, const hkVector4 &a) { m_quad = __vmaddfp(a.m_quad, s.m_real, m_quad); }
    __forceinline hkReal &operator()(int i) { return m_quad.vector4_f32[i]; }
    __forceinline hkQuadReal lengthInverse3() const
    {
        const hkQuadReal len2 = __vmsum3fp(m_quad, m_quad);
        const hkQuadReal half = lbl_82132D70;
        const hkQuadReal zero = __vspltisw(0);
        const hkQuadReal halfLen2 = __vmulfp(len2, half);
        hkQuadReal e = __vrsqrtefp(len2);
        hkQuadReal t = __vmulfp(e, e);
        t = __vnmsubfp(halfLen2, t, half);
        e = __vmaddfp(e, t, e);
        t = __vmulfp(e, e);
        t = __vnmsubfp(halfLen2, t, half);
        e = __vmaddfp(e, t, e);
        const hkQuadReal mask = __vcmpeqfp(zero, len2);
        return __vsel(e, zero, mask);
    }
    __forceinline hkSimdReal length3() const
    {
        const hkQuadReal len2 = __vmsum3fp(m_quad, m_quad);
        hkSimdReal r;
        r.m_real = __vmulfp(len2, lengthInverse3());
        return r;
    }
    __forceinline void normalize3() { m_quad = __vmulfp(m_quad, __vspltw(lengthInverse3(), 0)); }
    hkQuadReal m_quad;
};

template <typename T>
class hkArrayX : public hkArray<T> {
public:
    HK_FORCE_INLINE void _reserve(hkMemoryAllocator &alloc, int n)
    {
        const int capacity = this->getCapacity();
        if (capacity < n) {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            fn_82CE6310(&alloc, this, newSize, sizeof(T));
        }
    }
    HK_FORCE_INLINE T *_expandBy(hkMemoryAllocator &alloc, int n)
    {
        const int capacity = this->getCapacity();
        int oldSize = this->m_size;
        int newSize = oldSize + n;
        if (capacity < newSize) {
            int cap2 = 2 * capacity;
            fn_82CE6310(&alloc, this, (newSize < cap2) ? cap2 : newSize, sizeof(T));
        }
        this->m_size += n;
        return this->m_data + oldSize;
    }
    HK_FORCE_INLINE T *expandBy(int n)
    {
        hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(this);
        return _expandBy(alloc, n);
    }
};
class hkpMultiRayShape : public hkpShape {
public:
    struct Ray {
        hkVector4 m_start;
        hkVector4 m_end;
        __forceinline void operator=(const Ray &r) { m_start = r.m_start; m_end = r.m_end; }
    };
    HK_FORCE_INLINE hkpMultiRayShape(const Ray *rays, int nRays, hkReal rayPenetrationDistance);
    virtual void getAabb(const hkTransform &localToWorld, hkReal tolerance, hkAabb &out) const;
    virtual hkBool castRay(const hkpShapeRayCastInput &input, hkpShapeRayCastOutput &output) const;
    virtual void castRayWithCollector(const hkpShapeRayCastInput &input, const hkpCdBody &cdBody,
                                      hkpRayHitCollector &collector) const;

    hkArrayX<Ray> m_rays;              // +0x10
    hkReal m_rayPenetrationDistance;  // +0x1c
};

HK_FORCE_INLINE hkpMultiRayShape::hkpMultiRayShape(const Ray *rays, int nRays, hkReal rayPenetrationDistance)
    : hkpShape((hkpShapeType)25)
{
    m_rayPenetrationDistance = rayPenetrationDistance;
    Ray *r = m_rays.expandBy(nRays);
    for (int i = nRays - 1; i >= 0; i--) {
        *r = *rays;
        hkVector4 diff;
        diff.setSub4(r->m_end, r->m_start);
        r->m_start(3) = diff.length3();
        diff.normalize3();
        r->m_end.addMul4(m_rayPenetrationDistance, diff);
        r++;
        rays++;
    }
}

extern "C" hkpMultiRayShape *fn_82D4C240(hkpMultiRayShape *self, const hkpMultiRayShape::Ray *rays, int nRays,
                                         hkReal rayPenetrationDistance)
{
    self->hkpMultiRayShape::hkpMultiRayShape(rays, nRays, rayPenetrationDistance);
    return self;
}
