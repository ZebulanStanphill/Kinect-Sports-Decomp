#include "havok/hkBase.h"
#include "havok/hkContactPoint.h"
#include "havok/hkpSimpleContactConstraintAtom.h"

// The contact points follow the atom; their property records (striding bytes each)
// follow the reserved points.
static HK_FORCE_INLINE hkContactPoint *getContactPoints(const hkpSimpleContactConstraintAtom *atom)
{
    return reinterpret_cast<hkContactPoint *>(const_cast<hkpSimpleContactConstraintAtom *>(atom) + 1);
}

static HK_FORCE_INLINE hkUint32 *getContactPointProperties(const hkpSimpleContactConstraintAtom *atom)
{
    return reinterpret_cast<hkUint32 *>(getContactPoints(atom) + atom->m_numReservedContactPoints);
}

static HK_FORCE_INLINE void memCpy4(void *dst, const void *src, int numWords)
{
    const hkUint32 *src32 = reinterpret_cast<const hkUint32 *>(src);
    hkUint32 *dst32 = reinterpret_cast<hkUint32 *>(dst);
    for (int i = 0; i < numWords; i++) {
        *(dst32++) = *(src32++);
    }
}

// hkpSimpleContactConstraintAtomUtil::copyContents: copies the info, the contact points and their properties.
extern "C" void fn_82DC7568(hkpSimpleContactConstraintAtom *dst, const hkpSimpleContactConstraintAtom *src)
{
    dst->m_info = src->m_info;
    dst->m_numContactPoints = src->m_numContactPoints;

    hkContactPoint *dstCp = getContactPoints(dst);
    hkUint32 *dstProps = getContactPointProperties(dst);
    const hkContactPoint *srcCp = getContactPoints(src);
    const hkUint32 *srcProps = getContactPointProperties(src);
    int striding = src->m_contactPointPropertiesStriding;

    for (int i = 0; i < src->m_numContactPoints; i++) {
        *(dstCp++) = *(srcCp++);
        memCpy4(dstProps, srcProps, striding >> 2);
        dstProps = reinterpret_cast<hkUint32 *>(reinterpret_cast<char *>(dstProps) + striding);
        srcProps = reinterpret_cast<const hkUint32 *>(reinterpret_cast<const char *>(srcProps) + striding);
    }
}
