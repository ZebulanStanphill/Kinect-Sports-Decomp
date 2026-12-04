// A multithreaded world collision query of hkpWorld (Physics/Dynamics/World/hkpWorld.cpp; keeps its fn_
// name; job subtype 4 of HK_JOB_TYPE_COLLISION_QUERY, probably getClosestPointsMt): the sibling of
// castRayMt (82D81F08) for commands of 0x30 bytes. It builds the world query job, with the kd-tree in place
// of the broad phase when the world's tree manager is up to date, splits it into jobs of numCommandsPerJob
// commands on the job queue, has the thread pool process them and waits on the semaphore.
#include "havok/hkpWorld.h"
#include "havok/hkMemoryRouter.h"

class hkJobQueue;
class hkSemaphoreBusyWait;

// The world query job (hkpCollisionQueryJob over hkJob), 0x40 bytes.
struct __declspec(align(16)) WorldQueryJob_82D82248 {
    hkUint8 m_jobSubType;                             // +0x0
    hkUint8 m_jobType;                                // +0x1: HK_JOB_TYPE_COLLISION_QUERY
    hkUint8 m_jobSpuType;                             // +0x2
    hkUint16 m_size;                                  // +0x4
    hkInt16 m_threadAffinity;                         // +0x6
    hkUint8 m_pad8[8];                                // +0x8
    hkSemaphoreBusyWait *m_semaphore;                 // +0x10
    int *m_sharedJobHeaderOnPpu;                      // +0x14: the number of open jobs first
    const hkpProcessCollisionInput *m_collisionInput; // +0x18
    int *m_jobDoneFlag;                               // +0x1C
    int m_numCommandsPerTask;                         // +0x20
    const void *m_commandArray;                       // +0x24
    int m_numCommands;                                // +0x28
    const hkpBroadPhase *m_broadphase;                // +0x2C
    const void *m_aabbTree;                           // +0x30
    const void *m_kdTree;                             // +0x34
    const void *m_inactiveTree;                       // +0x38
    hkUint8 m_pad3C[4];                               // +0x3C
};

// The tree manager's query slot (+0x10): whether its trees are current (hkpWorld.h declares the manager
// without its query slots).
class TreeWorldManager_82D82248
{
  public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual bool isUpToDate(); // +0x10

    hkUint8 m_pad4[8];    // +0x4
    const void *m_tree;   // +0xC
    const void *m_kdTree; // +0x10
};

// hkJobThreadPool: processAllJobs (+0xC) and waitForCompletion (+0x10).
class JobThreadPool_82D82248
{
  public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void processAllJobs(hkJobQueue *queue, int firstJobType);
    virtual void waitForCompletion();
};

extern "C" {
void fn_82CE8B30(hkJobQueue *queue, const WorldQueryJob_82D82248 &job, int priority); // hkJobQueue::addJob
void fn_82CFBAD8(hkSemaphoreBusyWait *semaphore); // hkSemaphoreBusyWait::acquire
}

extern "C" void fn_82D82248(hkpWorld *world, const void *commandArray, int numCommands, hkJobQueue *jobQueue,
                            JobThreadPool_82D82248 *threadPool, hkSemaphoreBusyWait *semaphore,
                            int numCommandsPerJob)
{
    int *jobHeader = (int *)hkMemoryRouter::getInstance().heap().blockAlloc(16);

    WorldQueryJob_82D82248 job;
    job.m_jobSubType = 4;
    job.m_jobType = 2;
    job.m_size = sizeof(job);
    job.m_threadAffinity = -1;
    job.m_semaphore = semaphore;
    job.m_sharedJobHeaderOnPpu = jobHeader;
    job.m_collisionInput = world->m_collisionInput;
    job.m_jobDoneFlag = HK_NULL;
    job.m_numCommandsPerTask = 64;
    job.m_commandArray = commandArray;
    job.m_numCommands = numCommands;
    job.m_broadphase = world->m_broadPhase;
    *jobHeader = (numCommands - 1) / 64 + 1;
    job.m_aabbTree = HK_NULL;
    job.m_kdTree = HK_NULL;
    job.m_inactiveTree = HK_NULL;
    if (world->m_kdTreeManager &&
        reinterpret_cast<TreeWorldManager_82D82248 *>(world->m_kdTreeManager)->isUpToDate()) {
        job.m_broadphase = HK_NULL;
        job.m_kdTree = reinterpret_cast<TreeWorldManager_82D82248 *>(world->m_kdTreeManager)->m_tree;
        job.m_inactiveTree = reinterpret_cast<TreeWorldManager_82D82248 *>(world->m_kdTreeManager)->m_kdTree;
    }
    job.m_jobSpuType = 1;

    while (job.m_numCommands > 0) {
        WorldQueryJob_82D82248 subJob = job;
        subJob.m_numCommands = job.m_numCommands < numCommandsPerJob ? job.m_numCommands : numCommandsPerJob;
        job.m_numCommands -= numCommandsPerJob;
        job.m_commandArray = (const char *)job.m_commandArray + numCommandsPerJob * 0x30;
        fn_82CE8B30(jobQueue, subJob, 1);
    }

    threadPool->processAllJobs(jobQueue, 11);
    threadPool->waitForCompletion();
    fn_82CFBAD8(semaphore);
    hkMemoryRouter::getInstance().heap().blockFree(jobHeader, 16);
}
