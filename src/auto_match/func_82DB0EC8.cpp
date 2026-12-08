// A tree world manager's collection of its inactive entities (keeps its fn_ name; 82DB2650 calls it): every
// collidable of an entity that is no longer active is moved from the manager's list to collidablesOut (the
// list keeps its order only up to the swap with the last element). Either the whole list is scanned, or, a few
// at a time, a budget of entries continuing downwards from where the last call stopped; it returns whether
// that pass reached the start of the list.
#include "havok/hkpEntity.h"
#include "havok/hkpCollidable.h"

extern "C" hkBool fn_82D899A0(const hkpEntity *entity);   // hkpEntity::isActive

// The manager's members this function uses.
struct TreeManager_82DB0EC8 {
    hkUint8 m_pad0[0x44];                       // +0x0
    hkArray<hkpCollidable *> m_collidables;     // +0x44
    hkUint8 m_pad50[0xC];                       // +0x50
    hkBool m_checkAll;                          // +0x5C
    int m_nextIndex;                            // +0x60
    int m_numChecksPerCall;                     // +0x64
};

// hkpGetRigidBody's test: the owner of an entity's collidable, otherwise null.
static HK_FORCE_INLINE hkpEntity *getEntity(const hkpCollidable *collidable)
{
    if (collidable->getType() == hkpWorldObject::BROAD_PHASE_ENTITY) {
        return static_cast<hkpEntity *>(collidable->getOwner());
    }
    return HK_NULL;
}

static HK_FORCE_INLINE void moveIfInactive(TreeManager_82DB0EC8 *self, int i, hkArray<hkpCollidable *> &out)
{
    hkpEntity *entity = getEntity(self->m_collidables[i]);
    if (entity && !fn_82D899A0(entity)) {
        out.pushBackUnchecked(self->m_collidables[i]);
        int last = self->m_collidables.getSize() - 1;
        self->m_collidables.setSizeUnchecked(last);
        if (last != i) {
            self->m_collidables[i] = self->m_collidables[last];
        }
    }
}

extern "C" bool fn_82DB0EC8(TreeManager_82DB0EC8 *self, hkArray<hkpCollidable *> &collidablesOut)
{
    if (self->m_checkAll) {
        for (int i = self->m_collidables.getSize() - 1; i >= 0; i--) {
            moveIfInactive(self, i, collidablesOut);
        }
        return true;
    }
    int last = self->m_collidables.getSize() - 1;
    self->m_nextIndex = self->m_nextIndex < last ? self->m_nextIndex : last;
    int numChecked = 0;
    for (int k = 0; k < self->m_numChecksPerCall; k++) {
        int i = self->m_nextIndex--;
        if (i < 0) {
            self->m_nextIndex = self->m_collidables.getSize();
            break;
        }
        moveIfInactive(self, i, collidablesOut);
        numChecked++;
    }
    return numChecked == self->m_collidables.getSize();
}
