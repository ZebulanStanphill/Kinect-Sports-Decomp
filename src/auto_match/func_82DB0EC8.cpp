// Move inactive entities' collidables to the output array, filling each gap with the last entry.
// The manager scans from the end, either all at once or up to its per-call budget.
#include "havok/hkpEntity.h"
#include "havok/hkpCollidable.h"

template <class T> static HK_FORCE_INLINE void copyElements(T *dest, const T *source, int count)
{
    for (int j = 0; j < count; ++j)
        dest[j] = source[j];
}

extern "C" hkBool fn_82D899A0(const hkpEntity *entity); // hkpEntity::isActive

// The manager's members this function uses.
struct TreeManager_82DB0EC8 {
    hkUint8 m_pad0[0x44];                   // +0x0
    hkArray<hkpCollidable *> m_collidables; // +0x44
    hkUint8 m_pad50[0xC];                   // +0x50
    hkBool m_checkAll;                      // +0x5C
    int m_nextIndex;                        // +0x60
    int m_numChecksPerCall;                 // +0x64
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
        hkArray<hkpCollidable *> &a = self->m_collidables;
        int last = --a.m_size;
        if (last != i) {
            copyElements(&a[i], &a[last], 1);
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
