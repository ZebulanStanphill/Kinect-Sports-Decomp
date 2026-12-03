// hkpConstraintOwner::subConstraintInfo (Physics/Dynamics/Constraint/hkpConstraintOwner.cpp): takes a
// constraint's solver sizes off the owner's sums and off the constraint's internal record.
#include "havok/hkBase.h"
#include "havok/hkpConstraintOwner.h"
#include "havok/hkpConstraintInstance.h"

// The members of hkConstraintInternal this function uses (the shared header has only its size).
struct ConstraintInternal_82D8E878 {
    hkUint32 m_unknown00[5];       // +0x0
    hkUint16 m_sizeOfSchemas;      // +0x14
    hkUint16 m_numSolverResults;   // +0x16
    hkUint16 m_numSolverElemTemps; // +0x18
};

// hkpConstraintInfo::sub.
static HK_FORCE_INLINE void sub(hkpConstraintInfo &info, const hkpConstraintInfo &delta)
{
    info.m_sizeOfSchemas -= delta.m_sizeOfSchemas;
    info.m_numSolverResults -= delta.m_numSolverResults;
    info.m_numSolverElemTemps -= delta.m_numSolverElemTemps;
}

extern "C" void fn_82D8E878(hkpConstraintOwner *owner, hkpConstraintInstance *constraint,
                            hkpConstraintInfo &delta)
{
    if (constraint->m_internal) {
        sub(owner->m_constraintInfo, delta);
        ConstraintInternal_82D8E878 *internal =
            reinterpret_cast<ConstraintInternal_82D8E878 *>(constraint->m_internal);
        int numSolverElemTemps = delta.m_numSolverElemTemps;
        int numSolverResults = delta.m_numSolverResults;
        int sizeOfSchemas = delta.m_sizeOfSchemas;
        internal->m_numSolverElemTemps = hkUint16(internal->m_numSolverElemTemps - numSolverElemTemps);
        internal->m_sizeOfSchemas = hkUint16(internal->m_sizeOfSchemas - sizeOfSchemas);
        internal->m_numSolverResults = hkUint16(internal->m_numSolverResults - numSolverResults);
    }
}
