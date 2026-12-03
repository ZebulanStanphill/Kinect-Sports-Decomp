#include "havok/hkBase.h"
#include "havok/hkArray.h"
#include "havok/hkString.h"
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

struct Job_82CE8B98 {
    hkUint8 m_jobSubType;
    hkUint8 m_jobType;
    hkUint16 m_pad;
    hkUint16 m_size;
};

struct JobQueueEntry_82CE8B98 {
    hkUint8 m_data[128];
};

struct Queue_82CE8B98 {
    int m_words[5];
};

struct DynamicData_82CE8B98 {
    char m_pad0[0x22];
    hkUint16 m_numJobsWaiting[5];
    Queue_82CE8B98 m_jobQueue[1];
};

class JobQueue_82CE8B98;
extern "C" {
int fn_82CE86F0(JobQueue_82CE8B98 *queue, const JobQueueEntry_82CE8B98 *entry);
void fn_82CE98C8(Queue_82CE8B98 *q, const JobQueueEntry_82CE8B98 *entry);
void fn_82CE9810(Queue_82CE8B98 *q, const JobQueueEntry_82CE8B98 *entry);
void fn_82CFBB08(void *semaphore, int count);
void fn_82CE8758(JobQueue_82CE8B98 *queue, DynamicData_82CE8B98 *data);
}

class JobQueue_82CE8B98
{
  public:
    enum JobPriority {
        JOB_LOW_PRIORITY,
        JOB_HIGH_PRIORITY
    };

    void addJobBatch(const hkArrayBase<Job_82CE8B98 *> &jobs, JobPriority priority);

    hkCriticalSection m_criticalSection;
    DynamicData_82CE8B98 *m_data;
    char m_pad20[0x78 - 0x20];
    void *m_semaphores[4];
    int m_numQueues;
};

void JobQueue_82CE8B98::addJobBatch(const hkArrayBase<Job_82CE8B98 *> &jobs, JobPriority priority)
{
    HK_TIMER_BEGIN("TtAddJobBatch");
    m_criticalSection.enter();
    DynamicData_82CE8B98 *data = m_data;
    for (int i = 0; i < jobs.getSize(); i++) {
        JobQueueEntry_82CE8B98 entry;
        const Job_82CE8B98 *job = jobs[i];
        hkString::memCpy(&entry, job, job->m_size);
        int queueIndex = fn_82CE86F0(this, &entry);
        if (priority == JOB_LOW_PRIORITY)
            fn_82CE98C8(&data->m_jobQueue[queueIndex], &entry);
        else
            fn_82CE9810(&data->m_jobQueue[queueIndex], &entry);
        if (queueIndex < m_numQueues && data->m_numJobsWaiting[queueIndex] != 0) {
            data->m_numJobsWaiting[queueIndex]--;
            fn_82CFBB08(m_semaphores[queueIndex], 1);
        } else {
            fn_82CE8758(this, data);
        }
    }
    m_criticalSection.leave();
    HK_TIMER_BEGIN("Et");
}
