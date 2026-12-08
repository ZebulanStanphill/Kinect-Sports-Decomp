// Blocked: the original keeps r3 and r9 live across `bl fn_82D40880` (only reproducible by defining that
// leaf function in this unit, which the compiler then knows clobbers only r10/r11), and its
// `stfs f0, 0x19c8(r9)` to lbl_831819C8 has no relocation in the original object. The constructor keeps its
// fn_ name (a Matching unit calls it); `p->hkpCylinderShape::hkpCylinderShape(f)` avoids placement new's null check.
#include "havok/hkpShape.h"
extern "C" float lbl_831819C8;
extern "C" const float lbl_82002AE0;
extern "C" float fn_82D40880();
class hkpCylinderShape : public hkpConvexShape {
public: HK_FORCE_INLINE hkpCylinderShape(hkFinishLoadedObjectFlag f):hkpConvexShape(f) {
 m_type=18;
 if(f.m_finishing && lbl_831819C8<0.0f) lbl_831819C8=lbl_82002AE0-fn_82D40880();
 m_type=2;
 }
};
extern "C" void fn_82D410A0(hkpCylinderShape *p,hkFinishLoadedObjectFlag f) { new(p) hkpCylinderShape(f); }
