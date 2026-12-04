// hkpRigidBody::getCinfo(hkpRigidBodyCinfo &info) const (Physics/Dynamics/Entity/hkpRigidBody.cpp): fills
// the construction info from the body. hkpRigidBody::clone (82D8C6B0) calls it by this name.
#include "havok/hkpRigidBody.h"
#include "havok/hkpRigidBodyCinfo.h"

static HK_FORCE_INLINE hkReal halfToReal(const hkHalf &h)
{
    union {
        int i;
        hkReal r;
    } u;

    u.i = h.m_value << 16;
    return u.r;
}

extern "C" void fn_82D8C548(const hkpRigidBody *self, hkpRigidBodyCinfo *info)
{
    info->m_forceCollideOntoPpu = (self->m_collidable.m_forceCollideOntoPpu & 1) != 0;
    info->m_autoRemoveLevel = self->m_autoRemoveLevel;
    info->m_numShapeKeysInContactPointProperties = self->m_numShapeKeysInContactPointProperties;
    info->m_contactPointCallbackDelay = self->m_contactPointCallbackDelay;
    info->m_enableDeactivation = self->m_motion.m_deactivationIntegrateCounter != 0xff;
    info->m_localFrame = self->m_localFrame;
    info->m_friction = self->m_material.m_friction;
    info->m_collisionResponse = self->m_material.m_responseType;
    info->m_restitution = self->m_material.m_restitution;
    info->m_linearDamping = self->m_motion.m_motionState.m_linearDamping;
    info->m_angularDamping = self->m_motion.m_motionState.m_angularDamping;
    info->m_linearVelocity = self->m_motion.m_linearVelocity;
    info->m_angularVelocity = self->m_motion.m_angularVelocity;
    info->m_mass = self->getMotion()->getMass();
    self->getMotion()->getInertiaLocal(info->m_inertiaTensor);
    info->m_motionType = self->m_motion.m_type;
    info->m_solverDeactivation = self->m_motion.m_motionState.m_deactivationClass;
    info->m_maxLinearVelocity = self->m_motion.m_motionState.m_maxLinearVelocity;
    info->m_maxAngularVelocity = self->m_motion.m_motionState.m_maxAngularVelocity;
    info->m_position = self->m_motion.m_motionState.m_transform.m_translation;
    info->m_rotation = self->m_motion.m_motionState.m_sweptTransform.m_rotation1;
    info->m_centerOfMass = self->m_motion.m_motionState.m_sweptTransform.m_centerOfMassLocal;
    info->m_shape = self->m_collidable.getShape();
    info->m_collisionFilterInfo = self->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo;
    info->m_allowedPenetrationDepth = self->m_collidable.m_allowedPenetrationDepth;
    info->m_qualityType = self->m_collidable.m_broadPhaseHandle.m_objectQualityType;
    info->m_gravityFactor = halfToReal(self->m_motion.m_gravityFactor);
}
