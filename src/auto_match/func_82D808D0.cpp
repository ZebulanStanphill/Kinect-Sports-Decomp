// Update both overlap lists when the collision filter changes.
#include "havok/hkpPhantom.h"
#include "havok/hkpCollisionFilter.h"

extern "C" void fn_82D808D0(hkpPhantom *phantom, hkpCollidable *collidable, const hkpCollisionFilter *filter)
{
    hkBool added = phantom->isOverlappingCollidableAdded(collidable);
    hkpCollidable *own = &phantom->m_collidable;
    if (filter->isCollisionEnabled(*own, *collidable)) {
        if (!added)
            phantom->addOverlappingCollidable(collidable);
        if (collidable->getType() == hkpWorldObject::BROAD_PHASE_PHANTOM) {
            hkpPhantom *other = static_cast<hkpPhantom *>(collidable->getOwner());
            hkBool present = other->isOverlappingCollidableAdded(own);
            if (!present)
                static_cast<hkpPhantom *>(collidable->getOwner())->addOverlappingCollidable(own);
        }
    } else {
        if (added)
            phantom->removeOverlappingCollidable(collidable);
        if (collidable->getType() == hkpWorldObject::BROAD_PHASE_PHANTOM) {
            hkpPhantom *other = static_cast<hkpPhantom *>(collidable->getOwner());
            hkBool present = other->isOverlappingCollidableAdded(own);
            if (present)
                static_cast<hkpPhantom *>(collidable->getOwner())->removeOverlappingCollidable(own);
        }
    }
}
