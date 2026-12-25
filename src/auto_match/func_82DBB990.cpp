#include "havok/hkBase.h"
#include "havok/hkMonitorStream.h"
#include "havok/hkpConstraintData.h"
#include "havok/hkpConstraintInstance.h"
#include "havok/hkpConstraintOwner.h"

extern "C" unsigned __int64 __mftb(void);
extern "C" void fn_82DBBBA0(hkpConstraintInstance *instance, hkpConstraintOwner *owner, int modifierType);

struct SolverResult_82DBB990 {
    hkReal m_impulseApplied;
    hkReal m_internalSolverData;
};

struct ConstraintInternal_82DBB990 {
    hkUint32 pad[7];
    SolverResult_82DBB990 *m_runtime;
};

static HK_FORCE_INLINE void timer(const char *name)
{
    hkMonitorStream &stream = hkMonitorStream::getInstance();
    if (stream.m_end < stream.m_capacityMinus16) {
        hkMonitorStream::TimerCommand *cmd = reinterpret_cast<hkMonitorStream::TimerCommand *>(stream.m_end);
        cmd->m_commandAndMonitor = name;
        cmd->m_time0 = static_cast<hkUint32>(__mftb());
        stream.m_end = reinterpret_cast<char *>(cmd + 1);
    }
}

extern "C" void fn_82DBB990(hkpConstraintInstance *instance, hkpConstraintOwner *owner)
{
    owner->checkAccessRw();
    timer("TtEnblConstr");
    fn_82DBBBA0(instance, owner, 0x1b);
    SolverResult_82DBB990 *results =
        reinterpret_cast<ConstraintInternal_82DBB990 *>(instance->m_internal)->m_runtime;
    if (results != HK_NULL) {
        hkpConstraintData::RuntimeInfo info;
        hkBool wantRuntime(true);
        instance->m_data->getRuntimeInfo(wantRuntime, info);
        for (int i = 0; i < info.m_numSolverResults; i++) {
            results[i].m_impulseApplied = 0.0f;
            results[i].m_internalSolverData = 0.0f;
        }
    }
    timer("Et");
}
