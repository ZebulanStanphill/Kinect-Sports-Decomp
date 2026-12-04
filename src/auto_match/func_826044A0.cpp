#include "havok/hkTransform.h"
#include "havok/hkQuaternion.h"
#include "havok/hkpRigidBody.h"
#include "havok/hkpAabbPhantom.h"
#include "havok/hkpWorld.h"

struct Physical_826044A0 {
    char pad0[0x18];
    hkpRigidBody *body; /* 0x018 */
    char pad1c[0x4];
    hkVector4 position;        /* 0x020 */
    hkVector4 angularVelocity; /* 0x030 */
    char pad40[0x60];
    hkQuaternion rotation;    /* 0x0a0 */
    hkVector4 linearVelocity; /* 0x0b0 */
    char padc0[0x48];
    int setVelocity; /* 0x108 */
    int setPosition; /* 0x10c */
    int setRotation; /* 0x110 */
    int pending;     /* 0x114 */
    char pad118[0x4];
    hkUint32 collisionFilterInfo; /* 0x11c */
    char pad120[0x10];
    hkVector4 halfExtents;   /* 0x130 */
    hkpAabbPhantom *phantom; /* 0x140 */
};

extern "C" const float lbl_82193C20[];

extern "C" void fn_826035B0(const hkTransform *t, const hkVector4 *halfExtents, float radius, hkAabb *out);
extern "C" void fn_82D8BBA0(hkpRigidBody *body, const hkVector4 *position);
extern "C" void fn_82D8BBE8(hkpRigidBody *body, const hkQuaternion *rotation);
extern "C" void fn_82D8BC78(hkpRigidBody *body, const hkTransform *transform);
extern "C" void fn_8240DEC0(hkpRigidBody *body, const hkVector4 *velocity);
extern "C" void fn_822E83E0(hkpRigidBody *body, const hkVector4 *velocity);
extern "C" void fn_82D82E28(hkpWorld *world, hkpPhantom *phantom);
extern "C" void fn_82D85148(hkpWorld *world, hkpEntity *entity, int updateMode, int updateShapeCollections);

extern "C" bool fn_826044A0(Physical_826044A0 *self)
{
    hkTransform bounds;
    hkVector4 halfExtents;
    hkAabb aabb;
    hkTransform transform;
    unsigned int overlaps;

    bounds.m_translation = self->position;
    bounds.m_rotation.set(self->rotation);
    halfExtents = self->halfExtents;
    fn_826035B0(&bounds, &halfExtents, lbl_82193C20[0x28], &aabb);
    self->phantom->setAabb(aabb);
    transform.m_translation = self->position;
    transform.m_rotation.set(self->rotation);
    overlaps = self->phantom->m_overlappingCollidables.getSize();
    if (self->setPosition != 0 && self->setRotation == 0) {
        hkVector4 position;

        position = self->position;
        fn_82D8BBA0(self->body, &position);
    } else if (self->setPosition == 0 && self->setRotation != 0) {
        fn_82D8BBE8(self->body, &self->rotation);
    } else {
        fn_82D8BC78(self->body, &transform);
    }
    if (self->setVelocity != 0) {
        hkVector4 linearVelocity;
        hkVector4 angularVelocity;

        linearVelocity = self->linearVelocity;
        fn_8240DEC0(self->body, &linearVelocity);
        angularVelocity = self->angularVelocity;
        fn_822E83E0(self->body, &angularVelocity);
    }
    if (overlaps == 0) {
        hkpAabbPhantom *phantom = self->phantom;

        /* The original tests the world pointer with a signed compare (cmpwi). */
        if ((int)phantom->m_world != 0) {
            fn_82D82E28(phantom->m_world, phantom);
        }
        self->pending = 0;
        self->body->m_collidable.setCollisionFilterInfo(self->collisionFilterInfo);
        fn_82D85148(self->body->m_world, self->body, 0, 1);
        self->body->activate();
    }
    return overlaps != 0;
}
