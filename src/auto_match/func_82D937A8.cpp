// hkpWorldObject::hkpWorldObject(const hkpShape *, BroadPhaseType) (Physics/Dynamics/World/hkpWorldObject.cpp).
#include "havok/hkBase.h"
#include "havok/hkpWorldObject.h"

hkpWorldObject::hkpWorldObject(const hkpShape *shape, BroadPhaseType type)
    : m_world(HK_NULL), m_userData(0), m_collidable(shape, (const hkMotionState *)HK_NULL, type), m_treeData(HK_NULL),
      m_treeHandle(hkUint32(-1))
{
    m_collidable.setOwner(this);
    if (shape)
        shape->addReference();
}
