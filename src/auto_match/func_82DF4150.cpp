// Turns a rigid body so that its local x axis follows its linear velocity: when the body moves faster than
// minSpeed, its x axis is rotated about the axis perpendicular to it and to the velocity, by an angle that
// grows with how far the two disagree (the length of their cross product times gain times -5).
#include "havok/hkMatrix3.h"
#include "havok/hkRotation.h"
#include "havok/hkTransform.h"
#include "havok/hkVector4.h"
#include "havok/hkpRigidBody.h"
#include "xdk/vectorintrinsics.h"

extern "C" {
extern const hkReal lbl_82026778; // -5.0f
// hkRotation::setAxisAngle
void fn_82CE6098(hkRotation *self, const hkVector4 &axis, hkReal angle);
// hkpRigidBody::setTransform
void fn_82D8BC78(hkpRigidBody *body, const hkTransform &transform);
}

extern "C" void fn_82DF4150(hkpRigidBody *body, hkReal minSpeed, hkReal gain)
{
    hkTransform transform;
    transform = body->getTransform();
    const hkVector4 &velocity = body->getLinearVelocity();
    if (velocity.length3() > minSpeed) {
        hkVector4 direction;
        direction = velocity;
        direction.normalize3();
        hkVector4 axis;
        axis.setCross(direction, transform.getColumn(0));
        hkReal sinAngle = axis.length3();
        if (sinAngle > 1e-5f) {
            axis.normalize3();
            hkReal angle = sinAngle * gain;
            hkRotation turn;
            fn_82CE6098(&turn, axis, angle * lbl_82026778);
            hkRotation rotation;
            rotation.setMul(turn, transform.getRotation());
            transform.getRotation() = rotation;
            fn_82D8BC78(body, transform);
        }
    }
}
