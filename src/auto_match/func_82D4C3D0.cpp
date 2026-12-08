// hkpMultiRayShape::getAabb(const hkTransform &localToWorld, hkReal tolerance, hkAabb &out) const
// (Physics/Collide/Shape/Misc/MultiRay/hkpMultiRayShape.cpp), /O2 /QVMXReserve.
// The rays are transformed into an hkInplaceArray<Ray, 16>; the tolerance is not used.
// HK_REAL_MAX and -HK_REAL_MAX are the literals __real@7f7fffee / __real@ff7fffee.
#include "havok/hkBase.h"
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vminfp(__vector4, __vector4);
__vector4 __vmaxfp(__vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
void fn_82CE6310(hkMemoryAllocator *, void *, int, int);   // hkArrayUtil::_reserve
}

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void setAll(hkReal x) { m_quad.vector4_f32[0] = x; m_quad = __vspltw(m_quad, 0); }
    __forceinline void setMin4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vminfp(a.m_quad, b.m_quad); }
    __forceinline void setMax4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vmaxfp(a.m_quad, b.m_quad); }
    hkQuadReal m_quad;
};

class hkTransform {
public:
    hkVector4 m_rotation[3];
    hkVector4 m_translation;
};

class hkAabb {
public:
    hkVector4 m_min;
    hkVector4 m_max;
};

static __forceinline __vector4 TransformPos(__vector4 v, __vector4 c0, __vector4 c1, __vector4 c2, __vector4 t)
{
    __vector4 r;

    r = __vmulfp(c0, __vspltw(v, 0));
    r = __vmaddfp(c1, __vspltw(v, 1), r);
    r = __vmaddfp(c2, __vspltw(v, 2), r);
    return __vaddfp(r, t);
}

static __forceinline void transformPoints(const hkTransform &m, const hkVector4 *in, int n, hkVector4 *out)
{
    __vector4 c0 = m.m_rotation[0].m_quad;
    __vector4 c1 = m.m_rotation[1].m_quad;
    __vector4 c2 = m.m_rotation[2].m_quad;
    __vector4 t = m.m_translation.m_quad;
    int i;

    i = n - 1;
    do {
        __vector4 v = in[i].m_quad;
        out[i].m_quad = TransformPos(v, c0, c1, c2, t);
    } while (--i >= 0);
}

template <typename T, unsigned N>
class hkLocalArray_82D4C3D0 : public hkInplaceArray<T, N> {
public:
    HK_FORCE_INLINE void setSize(int n)
    {
        hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(this);
        const int capacity = this->getCapacity();
        if (capacity < n) {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            fn_82CE6310(&alloc, this, newSize, sizeof(T));
        }
        this->m_size = n;
    }
};

class hkpMultiRayShape {
public:
    struct Ray {
        hkVector4 m_start;
        hkVector4 m_end;
    };
    void getAabb(const hkTransform &localToWorld, hkReal tolerance, hkAabb &out) const;

    void *vfptr;
    char pad4[0xc];
    hkArray<Ray> m_rays;              // +0x10
    hkReal m_rayPenetrationDistance;  // +0x1c
};

extern "C" void fn_82D4C3D0(const hkpMultiRayShape *self, const hkTransform &localToWorld, hkReal tolerance,
                            hkAabb &out)
{
    hkLocalArray_82D4C3D0<hkpMultiRayShape::Ray, 16> worldRays;
    worldRays.setSize(self->m_rays.getSize());
    transformPoints(localToWorld, &self->m_rays.m_data[0].m_start, self->m_rays.getSize() * 2,
                    &worldRays.m_data[0].m_start);

    hkVector4 minV;
    minV.setAll(3.40282e+38f);
    hkVector4 maxV;
    maxV.setAll(-3.40282e+38f);
    const hkVector4 *v = &worldRays.m_data[0].m_start;
    for (int i = 0; i < worldRays.getSize(); i++) {
        minV.setMin4(minV, v[1]);
        maxV.setMax4(maxV, v[1]);
        minV.setMin4(minV, v[0]);
        maxV.setMax4(maxV, v[0]);
        v += 2;
    }
    out.m_min = minV;
    out.m_max = maxV;
}
