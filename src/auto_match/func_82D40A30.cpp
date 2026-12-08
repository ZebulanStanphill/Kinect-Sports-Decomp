// hkpCylinderShape::getSupportingVertex: the vertex of the cylinder's virtual tesselation farthest along a
// direction, with its vertex id in w.
#include <math.h>
#include "havok/hkpCylinderShape.h"

extern "C" {
extern float lbl_82138560;   // the smallest squared length of the direction across the axis
extern float lbl_831819C0;   // hkpCylinderShape::s_virtualTesselationParameter
extern float lbl_831819C4;   // hkpCylinderShape::s_virtualTesselationParameterInv
extern float lbl_831819C8;   // hkpCylinderShape::s_intRoundUpThreshold
}

// The vertex of a vertex id: bits 0-3 the step along the quarter circle, bit 4 whether the sine is the
// smaller value, bits 5 and 6 the signs of the cosine and the sine, bit 7 whether it is on vertex A.
static __forceinline void getVertex(const hkpCylinderShape *self, unsigned int id, hkVector4 &vertexOut)
{
    int onA = (id >> 7) & 1;
    int sinPositive = (id >> 6) & 1;
    int cosPositive = (id >> 5) & 1;
    float value = ((float)(id & 15) + 0.5f) * lbl_831819C4;
    float other = sqrtf(1.0f - value * value);
    float cosAngle;
    float sinAngle;

    if (id & 0x10) {
        sinAngle = value;
        cosAngle = other;
    } else {
        cosAngle = value;
        sinAngle = other;
    }
    if (sinPositive == 0) {
        sinAngle = -sinAngle;
    }
    if (cosPositive == 0) {
        cosAngle = -cosAngle;
    }
    const hkVector4 *base = &self->m_vertexA + (1 - onA);
    hkVector4 offset;

    offset.setMul4(hkSimdReal(sinAngle), self->m_perpendicular2);
    offset.addMul4(hkSimdReal(cosAngle), self->m_perpendicular1);
    vertexOut.setAddMul4(*base, offset, hkSimdReal(self->m_cylRadius));
    vertexOut.setInt24W(id);
}

extern "C" void fn_82D40A30(const hkpCylinderShape *self, const hkVector4 &direction, hkVector4 &supportingVertexOut)
{
    hkVector4 axis;

    axis.setSub4(self->m_vertexB, self->m_vertexA);
    float cosAngle = self->m_perpendicular1.dot3(direction);
    float sinAngle = self->m_perpendicular2.dot3(direction);
    float len2 = cosAngle * cosAngle + sinAngle * sinAngle;

    if (len2 >= lbl_82138560) {
        float invLen = 1.0f / sqrtf(len2);
        sinAngle *= invLen;
        cosAngle *= invLen;
    } else {
        sinAngle = 0.0f;
        cosAngle = 1.0f;
    }
    int sinPositive = sinAngle >= 0.0f;
    int cosPositive = cosAngle >= 0.0f;
    float absSin = fabsf(sinAngle);
    float absCos = fabsf(cosAngle);
    int sinSmaller = absSin <= absCos;
    float smaller = sinSmaller ? absSin : absCos;
    int onA = (float)axis.dot3(direction) <= 0.0f;
    int quadrant = ((onA * 2 + sinPositive) * 2 + cosPositive) * 2 + sinSmaller;
    int step = (int)(smaller * lbl_831819C0 - lbl_831819C8 + 0.05f);
    getVertex(self, (quadrant << 4) + step, supportingVertexOut);
}
