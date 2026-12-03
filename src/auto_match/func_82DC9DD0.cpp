#include "havok/hkBase.h"
#include "havok/hkpPairCollisionFilter.h"
#include "havok/hkpCollidable.h"
#include "havok/hkpWorldObject.h"

class hkpEntity;

// hkpPairCollisionFilter's two isCollisionEnabled functions that its shared header does not declare.
class PairFilter_82DC9DD0 : public hkpPairCollisionFilter
{
  public:
    virtual hkBool isCollisionEnabled(const hkpCollidable &a, const hkpCollidable &b) const;
    hkBool isCollisionEnabled(hkpEntity *entityA, hkpEntity *entityB) const; // fn_82DC9D40
};

static HK_FORCE_INLINE hkpEntity *getEntity(const hkpCollidable &collidable)
{
    if (collidable.getType() == hkpWorldObject::BROAD_PHASE_ENTITY) {
        return static_cast<hkpEntity *>(collidable.getOwner());
    }
    return HK_NULL;
}

hkBool PairFilter_82DC9DD0::isCollisionEnabled(const hkpCollidable &a, const hkpCollidable &b) const
{
    if (m_childFilter && !m_childFilter->isCollisionEnabled(a, b)) {
        return false;
    }
    hkpEntity *entityA = getEntity(a);
    hkpEntity *entityB = getEntity(b);
    return isCollisionEnabled(entityA, entityB);
}
