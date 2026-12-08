// hkpVehicleLinearCastBatchingManager's vtable slot +0x24 (Havok's buildAndAddCastJobs): every registered
// vehicle's wheel collide writes its linear cast commands (0x50 bytes) and outputs (0x30 bytes) into the
// partitions of the buffer, then the commands are split into at most numJobs linear cast jobs of about the
// same size.
#include "havok/hkMonitorStream.h"
#include "havok/hkpVehicleLinearCastBatchingManager.h"
#include "havok/hkpVehicleInstance.h"
#include "havok/hkpVehicleData.h"
#include "havok/hkpVehicleWheelCollide.h"
#include "havok/hkpWorld.h"

class hkJobQueue;
class hkSemaphoreBusyWait;

// The world linear cast job (hkpCollisionQueryJob over hkJob), 0x40 bytes.
struct __declspec(align(16)) LinearCastJob_82DFF7A8 {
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
    hkReal m_float20;                                 // +0x20: 0.0f (not identified)
    hkReal m_float24;                                 // +0x24: FLT_EPSILON (not identified)
    hkReal m_float28;                                 // +0x28: 0.01f (not identified)
    int m_int2C;                                      // +0x2C: 10 (not identified)
    int m_numCommandsPerTask;                         // +0x30
    char *m_commandArray;                             // +0x34
    int m_numCommands;                                // +0x38
    hkUint8 m_pad3C[4];                               // +0x3C
};

// The buffer's partitions, filled by fn_82DFF728.
struct Buffers_82DFF7A8 {
    char *wheelStates; // 0x50 bytes per wheel
    char *commands;    // 0x50 bytes per command
    char *outputs;     // 0x30 bytes per command
    int *jobHeaders;   // 0x10 bytes per job
};

// hkpVehicleLinearCastWheelCollide's own virtual function +0x38 (82E00188) as used here.
class WheelCollide_82DFF7A8 : public hkpVehicleLinearCastWheelCollide
{
  public:
    virtual void slot30();
    virtual void slot34();
    virtual int buildLinearCastCommands(const hkpVehicleInstance *vehicle, const hkpCollisionFilter *filter,
                                        void *wheelStates, void *commands, void *outputs); // +0x38
};

extern "C" {
unsigned __int64 __mftb(void);
void fn_82DFF728(hkpVehicleCastBatchingManager *self, void *buffer, int numJobs, Buffers_82DFF7A8 *buffers);
void fn_83097810(LinearCastJob_82DFF7A8 *job);
void fn_82CE8B30(hkJobQueue *queue, const LinearCastJob_82DFF7A8 &job, int priority); // hkJobQueue::addJob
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

extern "C" int fn_82DFF7A8(hkpVehicleLinearCastBatchingManager *self, const hkpWorld *world,
                           hkUint32 filterInfo, int numJobs, hkJobQueue *jobQueue,
                           hkSemaphoreBusyWait *semaphore, char *buffer)
{
    timer("TtBuildAndAddLinearCastJobs");

    const hkpCollisionFilter *filter = world->m_collisionFilter;
    const int numVehicles = self->m_registeredVehicles.getSize();
    Buffers_82DFF7A8 buffers;
    fn_82DFF728(self, buffer, numJobs, &buffers);
    int numCommands = 0;
    timer("TtBuildCommands");

    char *commandArray = buffers.commands;
    {
        char *wheelStates = buffers.wheelStates;
        char *commands = commandArray;
        char *outputs = buffers.outputs;
        for (int i = 0; i < numVehicles; i++) {
            hkpVehicleInstance *vehicle = self->m_registeredVehicles[i];
            WheelCollide_82DFF7A8 *wheelCollide = static_cast<WheelCollide_82DFF7A8 *>(
                static_cast<hkpVehicleLinearCastWheelCollide *>(vehicle->m_wheelCollide));
            int n = wheelCollide->buildLinearCastCommands(vehicle, filter, wheelStates, commands, outputs);
            numCommands += n;
            commands += n * 0x50;
            wheelStates += (hkUint8)vehicle->m_data->m_numWheels * 0x50;
            outputs += n * 0x30;
        }
    }
    timer("Et");

    if (numJobs >= numCommands) {
        numJobs = numCommands;
    }
    int commandsPerJob = numCommands / numJobs;
    int remainder = numCommands % numJobs;
    int *jobHeaders = buffers.jobHeaders;
    for (int j = 0; j < numJobs; j++) {
        LinearCastJob_82DFF7A8 job;
        int n = commandsPerJob + (j < remainder);
        job.m_jobSubType = 3;
        job.m_jobType = 2;
        job.m_jobSpuType = 2;
        job.m_size = sizeof(job);
        job.m_threadAffinity = -1;
        job.m_float20 = 0.0f;
        job.m_sharedJobHeaderOnPpu = jobHeaders;
        job.m_collisionInput = world->m_collisionInput;
        job.m_jobDoneFlag = HK_NULL;
        job.m_semaphore = semaphore;
        job.m_float24 = 1.1920929e-7f;
        job.m_float28 = 0.01f;
        job.m_numCommandsPerTask = 128;
        job.m_int2C = 10;
        job.m_commandArray = commandArray;
        job.m_numCommands = n;
        *jobHeaders = (n - 1) / 128 + 1;
        fn_83097810(&job);
        fn_82CE8B30(jobQueue, job, 1);
        jobHeaders += 4;
        commandArray += n * 0x50;
    }
    timer("Et");
    return numJobs;
}
