#include "havok/hkArray.h"
#include "havok/hkVector4.h"
#include "havok/hkgpConvexHull.h"

extern "C" int fn_82D0B2B0(const hkgpConvexHull *hull);
extern "C" const hkVector4 *fn_82D0B378(const hkgpConvexHull *hull, int index);

extern "C" void fn_82D0C860(const hkgpConvexHull *hull, hkArray<hkVector4> *positions)
{
    int n = fn_82D0B2B0(hull);
    hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
    int oldSize = positions->getSize();
    positions->_reserve(alloc, oldSize + n);
    positions->setSizeUnchecked(positions->getSize() + n);
    hkVector4 *out = positions->begin() + oldSize;
    int i = 0;
    int count = fn_82D0B2B0(hull);
    for (; i < count; i++) {
        hkVector4 *dst = out++;
        *dst = *fn_82D0B378(hull, i);
    }
}
