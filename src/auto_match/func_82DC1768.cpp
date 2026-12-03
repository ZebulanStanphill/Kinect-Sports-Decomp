#include "havok/hkBase.h"
#include "havok/hkpGenericConstraintDataScheme.h"

// The kit that appends commands to an hkpGenericConstraintDataScheme (Havok's hkpConstraintConstructionKit).
struct ConstructionKit_82DC1768 {
    void *m_constraintData;                   // +0x0
    hkpGenericConstraintDataScheme *m_scheme; // +0x4
};

static HK_FORCE_INLINE void addInfo(hkpConstraintInfo &info, int schemaSize, int numSolverResults,
                                    int numSolverTempElems)
{
    info.m_sizeOfSchemas += schemaSize;
    info.m_numSolverResults += numSolverResults;
    info.m_numSolverElemTemps += numSolverTempElems;
}

// Appends the command that constrains one linear degree of freedom (command 6) and its index.
extern "C" void fn_82DC1768(ConstructionKit_82DC1768 *self, int linearDofIndex)
{
    self->m_scheme->m_commands.pushBack(6);
    self->m_scheme->m_commands.pushBack(linearDofIndex);
    addInfo(self->m_scheme->m_info, 0x30, 1, 1);
}
