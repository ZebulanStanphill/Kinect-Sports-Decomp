// hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo &,
// const hkArray<float> &): base constructor (type 0 = HEIGHTFIELD_STORAGE), then m_storage = samples
// (hkArray<float> copy: reallocate when the capacity is too small, then copy the elements).
// Havok code: /O2. NOT MATCHED (94% at /O2): the original's 4x-unrolled float copy loop has a
// counted main loop (subi n-4; srwi 2; addi 1; mtctr) followed by an `i < n` remainder. Our compiler
// only gives an upward `for (int i = 0; i < n; ++i)` (the natural source, 90.8%) a compare-controlled
// main loop (subi n-3; cmpw), and a count-down form (used below, 94%) a counted main loop with a
// `j > 0` remainder. No /d2 backend switch changes this; it looks like a codegen difference of the
// compiler that built the Havok libraries (every unrolled upward loop in 0x82CF-0x830F has the
// counted form, none is matched).
#include "havok/hkBase.h"

struct hkpSampledHeightFieldBaseCinfo;

class hkpSampledHeightFieldShape : public hkReferencedObject {
public:
    hkpSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo &ci, int type);
    hkUint8 m_members[0x58];   // up to +0x60
};

class hkpStorageSampledHeightFieldShape : public hkpSampledHeightFieldShape {
public:
    hkpStorageSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo &ci, const hkArray<float> &samples);
    hkArray<float> m_storage;   // +0x60
    hkBool m_triangleFlip;      // +0x6c
};

hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo &ci,
                                                                     const hkArray<float> &samples)
    : hkpSampledHeightFieldShape(ci, 0), m_triangleFlip(false)
{
    hkArrayBase<float> *dst = &m_storage;
    hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
    if (dst->getCapacity() < samples.m_size) {
        if ((dst->m_capacityAndFlags & hkArrayBase<float>::DONT_DEALLOCATE_FLAG) == 0)
            alloc.bufFree(dst->m_data, dst->getCapacity(), sizeof(float));
        int n = samples.m_size;
        dst->m_data = (float *)alloc.bufAlloc(n, sizeof(float));
        dst->m_capacityAndFlags = n;
    }
    dst->m_size = samples.m_size;
    float *d = dst->m_data;
    const float *s = samples.m_data;
    int n = dst->m_size;
    for (int i = 0, j = n; j > 0; i++, j--)
        d[i] = s[i];
}
