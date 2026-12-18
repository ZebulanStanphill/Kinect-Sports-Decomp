// hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape(
// const hkpSampledHeightFieldBaseCinfo &, const hkArray<float> &): base constructor (type 0 =
// HEIGHTFIELD_STORAGE), then m_storage = samples (hkArray<float> copy: reallocate when the capacity is
// too small, then copy the elements).
// The element copy is written four floats at a time, then one at a time: the original's unrolled counted
// loop and its counted remainder.
#include "havok/hkBase.h"

struct hkpSampledHeightFieldBaseCinfo;

class hkpSampledHeightFieldShape : public hkReferencedObject
{
  public:
    hkpSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo &ci, int type);
    hkUint8 m_members[0x58]; // up to +0x60
};

class hkpStorageSampledHeightFieldShape : public hkpSampledHeightFieldShape
{
  public:
    hkpStorageSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo &ci,
                                      const hkArray<float> &samples);
    hkArray<float> m_storage; // +0x60
    hkBool m_triangleFlip;    // +0x6c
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
    int k = 0;
    if (n >= 4) {
        unsigned int quads = ((unsigned int)(n - 4) >> 2) + 1;
        int j = 0;
        k = (int)(quads << 2);
        do {
            d[j] = s[j];
            d[j + 1] = s[j + 1];
            d[j + 2] = s[j + 2];
            d[j + 3] = s[j + 3];
            j += 4;
        } while (--quads != 0);
    }
    if (k < n) {
        unsigned int left = n - k;
        do {
            d[k] = s[k];
            k++;
        } while (--left != 0);
    }
}
