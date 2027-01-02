#include "havok/hkMatrix3.h"
#include "havok/hkVector4.h"

struct VelocityAccumulator_830A1BD0 {
    unsigned char m_type;
    unsigned int m_context;
    float m_gravityFactor;
    hkVector4 m_linearVel;     /* 0x10 */
    hkVector4 m_angularVel;    /* 0x20 */
    hkVector4 m_invMasses;     /* 0x30 */
    hkVector4 m_centerOfMass;  /* 0x40 */
    hkMatrix3 m_coreFromWorld; /* 0x50 */
};

struct __declspec(align(16)) QueryIn_830A1BD0 {
    unsigned int m_raw[12];                /* 0x00..0x2f */
    VelocityAccumulator_830A1BD0 *m_bodyA; /* 0x30 */
    VelocityAccumulator_830A1BD0 *m_bodyB; /* 0x34 */
    const hkMatrix3 *m_transformA;         /* 0x38 */
    const hkMatrix3 *m_transformB;         /* 0x3c */
    unsigned int m_raw2[8];                /* 0x40..0x5f */
};

struct ComModifierAtom_830A1BD0 {
    unsigned short m_type; /* 0x00 */
    unsigned char pad02[0x10];
    unsigned short m_childSize;    /* 0x12 */
    const unsigned short *m_child; /* 0x14 */
    unsigned char pad18[0x08];
    hkVector4 m_displacementA; /* 0x20 */
    hkVector4 m_displacementB; /* 0x30 */
};

extern "C" {
void fn_82CE50D8(hkVector4 *out, const hkMatrix3 *rot, const hkVector4 *v);
void fn_82CE5110(hkVector4 *out, const hkMatrix3 *m, const hkVector4 *v);
void fn_82CEBE60(hkMatrix3 *out, const hkVector4 *v);
void fn_82CEC730(hkMatrix3 *out, const hkMatrix3 *a, const hkMatrix3 *b);
void fn_830A5D18(const hkMatrix3 *a, const hkMatrix3 *b, void *cursor);
void fn_830A4688(const unsigned short *child, const QueryIn_830A1BD0 *in, int flag, void *out);
void fn_830A2398(const unsigned short *child, int childSize, const QueryIn_830A1BD0 *in, void *out);
}

extern "C" void fn_830A1BD0(const ComModifierAtom_830A1BD0 *atom, const QueryIn_830A1BD0 *in, void *out)
{
    QueryIn_830A1BD0 localIn = *in;
    const unsigned short *child = atom->m_child;
    int childSize = atom->m_childSize;
    hkVector4 dispA, dispB;
    VelocityAccumulator_830A1BD0 bodyA, bodyB;
    hkMatrix3 skewA, skewB, tmp, negSkewA, negSkewB;
    hkVector4 deltaVelA, deltaVelB;

    fn_82CE50D8(&dispA, in->m_transformA, &atom->m_displacementA);
    fn_82CE50D8(&dispB, in->m_transformB, &atom->m_displacementB);

    bodyA = *in->m_bodyA;
    bodyB = *in->m_bodyB;
    bodyA.m_centerOfMass.add4(dispA);
    bodyB.m_centerOfMass.add4(dispB);
    localIn.m_bodyA = &bodyA;
    localIn.m_bodyB = &bodyB;

    fn_82CEBE60(&skewA, &dispA);
    fn_82CEBE60(&skewB, &dispB);

    tmp = skewA;
    fn_82CEC730(&skewA, &tmp, &bodyA.m_coreFromWorld);
    tmp = skewB;
    fn_82CEC730(&skewB, &tmp, &bodyB.m_coreFromWorld);

    negSkewA = skewA;
    negSkewA.mul(hkSimdReal(-1.0f));
    negSkewB = skewB;
    negSkewB.mul(hkSimdReal(-1.0f));

    fn_82CE5110(&deltaVelA, &negSkewA, &bodyA.m_angularVel);
    fn_82CE5110(&deltaVelB, &negSkewB, &bodyB.m_angularVel);

    bodyA.m_linearVel.add4(deltaVelA);
    bodyB.m_linearVel.add4(deltaVelB);

    fn_830A5D18(&negSkewA, &negSkewB, out);

    if (*child == 22) {
        fn_830A4688(child, &localIn, 1, out);
    } else {
        fn_830A2398(child, childSize, &localIn, out);
    }

    fn_830A5D18(&skewA, &skewB, out);
}
