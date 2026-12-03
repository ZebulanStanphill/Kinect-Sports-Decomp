// hkpTriangleShape::getAabb(const hkTransform &localToWorld, hkReal tolerance, hkAabb &out) const, as a C
// function (/O2 /QVMXReserve): the box of the three transformed vertices, grown by the extrusion in both
// directions, then by the radius and the tolerance.
#include "havok/hkAabb.h"
#include "havok/hkTransform.h"
#include "havok/hkpTriangleShape.h"

extern "C" void fn_82D52480(const hkpTriangleShape *self, const hkTransform &localToWorld, hkReal tolerance,
                            hkAabb &out)
{
    hkVector4 radius;
    radius.setAll(self->m_radius + tolerance);

    hkVector4 a;
    hkVector4 b;
    hkVector4 c;
    a.setTransformedPos(localToWorld, self->m_vertexA);
    b.setTransformedPos(localToWorld, self->m_vertexB);
    c.setTransformedPos(localToWorld, self->m_vertexC);

    out.m_min.setMin4(a, b);
    out.m_max.setMax4(a, b);
    out.m_min.setMin4(out.m_min, c);
    out.m_max.setMax4(out.m_max, c);

    hkVector4 minExtruded;
    minExtruded.setAdd4(out.m_min, self->m_extrusion);
    out.m_min.setMin4(out.m_min, minExtruded);
    hkVector4 maxExtruded;
    maxExtruded.setAdd4(out.m_max, self->m_extrusion);
    out.m_max.setMax4(out.m_max, maxExtruded);

    out.m_min.sub4(radius);
    out.m_max.add4(radius);
}
