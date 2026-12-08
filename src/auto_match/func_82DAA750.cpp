#include "havok/hkBase.h"

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

// hkJob: the 16-byte header of every job in an hkJobQueue.
struct Job_82DAA750 {
    HK_FORCE_INLINE Job_82DAA750(hkUint8 jobType, hkUint8 jobSubType, hkUint16 size, hkUint8 spuType)
        : m_jobSubType(jobSubType), m_jobType(jobType), m_jobSpuType(spuType), m_size(size), m_threadAffinity(-1)
    {
    }
    hkUint8 m_jobSubType;     // +0x0
    hkUint8 m_jobType;        // +0x1
    hkUint8 m_jobSpuType;     // +0x2
    hkUint16 m_size;          // +0x4
    hkInt16 m_threadAffinity; // +0x6
    hkUint32 m_pad[2];
};

struct TaskHeader_82DAA750;

// hkpDynamicsJob: the island and task header every dynamics job carries.
struct DynamicsJob_82DAA750 : public Job_82DAA750 {
    HK_FORCE_INLINE DynamicsJob_82DAA750(hkUint8 jobSubType, hkUint16 size, const DynamicsJob_82DAA750 &job, hkUint8 spuType)
        : Job_82DAA750(0, jobSubType, size, spuType)
    {
        m_islandIndex = job.m_islandIndex;
        m_island = job.m_island;
        m_taskHeader = job.m_taskHeader;
        m_mtThreadStructure = job.m_mtThreadStructure;
    }
    hkUint16 m_islandIndex;            // +0x10
    void *m_island;                    // +0x14
    TaskHeader_82DAA750 *m_taskHeader; // +0x18
    void *m_mtThreadStructure;         // +0x1C
};

struct TaskHeader_82DAA750 {
    int m_openJobs;               // +0x00
    hkUint8 m_pad4[0x4c - 0x4];
    void *m_constraintQueryIn;    // +0x4C
    hkUint8 m_pad50[0x58 - 0x50];
    hkBool m_finishFlag;          // +0x58
    hkUint8 m_pad59[0x68 - 0x59];
    void *m_buildJacobianTasks;   // +0x68
    int m_numBuildJacobianJobs;   // +0x6C
};

// Dynamics job 4 (Havok's hkpBuildJacobiansJob), 0x30 bytes.
struct BuildJacobiansJob_82DAA750 : public DynamicsJob_82DAA750 {
    HK_FORCE_INLINE BuildJacobiansJob_82DAA750(const DynamicsJob_82DAA750 &job, void *firstTask, const TaskHeader_82DAA750 *taskHeader)
        : DynamicsJob_82DAA750(4, sizeof(BuildJacobiansJob_82DAA750), job, 1)
    {
        m_constraintQueryIn = taskHeader->m_constraintQueryIn;
        m_flag = taskHeader->m_finishFlag;
        m_buildJacobianTask = firstTask;
    }
    void *m_buildJacobianTask;    // +0x20
    void *m_constraintQueryIn;    // +0x24
    hkBool m_flag;                // +0x28
    hkUint8 m_pad29[7];
};

// hkJobQueue::JobQueueEntryInput.
struct JobEntryInput_82DAA750 {
    int m_jobPriority;            // +0x0
    hkUint32 m_pad[3];
    hkUint8 m_jobBuffer[0x40];    // +0x10: the job, built in place

    HK_FORCE_INLINE Job_82DAA750 &job() { return *reinterpret_cast<Job_82DAA750 *>(m_jobBuffer); }
};

extern "C" void fn_82DAA750(const DynamicsJob_82DAA750 &job, TaskHeader_82DAA750 *taskHeader, JobEntryInput_82DAA750 &jobOut)
{
    new (jobOut.m_jobBuffer) BuildJacobiansJob_82DAA750(job, taskHeader->m_buildJacobianTasks, taskHeader);
    taskHeader->m_openJobs = taskHeader->m_numBuildJacobianJobs;
    jobOut.m_jobPriority = 0;
    jobOut.job().m_jobSpuType = 1;
}
