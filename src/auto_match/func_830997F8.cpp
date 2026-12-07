// The closest-points query job over the whole world: for each command it collects the broad phase
// pairs that overlap the collidable's expanded AABB, turns every pair with another collidable into a
// pair closest-points command, and either queues those as a pair job (when the output has room) or
// runs them at once.
#include "havok/hkBase.h"
#include "havok/hkMonitorStream.h"
#include "havok/hkArray.h"
#include "havok/hkAabb.h"

extern "C" unsigned __int64 __mftb();

// hkAllocateChunk: blockAlloc of numberOfObjects objects from the heap (the counterpart of the header's
// hkDeallocateChunk).
template <typename TYPE> static HK_FORCE_INLINE TYPE *hkAllocateChunk(int numberOfObjects, HK_MEMORY_CLASS cl)
{
    return static_cast<TYPE *>(
        hkMemoryRouter::getInstance().heap().blockAlloc(numberOfObjects * int(sizeof(TYPE))));
}

// hkInplaceArrayAligned16<T, N>: an hkInplaceArray whose storage is 16-byte aligned.
template <typename T, unsigned N> class hkInplaceArrayAligned16 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE hkInplaceArrayAligned16(int size = 0) : hkArray<T>(m_storage, size, N)
    {
    }

    HK_FORCE_INLINE ~hkInplaceArrayAligned16()
    {
    }

    __declspec(align(16)) T m_storage[N];
};

static HK_FORCE_INLINE void timer(const char *s)
{
    hkMonitorStream *t = &hkMonitorStream::getInstance();
    if (t->m_end < t->m_capacityMinus16) {
        hkMonitorStream::TimerCommand *p = reinterpret_cast<hkMonitorStream::TimerCommand *>(t->m_end);
        p->m_commandAndMonitor = s;
        p->m_time0 = (hkUint32)__mftb();
        t->m_end = reinterpret_cast<char *>(p + 1);
    }
}

class Shape_830997F8
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void getAabb(const void *localToWorld, float tolerance, hkAabb &out) const;
};

struct Collidable_830997F8 {
    const Shape_830997F8 *m_shape; // +0x0
    int m_shapeKey;                // +0x4
    const void *m_motion;          // +0x8
};

struct BroadPhaseHandle_830997F8 {
    int m_id;                  // +0x0
    char m_type;               // +0x4
    signed char m_ownerOffset; // +0x5
};

struct BroadPhaseHandlePair_830997F8 {
    BroadPhaseHandle_830997F8 *m_a;
    BroadPhaseHandle_830997F8 *m_b;
};

class BroadPhase_830997F8
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void querySingleAabb(const hkAabb &aabb, hkArray<BroadPhaseHandlePair_830997F8> &pairsOut) const;
};

struct WorldCommand_830997F8 {
    const Collidable_830997F8 *m_collidable; // +0x0
    void *m_results;                         // +0x4
    int m_resultsCapacity;                   // +0x8
    int m_numResultsOut;                     // +0xC
};

struct PairCommand_830997F8 {
    const Collidable_830997F8 *m_collidableA; // +0x0
    const Collidable_830997F8 *m_collidableB; // +0x4
    void *m_results;                          // +0x8
    int m_resultsCapacity;                    // +0xC
    int m_f10;                                // +0x10
    int *m_numResultsOut;                     // +0x14
    int m_f18;                                // +0x18
    int m_f1c;                                // +0x1C
};

struct Collector_830997F8 {
    char pad0[0x8];
    float m_tolerance; // +0x8
};

struct PairJob_830997F8 {
    hkUint8 m_jobType;                     // +0x0
    hkUint8 m_jobSubType;                  // +0x1
    hkUint8 m_jobSpuType;                  // +0x2
    hkUint16 m_size;                       // +0x4
    hkInt16 m_threadAffinity;              // +0x6
    int m_f8;                              // +0x8
    int m_fc;                              // +0xC
    int m_f10;                             // +0x10
    int m_f14;                             // +0x14
    const Collector_830997F8 *m_collector; // +0x18
    int m_f1c;                             // +0x1C
    float m_tolerance;                     // +0x20
    int m_maxResults;                      // +0x24
    PairCommand_830997F8 *m_commands;      // +0x28
    int m_numCommands;                     // +0x2C
};

struct WorldJob_830997F8 {
    char pad0[0x10];
    int m_f10;                               // +0x10
    int m_f14;                               // +0x14
    const Collector_830997F8 *m_collector;   // +0x18
    int m_f1c;                               // +0x1C
    const BroadPhase_830997F8 *m_broadPhase; // +0x20
    float m_tolerance;                       // +0x24
    PairCommand_830997F8 *m_pairCommands;    // +0x28
    int m_pairCommandsCapacity;              // +0x2C
    WorldCommand_830997F8 *m_commands;       // +0x30
    int m_numCommands;                       // +0x34
    int m_numPairJobs;                       // +0x38
};

extern "C" {
void fn_82CE8B30(void *queue, PairJob_830997F8 *job, int jobThreadMode);
int fn_8309A2A0(PairJob_830997F8 *job, int unused, PairCommand_830997F8 *commands, int numCommands);
int fn_82CE8E78(void *queue, WorldJob_830997F8 *job, WorldJob_830997F8 *original, int flags);
}

static HK_FORCE_INLINE void memCpy16NonEmpty(void *dst, const void *src, int numQuads)
{
    const hkUint32 *s = static_cast<const hkUint32 *>(src);
    hkUint32 *d = static_cast<hkUint32 *>(dst);
    do {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[3];
        d += 4;
        s += 4;
    } while (--numQuads);
}

extern "C" int fn_830997F8(void *queue, WorldJob_830997F8 *job)
{
    timer("TtCollQueryWorldGetClosestPoints");

    PairCommand_830997F8 *output = job->m_pairCommands;
    int outputCapacity = job->m_pairCommandsCapacity;
    WorldCommand_830997F8 *command = job->m_commands;
    PairJob_830997F8 pairJob;
    hkInplaceArrayAligned16<BroadPhaseHandlePair_830997F8, 256> pairs;
    int i;

    job->m_numPairJobs = 0;
    for (i = 0; i < job->m_numCommands; i++) {
        pairs.m_size = 0;
        {
            const Collidable_830997F8 *collidable = command->m_collidable;
            const BroadPhase_830997F8 *broadPhase = job->m_broadPhase;
            hkAabb aabb;
            collidable->m_shape->getAabb(collidable->m_motion,
                                         job->m_tolerance - job->m_collector->m_tolerance * 0.5f, aabb);
            broadPhase->querySingleAabb(aabb, pairs);
        }

        int numHits = pairs.getSize();
        PairCommand_830997F8 *buffer =
            hkAllocateChunk<PairCommand_830997F8>(numHits, HK_MEMORY_CLASS_COLLIDE);
        int numPairs = 0;
        int j;
        BroadPhaseHandlePair_830997F8 *hit = pairs.begin();
        for (j = 0; j < pairs.getSize(); j++, hit++) {
            BroadPhaseHandle_830997F8 *handle = hit->m_b;
            const Collidable_830997F8 *other = reinterpret_cast<const Collidable_830997F8 *>(
                reinterpret_cast<char *>(handle) + handle->m_ownerOffset);
            if (other != command->m_collidable) {
                PairCommand_830997F8 &pair = buffer[numPairs];
                pair.m_collidableA = command->m_collidable;
                pair.m_collidableB = other;
                pair.m_results = command->m_results;
                pair.m_resultsCapacity = command->m_resultsCapacity;
                pair.m_numResultsOut = &command->m_numResultsOut;
                numPairs++;
            }
        }

        if (numPairs > 0) {
            pairJob.m_jobType = 1;
            pairJob.m_jobSubType = 2;
            pairJob.m_jobSpuType = 2;
            pairJob.m_size = sizeof(PairJob_830997F8);
            pairJob.m_threadAffinity = -1;
            pairJob.m_f10 = 0;
            pairJob.m_f1c = 0;
            pairJob.m_f14 = 0;
            pairJob.m_collector = 0;
            pairJob.m_tolerance = job->m_tolerance;

            if (job->m_pairCommands != HK_NULL && outputCapacity >= numPairs) {
                memCpy16NonEmpty(output, buffer, numPairs * 2);
                pairJob.m_commands = output;
                pairJob.m_numCommands = numPairs;
                pairJob.m_f14 = job->m_f14;
                pairJob.m_f10 = job->m_f10;
                pairJob.m_collector = job->m_collector;
                pairJob.m_maxResults = 0x100;
                pairJob.m_jobSpuType = 1;
                fn_82CE8B30(queue, &pairJob, 1);
                output += numPairs;
                outputCapacity -= numPairs;
                job->m_numPairJobs++;
            } else {
                fn_8309A2A0(&pairJob, 0, buffer, numPairs);
            }
        }
        hkDeallocateChunk(buffer, numHits, HK_MEMORY_CLASS_COLLIDE);
        command++;
    }

    timer("Et");
    return fn_82CE8E78(queue, job, job, 0);
}
