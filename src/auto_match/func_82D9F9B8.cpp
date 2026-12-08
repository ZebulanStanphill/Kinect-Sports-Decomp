// Appends a point to a Havok path and the running arc length to its distance
// table: the first point gets 0, every later one the previous distance plus the
// length of the step from the point before it (hkVector4::length3).
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_82132D70; // Havok's global vector of four 0.5s
void fn_82CE63B0(hkMemoryAllocator *alloc, void *array, int elemSize); // hkArrayUtil::_reserveMore
}

class hkSimdReal {
public:
    HK_FORCE_INLINE hkSimdReal() {}
    HK_FORCE_INLINE hkSimdReal(const hkQuadReal &q) : m_real(q) {}
    HK_FORCE_INLINE hkSimdReal(const float &f) { m_real = __vspltw(__lvlx(&f, 0), 0); }
    HK_FORCE_INLINE operator float() const
    {
        float r;
        __stvewx(m_real, &r, 0);
        return r;
    }
    hkQuadReal m_real;
};

HK_FORCE_INLINE hkSimdReal operator+(const hkSimdReal &a, const hkSimdReal &b)
{
    return hkSimdReal(__vaddfp(a.m_real, b.m_real));
}

class hkVector4 {
public:
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    HK_FORCE_INLINE hkSimdReal length3() const
    {
        const hkQuadReal zero = __vspltisw(0);
        const hkQuadReal len2 = __vmsum3fp(m_quad, m_quad);
        hkQuadReal e = __vrsqrtefp(len2);
        const hkQuadReal halfLen2 = __vmulfp(len2, lbl_82132D70);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vsel(e, zero, __vcmpeqfp(zero, len2));
        return hkSimdReal(__vmulfp(len2, e));
    }
    hkQuadReal m_quad;
};

template <typename T>
static HK_FORCE_INLINE void constructWithCopy(T *p, int n, const T &tcopy)
{
    for (int i = 0; i < n; ++i) {
        p[i] = tcopy;
    }
}

template <typename T>
class Arr : public hkArrayBase<T> {
public:
    HK_FORCE_INLINE T &back() { return this->m_data[this->m_size - 1]; }
    HK_FORCE_INLINE void pushBackUnchecked(const T &e)
    {
        constructWithCopy(this->m_data + this->m_size, 1, e);
        this->m_size++;
    }
    HK_FORCE_INLINE void _pushBack(hkMemoryAllocator &alloc, const T &e)
    {
        if (this->m_size == this->getCapacity()) {
            fn_82CE63B0(&alloc, this, sizeof(T));
        }
        pushBackUnchecked(e);
    }
    HK_FORCE_INLINE void pushBack(const T &e) { _pushBack(hkContainerHeapAllocator::get(this), e); }
};

struct Path_82D9F9B8 {
    char pad[0x20];
    Arr<hkVector4> m_points;    // 0x20
    Arr<float> m_distances;     // 0x2c
};

extern "C" void fn_82D9F9B8(Path_82D9F9B8 *self, const hkVector4 &point)
{
    self->m_points.pushBack(point);
    if (self->m_points.getSize() == 1) {
        self->m_distances.pushBack(0.0f);
    } else {
        hkVector4 d;
        d.setSub4(point, self->m_points[self->m_points.getSize() - 2]);
        float dist = d.length3() + hkSimdReal(self->m_distances[self->m_distances.getSize() - 1]);
        self->m_distances.pushBack(dist);
    }
}
