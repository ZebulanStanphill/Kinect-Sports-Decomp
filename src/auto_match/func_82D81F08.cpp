// hkpWorld::castRayMt (Physics/Dynamics/World/hkpWorld.cpp; keeps its fn_ name): builds an
// hkpWorldRayCastJob over the commands (0x40 bytes each), with the kd-tree in place of the broad phase when
// the world's tree manager is up to date, splits it into jobs of numCommandsPerJob commands on the job
// queue, has the thread pool process them and waits on the semaphore.
#include "havok/hkpWorld.h"
#include "havok/hkMemoryRouter.h"

class hkJobQueue;
class hkSemaphoreBusyWait;

// hkpWorldRayCastJob (hkpRayCastQueryJob over hkJob), 0x50 bytes.
struct __declspec(align(16)) WorldRayCastJob_82D81F08 {
    hkUint8 m_jobSubType;                             // +0x0
    hkUint8 m_jobType;                                // +0x1: HK_JOB_TYPE_RAYCAST_QUERY
    hkUint8 m_jobSpuType;                             // +0x2
    hkUint16 m_size;                                  // +0x4
    hkInt16 m_threadAffinity;                         // +0x6
    hkUint8 m_pad8[8];                                // +0x8
    hkSemaphoreBusyWait *m_semaphore;                 // +0x10
    int *m_sharedJobHeaderOnPpu;                      // +0x14: the number of open jobs first
    int *m_jobDoneFlag;                               // +0x18
    const hkpProcessCollisionInput *m_collisionInput; // +0x1C
    int m_numCommandsPerTask;                         // +0x20
    const void *m_commandArray;                       // +0x24
    int m_numCommands;                                // +0x28
    const void *m_bundleCommandArray;                 // +0x2C
    int m_numBundleCommands;                          // +0x30
    const hkpBroadPhase *m_broadphase;                // +0x34
    const void *m_aabbTree;                           // +0x38
    const void *m_kdTree;                             // +0x3C
    const void *m_inactiveTree;                       // +0x40
    hkUint8 m_pad44[0xC];                             // +0x44
};

// The tree manager's query slot (+0x10): whether its trees are current (hkpWorld.h declares the manager
// without its query slots).
class TreeWorldManager_82D81F08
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
class JobThreadPool_82D81F08
{
  public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void processAllJobs(hkJobQueue *queue, int firstJobType);
    virtual void waitForCompletion();
};

extern "C" {
void fn_82CE8B30(hkJobQueue *queue, const WorldRayCastJob_82D81F08 &job, int priority); // hkJobQueue::addJob
void fn_82CFBAD8(hkSemaphoreBusyWait *semaphore); // hkSemaphoreBusyWait::acquire
}

extern "C" void fn_82D81F08(hkpWorld *world, const void *commandArray, int numCommands, hkJobQueue *jobQueue,
                            JobThreadPool_82D81F08 *threadPool, hkSemaphoreBusyWait *semaphore,
                            int numCommandsPerJob)
{
    int *jobHeader = (int *)hkMemoryRouter::getInstance().heap().blockAlloc(16);

    WorldRayCastJob_82D81F08 job;
    job.m_jobSubType = 1;
    job.m_jobType = 3;
    job.m_numCommands = numCommands;
    job.m_jobDoneFlag = HK_NULL;
    job.m_sharedJobHeaderOnPpu = jobHeader;
    job.m_collisionInput = world->m_collisionInput;
    job.m_broadphase = world->m_broadPhase;
    job.m_size = sizeof(job);
    job.m_commandArray = commandArray;
    job.m_threadAffinity = -1;
    job.m_jobSpuType = 1;
    job.m_numCommandsPerTask = 64;
    job.m_semaphore = semaphore;
    *jobHeader = numCommands ? (numCommands - 1) / 64 + 1 : 1;
    job.m_aabbTree = HK_NULL;
    job.m_kdTree = HK_NULL;
    job.m_inactiveTree = HK_NULL;
    job.m_bundleCommandArray = HK_NULL;
    job.m_numBundleCommands = 0;
    if (world->m_kdTreeManager &&
        reinterpret_cast<TreeWorldManager_82D81F08 *>(world->m_kdTreeManager)->isUpToDate()) {
        job.m_broadphase = HK_NULL;
        job.m_kdTree = reinterpret_cast<TreeWorldManager_82D81F08 *>(world->m_kdTreeManager)->m_tree;
        job.m_inactiveTree = reinterpret_cast<TreeWorldManager_82D81F08 *>(world->m_kdTreeManager)->m_kdTree;
    }

    while (job.m_numCommands > 0) {
        WorldRayCastJob_82D81F08 subJob = job;
        subJob.m_numCommands = job.m_numCommands < numCommandsPerJob ? job.m_numCommands : numCommandsPerJob;
        job.m_numCommands -= numCommandsPerJob;
        job.m_commandArray = (const char *)job.m_commandArray + numCommandsPerJob * 0x40;
        fn_82CE8B30(jobQueue, subJob, 1);
    }

    threadPool->processAllJobs(jobQueue, 11);
    threadPool->waitForCompletion();
    fn_82CFBAD8(semaphore);
    hkMemoryRouter::getInstance().heap().blockFree(jobHeader, 16);
}
