// Game code, apparently behind its break-off-parts listener (the caller passes the key list on to
// 82DEB238 for a list shape): breaks off the pieces that hang on a piece that has just broken off. A
// piece's body carries the range of its dependents in two properties (0x2004 first, 0x2005 end, indices
// into the breakable body's piece index list; the enumerator names below are descriptive, not Havok's).
// Each dependent that is not yet in a world and is neither fixed nor keyframed is placed relative to the
// breakable body, its shape keys are appended to the output list, its body is added to the physics
// system, its index entries are cleared, and its own dependents follow.
#include "havok/hkpPhysicsSystem.h"
#include "havok/hkpRigidBody.h"
#include "havok/hkpShape.h"
#include "havok/hkTransform.h"

// Apparently hkpRigidBody::setTransform and hkpPhysicsSystem::addRigidBody.
extern "C" void fn_82D8BC78(hkpRigidBody *body, const hkTransform &transform);
extern "C" void fn_82D94918(hkpPhysicsSystem *system, hkpRigidBody *body);

// One piece of a breakable body (0x60 bytes).
struct Piece_825A4198 {
    hkTransform m_transform;          // +0x00, relative to the breakable body
    hkArray<hkpShapeKey> m_shapeKeys; // +0x40
    int m_unknown4C;                  // +0x4C
    hkpRigidBody *m_body;             // +0x50
};

// The record of one breakable body (0x28 bytes).
struct BreakableBody_825A4198 {
    char m_unknown0[0xc];
    hkpRigidBody *m_body;             // +0x0C
    hkArray<hkUint32> m_pieceIndices; // +0x10, NO_PIECE once a piece has broken off
    hkArray<Piece_825A4198> m_pieces; // +0x1C
};

enum {
    PROPERTY_FIRST_DEPENDENT = 0x2004,
    PROPERTY_END_DEPENDENT = 0x2005,
    NO_PIECE = 0xfffff
};

// hkpWorldObject::hasProperty.
static HK_FORCE_INLINE bool hasProperty(const hkpWorldObject *object, hkUint32 key)
{
    for (int i = 0; i < object->m_properties.getSize(); ++i) {
        if (object->m_properties[i].m_key == key) {
            return true;
        }
    }
    return false;
}

// hkpWorldObject::getProperty.
static HK_FORCE_INLINE hkUint64 getProperty(const hkpWorldObject *object, hkUint32 key)
{
    for (int i = 0; i < object->m_properties.getSize(); ++i) {
        if (object->m_properties[i].m_key == key) {
            return object->m_properties[i].m_value;
        }
    }
    return 0;
}

// hkpWorldObject::isAddedToWorld. The original tests m_world as a signed word, so it is an hkBool32 here.
static HK_FORCE_INLINE hkBool32 isAddedToWorld(const hkpWorldObject *object)
{
    return hkBool32(hkUlong(object->m_world));
}

// hkpEntity::isFixedOrKeyframed.
static HK_FORCE_INLINE hkBool isFixedOrKeyframed(const hkpEntity *entity)
{
    return entity->m_motion.m_type == hkpMotion::MOTION_FIXED ||
           entity->m_motion.m_type == hkpMotion::MOTION_KEYFRAMED;
}

// hkArray::indexOf.
template <typename T> static HK_FORCE_INLINE int indexOf(const hkArray<T> &array, const T &t)
{
    for (int i = 0; i < array.getSize(); ++i) {
        if (array[i] == t) {
            return i;
        }
    }
    return -1;
}

extern "C" void fn_825A4198(void *self, hkpRigidBody *body, BreakableBody_825A4198 *breakable,
                            hkArray<hkpShapeKey> *keysBrokenOff, hkpPhysicsSystem *system)
{
    if (hasProperty(body, PROPERTY_FIRST_DEPENDENT)) {
        hkUint32 first = (hkUint32)getProperty(body, PROPERTY_FIRST_DEPENDENT);
        hkUint32 end = (hkUint32)getProperty(body, PROPERTY_END_DEPENDENT);
        if (!breakable->m_pieceIndices.isEmpty()) {
            for (hkUint32 i = first; i < end; i++) {
                hkUint32 index = breakable->m_pieceIndices[i];
                if (index != NO_PIECE) {
                    Piece_825A4198 &piece = breakable->m_pieces[index];
                    if (!isAddedToWorld(piece.m_body) && !isFixedOrKeyframed(piece.m_body)) {
                        hkTransform transform;
                        transform.setMul(piece.m_transform, breakable->m_body->getTransform());
                        fn_82D8BC78(piece.m_body, transform);
                        for (int j = 0; j < piece.m_shapeKeys.getSize(); j++) {
                            keysBrokenOff->pushBack(piece.m_shapeKeys[j]);
                        }
                        if (indexOf(system->m_rigidBodies, piece.m_body) == -1) {
                            fn_82D94918(system, piece.m_body);
                        }
                        for (int j = 0; j < breakable->m_pieceIndices.getSize(); j++) {
                            if (breakable->m_pieceIndices[j] == index) {
                                breakable->m_pieceIndices[j] = NO_PIECE;
                            }
                        }
                        fn_825A4198(self, piece.m_body, breakable, keysBrokenOff, system);
                    }
                }
            }
        }
    }
}
