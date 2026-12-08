// Havok constraint solver setup: tells whether the solver buffers still have room for the constraints'
// solver data (their schemas and, per priority class, their element temps).
#include "havok/hkBase.h"
#include "havok/hkpConstraintInstance.h"

struct Internal_82DC0398 {
    char pad00[0x14];
    hkUint16 m_numSolverElemTemps; // +0x14
    char pad16[2];
    hkUint16 m_sizeOfSchemas; // +0x18
};

struct BufferState_82DC0398 {
    char *m_begin;   // +0x0
    char *m_end;     // +0x4
    char *m_current; // +0x8
    char *m_unused;  // +0xC
};

struct Resources_82DC0398 {
    char pad00[0x20];
    BufferState_82DC0398 m_elemTemp[2]; // +0x20
    BufferState_82DC0398 m_schemas;     // +0x40
};

extern "C" hkBool fn_82DC0398(const Resources_82DC0398 *resources, hkpConstraintInstance **constraints,
                              int numConstraints)
{
    char *schemas = resources->m_schemas.m_current;
    char *elemTemp[2];
    elemTemp[0] = resources->m_elemTemp[0].m_current;
    elemTemp[1] = resources->m_elemTemp[1].m_current;
    hkpConstraintInstance **end = constraints + numConstraints;
    for (hkpConstraintInstance **c = constraints; c < end; c++) {
        const Internal_82DC0398 *internal = (const Internal_82DC0398 *)(*c)->m_internal;
        int index = (*c)->m_priority >= hkpConstraintInstance::PRIORITY_TOI_FORCED;
        schemas += internal->m_sizeOfSchemas * 4;
        elemTemp[index] += internal->m_numSolverElemTemps;
    }
    return schemas <= resources->m_schemas.m_end && elemTemp[0] + 4 <= resources->m_elemTemp[0].m_end
           && elemTemp[1] + 4 <= resources->m_elemTemp[1].m_end;
}
