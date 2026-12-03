#include "havok/hkBase.h"
#include "havok/hkCriticalSection.h"
#include "havok/hkMonitorStream.h"

extern "C" unsigned __int64 __mftb();

#define HK_TIMER_BEGIN(NAME)                                                                                 \
    {                                                                                                        \
        hkMonitorStream *mStream = &hkMonitorStream::getInstance();                                          \
        if (mStream->m_end < mStream->m_capacityMinus16) {                                                   \
            hkMonitorStream::TimerCommand *h =                                                               \
                reinterpret_cast<hkMonitorStream::TimerCommand *>(mStream->m_end);                           \
            h->m_commandAndMonitor = NAME;                                                                   \
            h->m_time0 = (hkUint32)__mftb();                                                                 \
            mStream->m_end = reinterpret_cast<char *>(h + 1);                                                \
        }                                                                                                    \
    }

struct Job_82CE8D08 {
    hkUint8 m_jobSubType;
    hkUint8 m_jobType;
    hkUint16 m_pad;
    hkUint16 m_size;
};

struct JobQueueEntry_82CE8D08 {
    hkUint8 m_data[128];
};

struct JobQueueEntryInput_82CE8D08 {
    hkUint32 m_jobPriority;
    int m_pad[3];
    JobQueueEntry_82CE8D08 m_job;
};

struct Queue_82CE8D08 {
    int m_words[5];
};

struct DynamicData_82CE8D08 {
    hkInt16 m_numActiveJobs[0x11];
    hkUint16 m_numJobsWaiting[5];
    Queue_82CE8D08 m_jobQueue[1];
};

class JobQueue_82CE8D08;
extern "C" {
int fn_82CE86F0(JobQueue_82CE8D08 *queue, const JobQueueEntry_82CE8D08 *entry);
void fn_82CE98C8(Queue_82CE8D08 *q, const JobQueueEntry_82CE8D08 *entry);
void fn_82CE9810(Queue_82CE8D08 *q, const JobQueueEntry_82CE8D08 *entry);
void fn_82CFBB08(void *semaphore, int count);
void fn_82CE8758(JobQueue_82CE8D08 *queue, DynamicData_82CE8D08 *data);
}

class JobQueue_82CE8D08
{
  public:
    enum JobPriority {
        JOB_LOW_PRIORITY,
        JOB_HIGH_PRIORITY
    };

    typedef int (*FinishJobFunc)(JobQueue_82CE8D08 *queue, DynamicData_82CE8D08 *data,
                                 const Job_82CE8D08 *oldJob, JobQueueEntryInput_82CE8D08 *newJobCreated);

    void finishJob(const Job_82CE8D08 *oldJob, int flag);

    hkCriticalSection m_criticalSection;
    DynamicData_82CE8D08 *m_data;
    int m_pad20;
    FinishJobFunc m_finishJobFunc;
    char m_pad28[0x78 - 0x28];
    void *m_semaphores[4];
    int m_numQueues;
};

void JobQueue_82CE8D08::finishJob(const Job_82CE8D08 *oldJob, int flag)
{
    HK_TIMER_BEGIN("TtfinishJob");
    m_criticalSection.enter();
    DynamicData_82CE8D08 *data = m_data;
    JobQueueEntryInput_82CE8D08 createdJob;
    if (m_finishJobFunc(this, data, oldJob, &createdJob) == 0) {
        int queueIndex = fn_82CE86F0(this, &createdJob.m_job);
        if (createdJob.m_jobPriority == JOB_LOW_PRIORITY)
            fn_82CE98C8(&data->m_jobQueue[queueIndex], &createdJob.m_job);
        else
            fn_82CE9810(&data->m_jobQueue[queueIndex], &createdJob.m_job);
        if (queueIndex < m_numQueues && data->m_numJobsWaiting[queueIndex] != 0) {
            data->m_numJobsWaiting[queueIndex]--;
            fn_82CFBB08(m_semaphores[queueIndex], 1);
        } else {
            fn_82CE8758(this, data);
        }
    }
    if (flag == 0)
        data->m_numActiveJobs[oldJob->m_jobType]--;
    m_criticalSection.leave();
    HK_TIMER_BEGIN("Et");
}
