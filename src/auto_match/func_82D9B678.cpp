// hkpBoxMotion::getInertiaInvWorld (vtable slot +0x28 of hkpBoxMotion and hkpThinBoxMotion): scales the columns
// of the rotation by the diagonal inverse inertia and multiplies by the transposed rotation (fn_82CEC730).
// The slot keeps its fn_ name, so it is written as a function taking the motion.
#include "havok/hkMatrix3.h"
#include "havok/hkpMotion.h"

extern "C" void fn_82CEC730(hkMatrix3 *self, const hkMatrix3 *a, const hkMatrix3 *b);

extern "C" void fn_82D9B678(const hkpBoxMotion *self, hkMatrix3 *inertiaInvOut)
{
    hkMatrix3 m;

    for (int i = 0; i < 3; i++) {
        hkSimdReal s(__vspltw(self->m_inertiaAndMassInv.m_quad, i));
        m.getColumn(i).setMul4(s, self->m_motionState.getTransform().getRotation().getColumn(i));
    }
    fn_82CEC730(inertiaInvOut, &m, &self->m_motionState.getTransform().getRotation());
}
