// hkpVehicleRayCastBatchingManager's vtable slot +0x24 (Havok's buildAndAddCastJobs): every registered
// vehicle's wheel collide writes its ray cast commands (0x50 bytes) and their outputs (0x60 bytes) into the
// buffer, then the commands are split into at most numJobs ray cast jobs of about the same size.
#include "havok/hkMonitorStream.h"
#include "havok/hkpVehicleRayCastBatchingManager.h"
#include "havok/hkpVehicleInstance.h"
#include "havok/hkpVehicleWheelCollide.h"
#include "havok/hkpWorld.h"

class hkJobQueue;
class hkSemaphoreBusyWait;
class hkpWorldRayCastOutput;

// The world ray cast job (hkpRayCastQueryJob over hkJob), 0x30 bytes.
struct __declspec(align(16)) RayCastJob_82E010B0 {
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
    char *m_commandArray;                             // +0x24
    int m_numCommands;                                // +0x28
    hkUint8 m_pad2C[4];                               // +0x2C
};

extern "C" {
unsigned __int64 __mftb(void);
void fn_83097830(RayCastJob_82E010B0 *job);
void fn_82CE8B30(hkJobQueue *queue, const RayCastJob_82E010B0 &job, int priority); // hkJobQueue::addJob
}

static HK_FORCE_INLINE void timer(const char *name)
{
    hkMonitorStream *t = &hkMonitorStream::getInstance();
    if (t->m_end < t->m_capacityMinus16) {
        hkMonitorStream::TimerCommand *p = reinterpret_cast<hkMonitorStream::TimerCommand *>(t->m_end);
        p->m_commandAndMonitor = name;
        p->m_time0 = (hkUint32)__mftb();
        t->m_end = reinterpret_cast<char *>(p + 1);
    }
}

#define HK_NEXT_MULTIPLE_OF(ALIGNMENT, VALUE) (((VALUE) + ((ALIGNMENT) - 1)) & (~((ALIGNMENT) - 1)))

extern "C" int fn_82E010B0(hkpVehicleRayCastBatchingManager *self, const hkpWorld *world, hkUint32 filterInfo,
                           int numJobs, hkJobQueue *jobQueue, hkSemaphoreBusyWait *semaphore, char *buffer)
{
    timer("TtBuildAndAddRaycastJobs");

    const int numVehicles = self->m_registeredVehicles.getSize();
    const hkpCollisionFilter *filter = world->m_collisionFilter;
    char *outputStorage = buffer + HK_NEXT_MULTIPLE_OF(16, self->m_totalNumWheels * 0x50);
    char *numCommandsOfVehicle = outputStorage + HK_NEXT_MULTIPLE_OF(16, self->m_totalNumWheels * 0x60);
    int *jobHeaders = (int *)(numCommandsOfVehicle + HK_NEXT_MULTIPLE_OF(16, numVehicles));
    int numCommands = 0;
    timer("TtBuildCommands");

    char *outputs = outputStorage;
    {
        char *commands = buffer;
        for (int i = 0; i < numVehicles; i++) {
            hkpVehicleInstance *vehicle = self->m_registeredVehicles[i];
            const hkpVehicleRayCastWheelCollide *wheelCollide =
                static_cast<const hkpVehicleRayCastWheelCollide *>(vehicle->m_wheelCollide);
            int n = wheelCollide->buildRayCastCommands(vehicle, filter, filterInfo,
                                                       reinterpret_cast<hkpShapeRayCastCommand *>(commands),
                                                       reinterpret_cast<hkpWorldRayCastOutput *>(outputs));
            if (n > 0) {
                numCommandsOfVehicle[i] = (char)n;
                numCommands += n;
                commands += n * 0x50;
                outputs += n * 0x60;
            } else {
                numCommandsOfVehicle[i] = 0;
            }
        }
    }
    timer("Et");

    if (numJobs >= numCommands) {
        numJobs = numCommands;
    }
    int commandsPerJob = numCommands / numJobs;
    int remainder = numCommands % numJobs;
    for (int j = 0; j < numJobs; j++) {
        RayCastJob_82E010B0 job;
        job.m_jobSubType = 0;
        int n = commandsPerJob + (j < remainder);
        job.m_jobType = 3;
        job.m_size = sizeof(job);
        job.m_sharedJobHeaderOnPpu = jobHeaders;
        job.m_semaphore = semaphore;
        job.m_threadAffinity = -1;
        job.m_jobDoneFlag = HK_NULL;
        job.m_collisionInput = world->m_collisionInput;
        job.m_jobSpuType = 1;
        job.m_numCommandsPerTask = 90;
        job.m_commandArray = buffer;
        job.m_numCommands = n;
        *jobHeaders = (n - 1) / 90 + 1;
        fn_83097830(&job);
        fn_82CE8B30(jobQueue, job, 1);
        jobHeaders += 4;
        buffer += n * 0x50;
    }
    timer("Et");
    return numJobs;
}
