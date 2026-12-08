// Havok hkpConvexTranslateShape::getAabb shape: the child shape's AABB, moved by the shape's
// translation rotated into world space.
#include "havok/hkpShape.h"
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4]; unsigned int u[4]; } __vector4;
extern "C" {
 __vector4 __vspltw(__vector4, unsigned int);
 __vector4 __vaddfp(__vector4, __vector4);
 __vector4 __vmulfp(__vector4, __vector4);
 __vector4 __vmaddfp(__vector4, __vector4, __vector4);
}
class hkRotation;
class hkVector4 { public:
 HK_FORCE_INLINE void add4(const hkVector4 &v) { q = __vaddfp(q, v.q); }
 HK_FORCE_INLINE void _setRotatedDir(const hkRotation &r, const hkVector4 &b);
 __vector4 q;
};
class hkRotation { public:
 hkVector4 col[3];
};
HK_FORCE_INLINE void hkVector4::_setRotatedDir(const hkRotation &r, const hkVector4 &b)
{
 __vector4 b0 = __vspltw(b.q, 0);
 __vector4 b1 = __vspltw(b.q, 1);
 __vector4 b2 = __vspltw(b.q, 2);
 __vector4 r0 = __vmulfp(b0, r.col[0].q);
 __vector4 r1 = __vmaddfp(r.col[1].q, b1, r0);
 q = __vmaddfp(r.col[2].q, b2, r1);
}
class hkTransform { public:
 hkRotation rotation; hkVector4 translation;
};
class hkAabb { public:
 hkVector4 m_min, m_max;
};

class ConvexTranslateShape_82D4A060 : public hkpConvexShape { public:
 hkpSingleShapeContainer m_childShape;   // +0x14
 char pad1c[4];
 hkVector4 m_translation;                // +0x20
};

extern "C" void fn_82D4A060(const ConvexTranslateShape_82D4A060 *self, const hkTransform &localToWorld,
                            hkReal tolerance, hkAabb &out)
{
 self->m_childShape.m_childShape->getAabb(localToWorld, tolerance, out);
 hkVector4 trans;
 trans._setRotatedDir(localToWorld.rotation, self->m_translation);
 out.m_min.add4(trans);
 out.m_max.add4(trans);
}
