// hkgpConvexHull::createCompound (Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHull.cpp): builds
// one hull from the vertices of several hulls. The user object of the first hull that has one is cloned and
// the other hulls' objects are appended to the clone. Returns 0 when the build gives no hull.
// The vertex count loop is written two hulls at a time, the way the original unrolls it.
#include "havok/hkBase.h"
#include "havok/hkArray.h"
#include "havok/hkVector4.h"

class UserObject_82D0F4F0 {
public:
    virtual ~UserObject_82D0F4F0();
    virtual UserObject_82D0F4F0 *clone() const;
    virtual void append(const UserObject_82D0F4F0 *other);
};

struct BuildConfig_82D0F4F0 {
    hkBool m_allowLowerDimensions;
    hkReal m_minCosAngle;
    hkUint32 m_flags[2];
};

class hkgpConvexHullImpl {
public:
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(HK_MEMORY_CLASS_UTILITIES, hkgpConvexHullImpl);

    hkgpConvexHullImpl();   // out of line (82D16868)

    BuildConfig_82D0F4F0 m_config;   // +0x0
    hkUint8 m_unknown10[0x18];       // +0x10
    int m_numVertices;               // +0x28
    hkUint8 m_unknown2C[0x17C];      // +0x2C
    int m_dimensions;                // +0x1A8
    hkUint8 m_unknown1AC[0x14];      // +0x1AC
};

extern "C" int fn_82D18590(hkgpConvexHullImpl *self, const hkVector4 *points, int numPoints, int a, int b);

class hkgpConvexHull : public hkReferencedObject {
public:
    HK_FORCE_INLINE hkgpConvexHull()
    {
        m_data = new hkgpConvexHullImpl();
        m_userData = 0;
        m_userObject = 0;
    }

    HK_FORCE_INLINE void build(const hkVector4 *points, int numPoints, const BuildConfig_82D0F4F0 &config)
    {
        m_data->m_config = config;
        fn_82D18590(m_data, points, numPoints, 0, 0);
    }

    hkgpConvexHullImpl *m_data;           // +0x8
    void *m_userData;                     // +0xC
    UserObject_82D0F4F0 *m_userObject;    // +0x10
};

extern "C" void fn_82D0C6B0(const hkgpConvexHull *self, int inputs, hkArray<hkVector4> &positionsOut);

extern "C" hkgpConvexHull *fn_82D0F4F0(int inputs, const hkgpConvexHull *const *hulls, int numHulls)
{
    if (numHulls > 0) {
        hkArray<hkVector4> points;
        BuildConfig_82D0F4F0 config = hulls[0]->m_data->m_config;
        config.m_allowLowerDimensions = true;
        int rest, odd, even;
        rest = (even = 0, odd = 0);
        UserObject_82D0F4F0 *userObject = 0;
        UserObject_82D0F4F0 *compoundObject = 0;
        int i = 0;
        if (numHulls >= 2) {
            unsigned int pairs = ((unsigned int)(numHulls - 2) >> 1) + 1;
            i = (int)(pairs << 1);
            const hkgpConvexHull *const *pair = hulls;
            unsigned int k = pairs;
            do {
                even += pair[0]->m_data->m_numVertices;
                if (!userObject && pair[0]->m_userObject) {
                    userObject = pair[0]->m_userObject;
                }
                odd += pair[1]->m_data->m_numVertices;
                if (!userObject && pair[1]->m_userObject) {
                    userObject = pair[1]->m_userObject;
                }
                pair += 2;
            } while (--k != 0);
        }
        if (i < numHulls) {
            rest = hulls[i]->m_data->m_numVertices;
            if (!userObject && hulls[i]->m_userObject) {
                userObject = hulls[i]->m_userObject;
            }
        }
        int numPoints = even + odd + rest;
        if (userObject) {
            compoundObject = userObject->clone();
        }
        points.reserve(numPoints);
        for (int j = 0; j < numHulls; ++j) {
            if (compoundObject && hulls[j]->m_userObject && hulls[j]->m_userObject != userObject) {
                compoundObject->append(hulls[j]->m_userObject);
            }
            fn_82D0C6B0(hulls[j], inputs, points);
        }
        hkgpConvexHull *hull = new hkgpConvexHull();
        hull->m_userObject = compoundObject;
        hull->build(points.begin(), points.getSize(), config);
        if (hull->m_data->m_dimensions != -1) {
            return hull;
        }
        delete hull;
    }
    return 0;
}
