/* Build a pulley constraint row from the two cable directions and the leverage ratio. */
#include "havok/hkMatrix3.h"
extern "C" const hkVector4 lbl_8323B1D0[4];

struct Body_830A1120 {
    char pad[0x30];
    hkVector4 invMasses, center;
    hkMatrix3 rotation;
};

struct Pulley_830A1120 {
    hkVector4 pivotA, pivotB, fixedA, fixedB;
    float length, leverage;
};

struct Query_830A1120 {
    char pad[8];
    float rhsFactor;
    char unused[0x14];
    float massFactor;
    char pad24[12];
    const Body_830A1120 *a, *b;
};

struct Row_830A1120 {
    hkVector4 linearA, linearB, angularA, angularB;
};

struct Output_830A1120 {
    Row_830A1120 *next;
};

struct PulleyInfo_830A1120 {
    const Body_830A1120 *a, *b;
    hkVector4 pivotA, pivotB, dirA, dirB, fixedA, fixedB;
    float length, leverage, rhsFactor, massFactor;
};

#define EPSILON 1.192092896e-7f

static HK_FORCE_INLINE void build(const PulleyInfo_830A1120 &p, Row_830A1120 &row)
{
    row.linearA = p.dirA;
    hkVector4 scaled;
    scaled.setMul4(hkSimdReal(p.leverage), p.dirB);
    row.linearB = scaled;
    hkVector4 arm, cross;
    arm.setSub4(p.pivotA, p.a->center);
    cross.setCross(arm, row.linearA);
    hkVector4 armB;
    armB.setSub4(p.pivotB, p.b->center);
    row.angularA._setMul3(p.a->rotation, cross);

    cross.setCross(scaled, armB);
    row.angularB._setMul3(p.b->rotation, cross);
    hkVector4 aa, bb, sums, ones;
    aa.setMul4(row.angularA, row.angularA);
    bb.setMul4(row.angularB, row.angularB);
    sums.setMul4(bb, p.b->invMasses);
    sums.addMul4(hkSimdReal(p.a->invMasses.m_quad), aa);
    ones.m_quad = lbl_82132D10;
    float angular = sums.dot3(ones);
    float squared = p.leverage * p.leverage;
    float linear = squared * p.b->invMasses(3) + p.a->invMasses(3);
    row.angularA(3) = p.massFactor / (angular + (linear + EPSILON));
    hkVector4 dA, dB;
    dA.setSub4(p.fixedA, p.pivotA);
    dB.setSub4(p.pivotB, p.fixedB);
    row.linearA(3) = (dA.length3() + dB.length3() * p.leverage - p.length) * p.rhsFactor;
}

extern "C" void fn_830A1120(const Pulley_830A1120 *in, const Query_830A1120 *q, Output_830A1120 *out)
{
    const Body_830A1120 *a = q->a, *b = q->b;
    PulleyInfo_830A1120 p;
    Row_830A1120 *dest = out->next;
    p.dirA.setSub4(in->fixedA, in->pivotA);
    p.dirB.setSub4(in->pivotB, in->fixedB);
    if (p.dirA.lengthSquared3() > EPSILON)
        p.dirA.normalize3();
    else
        p.dirA = lbl_8323B1D0[0];
    if (p.dirB.lengthSquared3() > EPSILON)
        p.dirB.normalize3();
    else
        p.dirB.setNeg4(lbl_8323B1D0[0]);
    p.length = in->length;
    p.leverage = in->leverage;
    p.rhsFactor = q->rhsFactor;
    p.massFactor = q->massFactor;
    p.a = a;
    p.b = b;
    p.pivotA = in->pivotA;
    p.pivotB = in->pivotB;
    p.fixedA = in->fixedA;
    p.fixedB = in->fixedB;
    build(p, *dest);
    Row_830A1120 *row = out->next++;
    ((unsigned char *)row)[3] = 11;
}
