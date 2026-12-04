// hkpSimpleConstraintContactMgr::processContact (Physics/Dynamics/Collide/hkpSimpleConstraintContactMgr.cpp):
// every few calls (the smaller of the two entities' callback delays) fires the contact process
// callbacks of the world and of both entities, then copies the new contact points into the
// contact constraint's atom.
#include "havok/hkContactPoint.h"
#include "havok/hkpCollidable.h"
#include "havok/hkpConstraintOwner.h"
#include "havok/hkpEntity.h"
#include "havok/hkpSimpleConstraintContactMgr.h"
#include "havok/hkpSimpleContactConstraintAtom.h"

// hkpProcessCdPoint (0x30 bytes): a contact point and its id in the contact manager.
struct hkpProcessCdPoint {
    hkContactPoint m_contact; // +0x0
    int m_contactPointId;     // +0x20
    hkUint32 m_unknown24[3];  // +0x24
};

// hkpProcessCollisionData: the contact points an agent produced in this step.
struct hkpProcessCollisionData {
    hkpProcessCdPoint *m_firstFreeContactPoint; // +0x0
    hkpConstraintOwner *m_constraintOwner;      // +0x4
    hkUint32 m_unknown8[2];                     // +0x8
    hkpProcessCdPoint m_contactPoints[1];       // +0x10
};

struct hkpContactPointProperties;

// hkpContactProcessEvent: what the contact process callbacks receive.
struct hkpContactProcessEvent {
    const hkpCollidable *m_collidableA;                       // +0x0
    const hkpCollidable *m_collidableB;                       // +0x4
    int m_callbackFiredFrom;                                  // +0x8, set by the fire functions
    hkpProcessCollisionData *m_collisionData;                 // +0xC
    hkpContactPointProperties *m_contactPointProperties[256]; // +0x10
    hkpDynamicsContactMgr *m_internalContactMgr;              // +0x410
};

extern "C" {
void fn_82DAF190(hkpWorld *world, hkpContactProcessEvent &event); // hkpWorldCallbackUtil::fireContactProcess
void fn_82DAD448(hkpEntity *entity,
                 hkpContactProcessEvent &event); // hkpEntityCallbackUtil::fireContactProcess
}

// The contact point properties of a contact point id, null for a free id.
static HK_FORCE_INLINE hkpContactPointProperties *
getContactPointPropsForId(const hkpSimpleContactConstraintData &data, int id)
{
    const int index = data.m_idMgrA.m_values[id];
    if (index == 0xff) {
        return HK_NULL;
    }
    hkpSimpleContactConstraintAtom *atom = data.m_atom;
    hkContactPoint *points = reinterpret_cast<hkContactPoint *>(atom + 1);
    return reinterpret_cast<hkpContactPointProperties *>(
        reinterpret_cast<char *>(points + atom->m_numReservedContactPoints) +
        hkInt16(index) * hkInt16(atom->m_contactPointPropertiesStriding));
}

template <typename T> static HK_FORCE_INLINE T min2(T x, T y)
{
    return (x < y) ? x : y;
}

// The contact point of a contact point id.
static HK_FORCE_INLINE hkContactPoint *getContactPoint(hkpSimpleContactConstraintData &data, int id)
{
    const int index = data.m_idMgrA.m_values[id];
    hkContactPoint *points = reinterpret_cast<hkContactPoint *>(data.m_atom + 1);
    return &points[index];
}

// The method, under the name its callers use (the vtable slot +0x18).
extern "C" void fn_82DAC0D0(hkpSimpleConstraintContactMgr *self, const hkpCollidable &a,
                            const hkpCollidable &b, const hkpProcessCollisionInput &input,
                            hkpProcessCollisionData &collisionData)
{
    // The halfword at +0x12 counts down the calls that skip the callbacks
    // (Havok's m_skipNextNprocessCallbacks).
    int skip = self->m_reservedContactPoints;
    if (skip-- == 0) {
        hkpEntity *entityA = static_cast<hkpEntity *>(a.getOwner());
        hkpEntity *entityB = static_cast<hkpEntity *>(b.getOwner());
        skip = min2(entityA->m_contactPointCallbackDelay, entityB->m_contactPointCallbackDelay);

        hkpContactProcessEvent event;
        event.m_collidableA = &a;
        event.m_collidableB = &b;
        event.m_collisionData = &collisionData;
        event.m_internalContactMgr = self;
        hkpContactPointProperties **props = event.m_contactPointProperties;
        hkpProcessCdPoint *end = collisionData.m_firstFreeContactPoint;
        for (hkpProcessCdPoint *p = &collisionData.m_contactPoints[0]; p < end; p++) {
            *props++ = getContactPointPropsForId(self->m_contactConstraintData, p->m_contactPointId);
        }
        fn_82DAF190(self->m_world, event);
        if (entityA->m_contactListeners.m_size) {
            fn_82DAD448(entityA, event);
        }
        if (entityB->m_contactListeners.m_size) {
            fn_82DAD448(entityB, event);
        }
        collisionData.m_constraintOwner->addCallbackRequest(self->m_contactConstraintData.m_constraint, 8);
    }

    self->m_reservedContactPoints = hkUint16(skip);

    hkpProcessCdPoint *end = collisionData.m_firstFreeContactPoint;
    for (hkpProcessCdPoint *p = &collisionData.m_contactPoints[0]; p < end; p++) {
        *getContactPoint(self->m_contactConstraintData, p->m_contactPointId) = p->m_contact;
    }
}
