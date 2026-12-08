// Havok action (0x82DF, same object as func_82DF1328): for each body i of the action, the target
// point start + step * i is transformed by `transform`; the body's linear velocity is blended
// towards the reference body's (factor 0.8) and pulled towards the target by (0.4 / dt); its
// angular velocity is damped by 0.8 and set only when its squared length is above 1.
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);
}

extern "C" const hkQuadReal lbl_82132D10;   // (1, 1, 1, 1)

class hkSimdReal {
public:
    HK_FORCE_INLINE hkSimdReal(const float &x) { m_real = __vspltw(__lvlx(&x, 0), 0); }
    HK_FORCE_INLINE hkSimdReal(hkQuadReal q) { m_real = q; }
    HK_FORCE_INLINE hkQuadReal getQuad() const { return m_real; }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    HK_FORCE_INLINE void setMul4(const hkVector4 &a, const hkSimdReal &s) { m_quad = __vmulfp(a.m_quad, s.m_real); }
    HK_FORCE_INLINE void addMul4(const hkSimdReal &s, const hkVector4 &a) { m_quad = __vmaddfp(a.m_quad, s.m_real, m_quad); }
    HK_FORCE_INLINE void setAddMul4(const hkVector4 &a, const hkVector4 &b, const hkSimdReal &s) { m_quad = __vmaddfp(b.m_quad, s.m_real, a.m_quad); }
    HK_FORCE_INLINE void setInterpolate4(const hkVector4 &a, const hkVector4 &b, const hkSimdReal &t)
    {
        const hkQuadReal bt = __vspltw(t.m_real, 0);
        const hkQuadReal at = __vsubfp(lbl_82132D10, bt);
        m_quad = __vmaddfp(bt, b.m_quad, __vmulfp(at, a.m_quad));
    }
    HK_FORCE_INLINE hkReal lengthSquared3() const
    {
        hkReal r;
        __stvewx(__vmsum3fp(m_quad, m_quad), &r, 0);
        return r;
    }
    hkQuadReal m_quad;
};

class hkTransform {
public:
    hkVector4 m_rotation[3];
    hkVector4 m_translation;
};

class hkpMotion {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void setLinearVelocity(const hkVector4 &v);    // +0x40
    virtual void setAngularVelocity(const hkVector4 &v);   // +0x44
    char m_pad10[0x50];
    hkVector4 m_centerOfMass;       // +0x60 (body +0x140)
    char m_pad70[0x60];
    hkVector4 m_linearVelocity;     // +0xd0 (body +0x1b0)
    hkVector4 m_angularVelocity;    // +0xe0 (body +0x1c0)
};

class hkpRigidBody {
public:
    char m_pad0[0xe0];
    hkpMotion m_motion;             // +0xe0
    HK_FORCE_INLINE const hkVector4 &getCenterOfMassInWorld() const { return m_motion.m_centerOfMass; }
    HK_FORCE_INLINE const hkVector4 &getLinearVelocity() const { return m_motion.m_linearVelocity; }
    HK_FORCE_INLINE const hkVector4 &getAngularVelocity() const { return m_motion.m_angularVelocity; }
    HK_FORCE_INLINE void setLinearVelocity(const hkVector4 &v);
    HK_FORCE_INLINE void setAngularVelocity(const hkVector4 &v);
};

extern "C" {
void fn_82CE5040(hkVector4 *out, const hkTransform &t, const hkVector4 &v);   // setTransformedPos
void fn_82D89BD8(hkpRigidBody *body);   // hkpEntity::activate
}

HK_FORCE_INLINE void hkpRigidBody::setLinearVelocity(const hkVector4 &v)
{
    fn_82D89BD8(this);
    m_motion.setLinearVelocity(v);
}

HK_FORCE_INLINE void hkpRigidBody::setAngularVelocity(const hkVector4 &v)
{
    fn_82D89BD8(this);
    m_motion.setAngularVelocity(v);
}

struct Action_82DF0E70 {
    char m_pad0[0x20];
    hkpRigidBody **m_bodies;        // +0x20
    int m_numBodies;                // +0x24
    char m_pad28[0x18];
    hkVector4 m_start;              // +0x40
    hkVector4 m_step;               // +0x50
};

extern "C" void fn_82DF0E70(Action_82DF0E70 *self, hkReal deltaTime, const hkTransform &transform,
                            const hkpRigidBody *reference)
{
    for (int i = 0; i < self->m_numBodies; i++) {
        hkSimdReal blend = 0.8f;
        hkSimdReal gain = 0.4f / deltaTime;
        hkVector4 local;
        local.setAddMul4(self->m_start, self->m_step, hkReal(i));
        hkVector4 target;
        fn_82CE5040(&target, transform, local);

        hkpRigidBody *body = self->m_bodies[i];
        hkVector4 velocity;
        velocity = body->getLinearVelocity();
        velocity.setInterpolate4(body->getLinearVelocity(), reference->getLinearVelocity(), blend);
        hkVector4 offset;
        offset.setSub4(target, body->getCenterOfMassInWorld());
        velocity.addMul4(gain, offset);
        body->setLinearVelocity(velocity);

        hkVector4 angular;
        angular.setMul4(body->getAngularVelocity(), blend);
        if (angular.lengthSquared3() > 1.0f) {
            body->setAngularVelocity(angular);
        }
    }
}
