#include "havok/hkBase.h"

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct __declspec(align(8)) Job_82DAA858 {
    HK_FORCE_INLINE Job_82DAA858(hkUint8 jobType, hkUint8 jobSubType, hkUint16 size, hkUint8 spuType)
    {
        m_jobSubType = jobSubType;
        m_jobType = jobType;
        m_jobSpuType = spuType;
        m_size = size;
        m_threadAffinity = -1;
    }
    hkUint8 m_jobSubType;     // +0x00
    hkUint8 m_jobType;        // +0x01
    hkUint8 m_jobSpuType;     // +0x02
    hkUint16 m_size;          // +0x04
    hkInt16 m_threadAffinity; // +0x06
    hkUint32 m_pad[2];        // +0x08
};

struct Node_82DAA858 {
    int m_f00;
    Node_82DAA858 *m_f04;
};

struct Batch_82DAA858 {
    hkUint8 m_pad00[0x1e];
    hkUint16 m_f1e;
    Batch_82DAA858 *m_f20;
};

struct ElemA_82DAA858 {
    hkUint8 m_pad00[0x0c];
    Node_82DAA858 *m_f0c;
};

struct TaskHeader_82DAA858 {
    int m_openJobs;          // +0x00
    int m_f04;               // +0x04
    int m_f08;               // +0x08
    hkUint8 m_pad0C[0x14 - 0x0c];
    char *m_f14;             // +0x14
    void *m_f18;             // +0x18
    hkUint8 m_pad1C[0x20 - 0x1c];
    hkBool m_f20;            // +0x20
    hkBool m_f21;            // +0x21
    hkUint8 m_pad22[0x24 - 0x22];
    Node_82DAA858 *m_f24;    // +0x24
    hkUint8 m_pad28[0x30 - 0x28];
    char *m_f30;             // +0x30
    void *m_f34;             // +0x34
    hkUint16 m_f38;          // +0x38
    hkUint16 m_f3a;          // +0x3a
    char *m_f3c;             // +0x3c
    char *m_f40;             // +0x40
    void *m_f44;             // +0x44
    void *m_f48;             // +0x48
    hkUint8 m_pad4C[0x54 - 0x4c];
    hkUint16 m_f54;          // +0x54
    hkUint8 m_pad56[0x58 - 0x56];
    hkBool m_f58;            // +0x58
    hkBool m_f59;            // +0x59
    hkUint8 m_pad5A[0x6c - 0x5a];
    int m_f6c;               // +0x6c
    hkUint8 m_pad70[0x74 - 0x70];
    int m_f74;               // +0x74
    Batch_82DAA858 *m_f78;   // +0x78
    hkUint16 m_f7c;          // +0x7c
};

struct DynamicsJob_82DAA858 : public Job_82DAA858 {
    HK_FORCE_INLINE DynamicsJob_82DAA858(hkUint8 jobSubType, hkUint16 size, const DynamicsJob_82DAA858 &job, hkUint8 spuType)
        : Job_82DAA858(0, jobSubType, size, spuType)
    {
        m_islandIndex = job.m_islandIndex;
        m_island = job.m_island;
        m_taskHeader = job.m_taskHeader;
        m_mtThreadStructure = job.m_mtThreadStructure;
    }
    hkUint16 m_islandIndex;            // +0x10
    void *m_island;                    // +0x14
    TaskHeader_82DAA858 *m_taskHeader; // +0x18
    void *m_mtThreadStructure;         // +0x1c
};

struct JobType3_82DAA858 : public DynamicsJob_82DAA858 {
    HK_FORCE_INLINE JobType3_82DAA858(const DynamicsJob_82DAA858 &job)
        : DynamicsJob_82DAA858(3, sizeof(JobType3_82DAA858), job, 2)
    {
    }
};

struct JobType5_82DAA858 : public DynamicsJob_82DAA858 {
    HK_FORCE_INLINE JobType5_82DAA858(const DynamicsJob_82DAA858 &job)
        : DynamicsJob_82DAA858(5, sizeof(JobType5_82DAA858), job, 2)
    {
    }
};

struct JobType6_82DAA858 : public DynamicsJob_82DAA858 {
    HK_FORCE_INLINE JobType6_82DAA858(const DynamicsJob_82DAA858 &job, const TaskHeader_82DAA858 *th)
        : DynamicsJob_82DAA858(6, sizeof(JobType6_82DAA858), job, 1)
    {
        char *base = th->m_f14;
        m_f20 = base;
        m_f28 = (int)((unsigned __int64)(unsigned int)th->m_f30 - (unsigned __int64)(unsigned int)base);
        m_f2c = (int)((unsigned __int64)(unsigned int)th->m_f3c - (unsigned __int64)(unsigned int)base);
        m_f30 = (int)((unsigned __int64)(unsigned int)th->m_f40 - (unsigned __int64)(unsigned int)base);
        m_f24 = th->m_f18;
        m_f34 = th->m_f44;
        m_f38 = th->m_f48;
    }
    char *m_f20;   // +0x20
    void *m_f24;   // +0x24
    int m_f28;     // +0x28
    int m_f2c;     // +0x2c
    int m_f30;     // +0x30
    void *m_f34;   // +0x34
    void *m_f38;   // +0x38
    int m_pad3C;   // +0x3c
};

struct JobType7_82DAA858 : public DynamicsJob_82DAA858 {
    HK_FORCE_INLINE JobType7_82DAA858(const DynamicsJob_82DAA858 &job, const TaskHeader_82DAA858 *th)
        : DynamicsJob_82DAA858(7, sizeof(JobType7_82DAA858), job, 1)
    {
        m_f20 = th->m_f30;
        m_f24 = th->m_f34;
    }
    char *m_f20; // +0x20
    void *m_f24; // +0x24
    int m_pad28[2];
};

struct JobType8_82DAA858 : public DynamicsJob_82DAA858 {
    HK_FORCE_INLINE JobType8_82DAA858(const DynamicsJob_82DAA858 &job, const TaskHeader_82DAA858 *th)
        : DynamicsJob_82DAA858(8, sizeof(JobType8_82DAA858), job, 1)
    {
        m_f20 = 0;
        m_f28 = 0;
        m_f2c = th->m_f78;
    }
    HK_FORCE_INLINE JobType8_82DAA858(const DynamicsJob_82DAA858 &job, int idx, const TaskHeader_82DAA858 *th)
        : DynamicsJob_82DAA858(8, sizeof(JobType8_82DAA858), job, 1)
    {
        m_f2c = th->m_f78;
        m_f28 = 0;
        m_f20 = idx;
    }
    HK_FORCE_INLINE JobType8_82DAA858(const JobType8_82DAA858 &other)
        : DynamicsJob_82DAA858(8, sizeof(JobType8_82DAA858), other, 1)
    {
        *this = other;
        m_f2c = other.m_f2c->m_f20;
    }
    int m_f20;             // +0x20
    unsigned int m_f24;    // +0x24
    unsigned int m_f28;    // +0x28
    Batch_82DAA858 *m_f2c; // +0x2c
};

struct JobType9_82DAA858 : public DynamicsJob_82DAA858 {
    HK_FORCE_INLINE JobType9_82DAA858(const JobType8_82DAA858 &job, const TaskHeader_82DAA858 *th)
        : DynamicsJob_82DAA858(9, sizeof(JobType9_82DAA858), job, 1)
    {
        m_f20 = th->m_f30;
        m_f24 = th->m_f34;
        m_f28 = job.m_f20;
        m_f2c = 0;
    }
    char *m_f20; // +0x20
    void *m_f24; // +0x24
    int m_f28;   // +0x28
    hkBool m_f2c; // +0x2c
    hkUint8 m_pad2D[3];
};

struct JobTypeA_82DAA858 : public DynamicsJob_82DAA858 {
    ElemA_82DAA858 *m_f20;
};

struct JobTypeB_82DAA858 : public DynamicsJob_82DAA858 {
    HK_FORCE_INLINE JobTypeB_82DAA858(const DynamicsJob_82DAA858 &job, const TaskHeader_82DAA858 *th)
        : DynamicsJob_82DAA858(0xb, sizeof(JobTypeB_82DAA858), job, 2)
    {
        m_f36 = 0;
        m_f20 = th->m_f78;
        m_f34 = th->m_f54;
        m_f30 = th->m_f14;
    }
    Batch_82DAA858 *m_f20; // +0x20
    hkUint8 m_pad24[0x30 - 0x24];
    char *m_f30;           // +0x30
    hkUint16 m_f34;        // +0x34
    hkUint16 m_f36;        // +0x36
    int m_f38;             // +0x38
    int m_pad3C;           // +0x3c
};

struct JobTypeC_82DAA858 : public DynamicsJob_82DAA858 {
    HK_FORCE_INLINE JobTypeC_82DAA858(const DynamicsJob_82DAA858 &job, TaskHeader_82DAA858 *th)
        : DynamicsJob_82DAA858(0xc, sizeof(JobTypeC_82DAA858), job, 2)
    {
        m_taskHeader = th;
        m_f20 = 1;
    }
    hkUint16 m_f20;
    hkUint8 m_pad22[0x0e];
};

struct JobTypeD_82DAA858 : public DynamicsJob_82DAA858 {
    TaskHeader_82DAA858 *m_f20;
};

struct JobTypeE_82DAA858 : public DynamicsJob_82DAA858 {
    HK_FORCE_INLINE JobTypeE_82DAA858(const JobTypeD_82DAA858 &job)
        : DynamicsJob_82DAA858(0xe, sizeof(JobTypeE_82DAA858), job, 2)
    {
        m_islandIndex = job.m_islandIndex;
        m_f20 = job.m_f20;
    }
    TaskHeader_82DAA858 *m_f20;
    hkUint8 m_pad24[0x0c];
};

struct JobEntryInput_82DAA858 {
    int m_jobPriority;         // +0x00
    hkUint32 m_pad[3];         // +0x04
    hkUint8 m_jobBuffer[0x40]; // +0x10

    HK_FORCE_INLINE Job_82DAA858 &job() { return *reinterpret_cast<Job_82DAA858 *>(m_jobBuffer); }
};

extern "C" void fn_82DAA750(const DynamicsJob_82DAA858 &job, TaskHeader_82DAA858 *taskHeader, JobEntryInput_82DAA858 &jobOut);
extern "C" void fn_82CE8A48(void *jobQueue, void *jobQueueDynamicData, const Job_82DAA858 *job, int priority);

extern "C" int fn_82DAA858(void *jobQueue, void *jobQueueDynamicData, const DynamicsJob_82DAA858 &jobIn, JobEntryInput_82DAA858 &jobOut)
{
    int numJobs = 1;
    TaskHeader_82DAA858 *taskHeader = jobIn.m_taskHeader;

    switch (jobIn.m_jobSubType) {
    case 1:
    case 2:
        if (--taskHeader->m_openJobs == 0) {
            if (taskHeader->m_f74 > 0) {
                new (jobOut.m_jobBuffer) JobType3_82DAA858(jobIn);
                jobOut.m_jobPriority = 0;
            } else {
                fn_82DAA750(jobIn, taskHeader, jobOut);
            }
            return 0;
        }
        break;

    case 3:
        fn_82DAA750(jobIn, taskHeader, jobOut);
        return 0;

    case 4:
        if (--taskHeader->m_openJobs == 0) {
            DynamicsJob_82DAA858 *newJob;
            if (taskHeader->m_f58) {
                newJob = new (jobOut.m_jobBuffer) JobType6_82DAA858(jobIn, taskHeader);
                jobOut.m_jobPriority = 0;
                jobOut.job().m_jobSpuType = taskHeader->m_f59 ? 2 : 1;
            } else {
                newJob = new (jobOut.m_jobBuffer) JobType7_82DAA858(jobIn, taskHeader);
                jobOut.m_jobPriority = 0;
                jobOut.job().m_jobSpuType = 1;
                taskHeader->m_openJobs = taskHeader->m_f38;
            }
            if (taskHeader->m_f21) {
                JobType5_82DAA858 req(*newJob);
                fn_82CE8A48(jobQueue, jobQueueDynamicData, &req, 0);
            }
            return 0;
        }
        break;

    case 7:
        if (--taskHeader->m_openJobs == 0) {
            new (jobOut.m_jobBuffer) JobType8_82DAA858(jobIn, taskHeader);
            jobOut.m_jobPriority = 0;
            jobOut.job().m_jobSpuType = 1;
            taskHeader->m_openJobs = taskHeader->m_f7c;
            return 0;
        }
        break;

    case 8: {
        int result = 1;
        if (--taskHeader->m_openJobs == 0) {
            const JobType8_82DAA858 &curJob = static_cast<const JobType8_82DAA858 &>(jobIn);
            hkUint16 nextCount = curJob.m_f2c->m_f1e;
            result = 0;
            if (nextCount != 0) {
                new (jobOut.m_jobBuffer) JobType8_82DAA858(curJob);
                jobOut.m_jobPriority = 0;
                jobOut.job().m_jobSpuType = 1;
                taskHeader->m_openJobs = nextCount;
            } else if (curJob.m_f28 + 1 < curJob.m_f24) {
                JobType8_82DAA858 *nextJob = new (jobOut.m_jobBuffer) JobType8_82DAA858(curJob);
                nextJob->m_f28++;
                nextJob->m_f2c = taskHeader->m_f78;
                jobOut.m_jobPriority = 0;
                jobOut.job().m_jobSpuType = 1;
                taskHeader->m_openJobs = taskHeader->m_f7c;
            } else {
                new (jobOut.m_jobBuffer) JobType9_82DAA858(curJob, taskHeader);
                jobOut.m_jobPriority = 0;
                jobOut.job().m_jobSpuType = 1;
                taskHeader->m_openJobs = taskHeader->m_f3a;
            }
        }
        return result;
    }

    case 9:
        if (--taskHeader->m_openJobs == 0) {
            const JobType9_82DAA858 &curJob = static_cast<const JobType9_82DAA858 &>(jobIn);
            if (curJob.m_f2c) {
                new (jobOut.m_jobBuffer) JobTypeB_82DAA858(jobIn, taskHeader);
                jobOut.m_jobPriority = 0;
                jobOut.job().m_jobSpuType = 1;
                taskHeader->m_openJobs = taskHeader->m_f6c;
                return 0;
            }
            new (jobOut.m_jobBuffer) JobType8_82DAA858(jobIn, curJob.m_f28 + 1, taskHeader);
            jobOut.m_jobPriority = 0;
            jobOut.job().m_jobSpuType = 1;
            taskHeader->m_openJobs = taskHeader->m_f7c;
            return 0;
        }
        break;

    case 10: {
        taskHeader->m_openJobs--;
        Node_82DAA858 *node = static_cast<const JobTypeA_82DAA858 &>(jobIn).m_f20->m_f0c;
        if (node->m_f00 != 0) {
            node->m_f04 = taskHeader->m_f24;
            taskHeader->m_f24 = node;
        }
        if (taskHeader->m_openJobs != 0) {
            break;
        }
    }
    case 6:
        taskHeader->m_f20 = 1;
        break;

    case 11: {
        const JobTypeB_82DAA858 &curJob = static_cast<const JobTypeB_82DAA858 &>(jobIn);
        if (curJob.m_f38 <= 5) {
            taskHeader->m_f08 = 0;
        }
        numJobs = ((unsigned int)(curJob.m_f34 - 1) >> 7) + 1;
    }
    case 5: {
        TaskHeader_82DAA858 *th = jobIn.m_taskHeader;
        th->m_f04 -= numJobs;
        if (th->m_f04 == 0) {
            new (jobOut.m_jobBuffer) JobTypeC_82DAA858(jobIn, jobIn.m_taskHeader);
            jobOut.m_jobPriority = 0;
            return 0;
        }
        break;
    }

    case 13: {
        const JobTypeD_82DAA858 &curJob = static_cast<const JobTypeD_82DAA858 &>(jobIn);
        TaskHeader_82DAA858 *th = curJob.m_f20;
        if (th && --th->m_f04 == 0) {
            new (jobOut.m_jobBuffer) JobTypeE_82DAA858(curJob);
            jobOut.m_jobPriority = 0;
            return 0;
        }
        break;
    }

    case 12:
    case 14:
    case 15:
    case 16:
        return 1;
    }

    return 1;
}
