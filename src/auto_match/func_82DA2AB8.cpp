#include "havok/hkBase.h"
#include "havok/hkpSimpleShapePhantom.h"

// hkpPhantom::fireCollidableAdded: asks the overlap listeners, returns hkpCollidableAccept.
extern "C" int fn_82D8D918(hkpPhantom *phantom, const hkpCollidable *collidable);

void hkpSimpleShapePhantom::addOverlappingCollidable(hkpCollidable *collidable)
{
    if (collidable->getShape() != HK_NULL) {
        if (fn_82D8D918(this, collidable) == 0) {
            CollisionDetail &detail = m_collisionDetails.expandOne();
            detail.m_collidable = collidable;
            m_orderDirty = true;
        }
    }
}
