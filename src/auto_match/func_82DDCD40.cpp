// Gets the support vertex of the Minkowski difference (fn_82DDC940) in a direction and in the opposite one, and
// keeps in vertexInOut the one that lies further out from the reference point along its direction; distOut gets
// that distance.
#include "havok/hkVector4.h"

struct SupportVertex_82DDCD40 {
    hkVector4 m_position;   // +0x0
    hkVector4 m_vertexA;    // +0x10
    hkVector4 m_vertexB;    // +0x20
    int m_id;               // +0x30
};

extern "C" void fn_82DDC940(const void *ctx, const hkVector4 &direction, SupportVertex_82DDCD40 &vertexOut);

extern "C" void fn_82DDCD40(const void *ctx, const hkVector4 &direction, const hkVector4 &point,
                            SupportVertex_82DDCD40 &vertexInOut, hkReal *distOut)
{
    hkVector4 negDirection;
    negDirection.setNeg4(direction);
    SupportVertex_82DDCD40 vertex;
    fn_82DDC940(ctx, direction, vertex);
    fn_82DDC940(ctx, negDirection, vertexInOut);
    hkVector4 d0;
    d0.setSub4(vertex.m_position, point);
    const hkReal dist0 = d0.dot3(direction);
    hkVector4 d1;
    d1.setSub4(vertexInOut.m_position, point);
    const hkReal dist1 = d1.dot3(negDirection);
    if (dist0 >= dist1) {
        vertexInOut = vertex;
        *distOut = dist0;
    } else {
        *distOut = dist1;
    }
}
