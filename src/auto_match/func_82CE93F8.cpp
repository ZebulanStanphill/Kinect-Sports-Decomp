#include "havok/hkBase.h"
#include "havok/hkArray.h"
#include "havok/hkMemoryRouter.h"
#include "havok/hkCriticalSection.h"

extern "C" int KeTlsSetValue(unsigned int index, void *value);
extern "C" unsigned int lbl_8323B220; // TLS slot of the thread number

struct JobQueueEntry_82CE93F8 {
    hkUint8 m_data[128];
};

struct Queue_82CE93F8 {
    HK_FORCE_INLINE Queue_82CE93F8()
        : m_data(HK_NULL), m_capacity(0), m_head(0), m_tail(0), m_elementsInUse(0)
    {
    }

    JobQueueEntry_82CE93F8 *m_data;
    int m_capacity;
    int m_head;
    int m_tail;
    int m_elementsInUse;
};

struct DynamicData_82CE93F8 {
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(HK_MEMORY_CLASS_BASE, DynamicData_82CE93F8);

    hkInt16 m_numActiveJobs[12];
    hkUint32 m_jobTypeMask;
    hkUint32 m_waitingThreads;
    hkBool m_terminate;
    char m_pad21[0x2c - 0x21];
    Queue_82CE93F8 m_jobQueue[15];
    char m_pad158[8];
};

struct HardwareInfo_82CE7870 {
    HardwareInfo_82CE7870();
    int m_numThreads;
};

struct HwSetup_82CE93F8 {
    HK_FORCE_INLINE HwSetup_82CE93F8()
    {
        m_cellRules = 1;
        HardwareInfo_82CE7870 info;
        m_numCpuThreads = info.m_numThreads;
    }

    int m_cellRules;
    int m_numCpuThreads;
    hkArray<int> m_threadIdx;
};

struct Cinfo_82CE93F8 {
    char m_pad0[0x14];
    int m_maxNumJobTypes;
};

struct JobFuncs_82CE93F8 {
    void *m_a;
    void *m_b;
    void *m_c;
    void *m_d;
};

class JobQueue_82CE93F8;
extern "C" {
void fn_82CE96B0(Queue_82CE93F8 *queue, int n);
void fn_82CE9E40(HwSetup_82CE93F8 *setup, const Cinfo_82CE93F8 *cinfo);
void fn_82CE8350(JobQueue_82CE93F8 *queue);
void fn_82CE8158(void);
void fn_82CE8160(void);
void fn_82CE8318(void);
void fn_82CE8338(void);
}

class JobQueue_82CE93F8
{
  public:
    JobQueue_82CE93F8(const Cinfo_82CE93F8 &cinfo);

    hkCriticalSection m_criticalSection;
    DynamicData_82CE93F8 *m_data;
    void *m_jobPopFunc;
    void *m_finishJobFunc;
    int m_numJobTypes;
    char m_pad2c[0x5c - 0x2c];
    HwSetup_82CE93F8 m_hwSetup;
    int m_70;
    hkBool m_74;
    char m_pad75[0x88 - 0x75];
    int m_numQueueSemaphores;
    char m_pad8c[0xd8 - 0x8c];
    JobFuncs_82CE93F8 m_jobFuncs[11];
    hkArray<int> m_customJobs;
};

JobQueue_82CE93F8::JobQueue_82CE93F8(const Cinfo_82CE93F8 &cinfo)
{
    KeTlsSetValue(lbl_8323B220, 0);
    m_data = new DynamicData_82CE93F8;
    m_74 = false;
    m_data->m_terminate = false;
    m_data->m_waitingThreads = 0;
    fn_82CE9E40(&m_hwSetup, &cinfo);
    m_numJobTypes = cinfo.m_maxNumJobTypes;
    m_70 = 0;
    for (int i = 0; i < 15; i++)
        fn_82CE96B0(&m_data->m_jobQueue[i], 128);
    m_data->m_jobTypeMask = 0;
    for (int j = 0; j < m_numJobTypes; j++) {
        m_jobFuncs[j].m_b = HK_NULL;
        m_jobFuncs[j].m_a = HK_NULL;
        m_jobFuncs[j].m_c = (void *)fn_82CE8158;
        m_jobFuncs[j].m_d = (void *)fn_82CE8160;
        m_data->m_numActiveJobs[j] = 0;
        m_data->m_jobTypeMask |= 1 << j;
    }
    m_numQueueSemaphores = 0;
    m_jobPopFunc = (void *)fn_82CE8318;
    m_finishJobFunc = (void *)fn_82CE8338;
    fn_82CE8350(this);
}
