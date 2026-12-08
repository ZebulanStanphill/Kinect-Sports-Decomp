// hkpSimpleShapePhantom::removeOverlappingCollidable(hkpCollidable *collidable)
// (Physics/Dynamics/Phantom/hkpSimpleShapePhantom.cpp). Ignores collidables without a
// shape; otherwise finds the collidable's collision detail (searching from the end), fires
// the collidable-removed event (hkpPhantom::fireCollidableRemoved, fn_82D8D988) and removes
// the detail (hkArray::removeAt), or fires the event with collidableWasAdded = false when the
// collidable is not found. Same shape as hkpCachingShapePhantom's version (func_82D9BEE0.cpp).
#include "havok/hkBase.h"

// hkpCollidable (Physics/Collide/Agent/Collidable/hkpCollidable.h): only the
// hkpCdBody shape pointer at +0 is used; the original tests it with cmpwi.
class hkpCollidable {
public:
    int m_shape;   // +0x0
};

class hkpSimpleShapePhantom;

// hkpPhantom::fireCollidableRemoved(const hkpCollidable *, hkBool), out of line.
extern "C" void fn_82D8D988(hkpSimpleShapePhantom *self, const hkpCollidable *collidable, hkBool collidableWasAdded);

class hkpSimpleShapePhantom {
public:
    struct CollisionDetail {
        hkpCollidable *m_collidable;
    };

    char m_phantom[0x160];                         // hkpShapePhantom
    hkArray<CollisionDetail> m_collisionDetails;   // +0x160
    hkBool m_orderDirty;                           // +0x16C
};

// hkArrayBase<T>::removeAt for POD elements: the last element is copied into
// the hole word by word (hkMemUtil::memCpyOneAligned).
template <typename T>
HK_FORCE_INLINE void hkArrayRemoveAt(hkArray<T> &a, int index)
{
    a.m_size--;
    if (a.m_size != index) {
        hkUint32 *dst = reinterpret_cast<hkUint32 *>(a.m_data + index);
        const hkUint32 *src = reinterpret_cast<const hkUint32 *>(a.m_data + a.m_size);
        int i = 0;
        do {
            dst[i] = src[i];
        } while (++i < int(sizeof(T) / sizeof(hkUint32)));
    }
}

extern "C" void fn_82DA2970(hkpSimpleShapePhantom *self, hkpCollidable *collidable)
{
    if (collidable->m_shape) {
        int i = self->m_collisionDetails.getSize() - 1;
        if (i >= 0) {
            const hkpSimpleShapePhantom::CollisionDetail *details = self->m_collisionDetails.begin();
            for (; i >= 0; i--) {
                if (details[i].m_collidable == collidable) {
                    fn_82D8D988(self, collidable, true);
                    self->m_collisionDetails.m_size--;
                    if (self->m_collisionDetails.m_size != i)
                        self->m_collisionDetails.m_data[i] = self->m_collisionDetails.m_data[self->m_collisionDetails.m_size];
                    self->m_orderDirty = true;
                    return;
                }
            }
        }
        fn_82D8D988(self, collidable, false);
    }
}
