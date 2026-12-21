// hkpVehicleLinearCastWheelCollide::createWheelShape(hkReal width, hkReal radius): a cylinder shape of the
// given height along z, centred on the origin, with the given radius and no convex padding radius.
// A member function whose `this` is not read: its only caller, init (fn_82E00CC0), passes it in r3.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkpShape.h"

class hkpVehicleLinearCastWheelCollide;

extern "C" const hkQuadReal lbl_82132790; // (-0, -0, -0, 0): the sign bits of x, y and z

class hkpCylinderShape : public hkpConvexShape
{
  public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_SHAPE);
    // out of line (fn_82D40FE8)
    hkpCylinderShape(const hkVector4 &vertexA, const hkVector4 &vertexB, hkReal cylinderRadius,
                     hkReal paddingRadius);

    hkReal m_cylRadius;                                   // +0x14
    hkReal m_cylBaseRadiusFactorForHeightFieldCollisions; // +0x18
    hkVector4 m_vertexA;                                  // +0x20
    hkVector4 m_vertexB;                                  // +0x30
    hkVector4 m_perpendicular1;                           // +0x40
    hkVector4 m_perpendicular2;                           // +0x50
};

extern "C" hkpShape *fn_82DFFD58(hkpVehicleLinearCastWheelCollide *self, hkReal height, hkReal radius)
{
    hkVector4 vertexB;
    vertexB.set(0.0f, 0.0f, height * 0.5f, 0.0f);
    hkVector4 vertexA;
    vertexA = vertexB;
    vertexB.m_quad = __vxor(vertexB.m_quad, lbl_82132790);
    return new hkpCylinderShape(vertexA, vertexB, radius, 0.0f);
}
