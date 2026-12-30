#include "havok/hkBase.h"
#include "havok/hkArray.h"
#include "havok/hkMonitorStream.h"
#include "havok/hkVector4.h"

extern "C" unsigned __int64 __mftb(void);

static HK_FORCE_INLINE void timerBeginList(const char *name, const char *split)
{
    hkMonitorStream *m = &hkMonitorStream::getInstance();
    if (m->m_end < m->m_capacityMinus16) {
        hkMonitorStream::TimerBeginListCommand *h =
            reinterpret_cast<hkMonitorStream::TimerBeginListCommand *>(m->m_end);
        h->m_commandAndMonitor = name;
        h->m_nameOfFirstSplit = split;
        h->m_time0 = (hkUint32)__mftb();
        m->m_end = reinterpret_cast<char *>(h + 1);
    }
}

static HK_FORCE_INLINE void timerMark(const char *name)
{
    hkMonitorStream *m = &hkMonitorStream::getInstance();
    if (m->m_end < m->m_capacityMinus16) {
        hkMonitorStream::TimerCommand *h = reinterpret_cast<hkMonitorStream::TimerCommand *>(m->m_end);
        h->m_commandAndMonitor = name;
        h->m_time0 = (hkUint32)__mftb();
        m->m_end = reinterpret_cast<char *>(h + 1);
    }
}

struct BroadPhase_82DB2098 {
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
    virtual void getBroadPhaseExtents(hkVector4 *minOut, hkVector4 *maxOut); // +0x40
};

struct World_82DB2098 {
    char pad0[0x58];
    BroadPhase_82DB2098 *m_broadPhase; // +0x58
    char pad5c[0x1c];
    void *m_f78; // +0x78
};

struct Builder_82DB2098 {
    char pad0[0x30];
    void *m_buf0; // +0x30
    void *m_buf1; // +0x34
    char pad38[4];
    unsigned int *m_jobDoneFlag; // +0x3c
    char pad40[0x2c];
    void *m_semaphore; // +0x6c
};

struct PrimInfo_82DB2098 {
    void *m_data; // +0x00
    int m_count;  // +0x04
};

struct BuildInput_82DB2098 {
    int m_numPrims;         // +0x00
    char pad4;              // +0x04
    unsigned char m_isDist; // +0x05
    char pad6[0x0a];
    hkVector4 m_minBound; // +0x10
    hkVector4 m_maxBound; // +0x20
};

struct SingleInput_82DB2098 {
    void *vtable;
    unsigned short m_mem;
    short m_ref;
    const PrimInfo_82DB2098 *m_prims;
};

struct KdTree_82DB2098 {
    void *m_f00; // +0x00
    char pad04[0x0c];
    void *m_f10; // +0x10

    struct NodeCounts {
        int m_numNodes;      // +0x00 (+0x14)
        int m_numExtraNodes; // +0x04 (+0x18)

        HK_FORCE_INLINE int getTotal() const
        {
            return m_numNodes + m_numExtraNodes;
        }
    } m_counts;

    void *m_f1c; // +0x1c
    char pad20[0x30];
};

struct ThreadPool_82DB2098 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void processAllJobs(void *jobQueue, int jobType); // +0x0c
    virtual void waitForCompletion();                         // +0x10
};

struct BuildJob_82DB2098 {
    unsigned char m_jobSubType;     // +0x00
    unsigned char m_jobType;        // +0x01
    unsigned char m_threadAffinity; // +0x02
    unsigned char m_pad03;          // +0x03
    unsigned short m_size;          // +0x04
    unsigned short m_jobSpuType;    // +0x06
    char pad08[8];
    void *m_semaphore;           // +0x10
    unsigned int *m_jobDoneFlag; // +0x14
    int m_sharedJobPriority;     // +0x18
    void *m_worldF78;            // +0x1c
    void *m_buf0;                // +0x20
    void *m_buf1;                // +0x24
    void *m_tree00;              // +0x28
    void *m_tree1c;              // +0x2c
    void *m_arr1;                // +0x30
    void *m_arr2;                // +0x34
    void *m_tree10;              // +0x38
    int m_tree14Plus18;          // +0x3c
    int m_tree18;                // +0x40
    char pad44[0x0c];
    void *m_primData; // +0x50
    char pad54[0x0c];
};

template <typename T, typename Allocator> struct SizedArray_82DB2098 {
    T *m_data;
    int m_size;
    int m_capacityAndFlags;

    HK_FORCE_INLINE SizedArray_82DB2098(int size)
    {
        int cap = size;
        m_data = static_cast<T *>(Allocator::get(this).bufAlloc(cap, sizeof(T)));
        m_size = size;
        m_capacityAndFlags = cap ? cap : static_cast<int>(0x80000000);
    }

    HK_FORCE_INLINE ~SizedArray_82DB2098()
    {
        hkMemoryAllocator &alloc = Allocator::get(this);
        if ((m_capacityAndFlags & static_cast<int>(0x80000000)) == 0) {
            alloc.bufFree(m_data, m_capacityAndFlags & 0x3fffffff, sizeof(T));
        }
    }
};

extern "C" {
void fn_82CE8AF0(void *jobQueue, BuildJob_82DB2098 *job, int priority);
void fn_82CE9108(void *jobQueue);
void fn_82CFBAD8(void *sem);
void fn_830838A8(BuildInput_82DB2098 *input);
void fn_83083B48(KdTree_82DB2098 *tree, const BuildInput_82DB2098 *input);
KdTree_82DB2098 *fn_83083C28(void *mem, const BuildInput_82DB2098 *input);
void fn_830853E8(KdTree_82DB2098 *tree, int numPrims, void *arr1, void *arr2);
void fn_830855B0(SingleInput_82DB2098 *single, int start, int count, void *buf0);
void fn_83085650(void **buf0Ptr, KdTree_82DB2098 *tree);
void fn_83097440(SingleInput_82DB2098 *single, const PrimInfo_82DB2098 *primInfo, World_82DB2098 *world);
int fn_83097530(SingleInput_82DB2098 *single);
}

extern "C" void fn_82DB2098(Builder_82DB2098 *self, KdTree_82DB2098 **treeOut,
                            const PrimInfo_82DB2098 *primInfo, World_82DB2098 *world, void *jobQueue,
                            ThreadPool_82DB2098 *threadPool)
{
    BuildInput_82DB2098 input;
    if (threadPool == 0 || jobQueue == 0 || primInfo->m_count < 0x20) {
        SingleInput_82DB2098 single;
        fn_83097440(&single, primInfo, world);
        int count = fn_83097530(&single);

        fn_830838A8(&input);
        input.m_numPrims = count;
        input.m_isDist = 0;
        world->m_broadPhase->getBroadPhaseExtents(&input.m_minBound, &input.m_maxBound);

        if (*treeOut != 0) {
            fn_83083B48(*treeOut, &input);
        } else {
            void *mem = hkMemoryRouter::getInstance().heap().blockAlloc(sizeof(KdTree_82DB2098));
            *treeOut = mem ? fn_83083C28(mem, &input) : 0;
        }

        fn_830855B0(&single, 0, count, self->m_buf0);
        fn_83085650(&self->m_buf0, *treeOut);
    } else {
        timerBeginList("LtBuildKdTreeMt", "StPrepare");

        int numPrims = primInfo->m_count;
        fn_830838A8(&input);
        input.m_numPrims = numPrims;
        input.m_isDist = 1;
        world->m_broadPhase->getBroadPhaseExtents(&input.m_minBound, &input.m_maxBound);

        if (*treeOut != 0) {
            fn_83083B48(*treeOut, &input);
        } else {
            void *mem = hkMemoryRouter::getInstance().heap().blockAlloc(sizeof(KdTree_82DB2098));
            *treeOut = mem ? fn_83083C28(mem, &input) : 0;
        }

        *self->m_jobDoneFlag = 4;

        SizedArray_82DB2098<void *, hkContainerHeapAllocator> arr1(4);
        SizedArray_82DB2098<void *, hkContainerHeapAllocator> arr2(4);

        BuildJob_82DB2098 job;
        job.m_jobDoneFlag = self->m_jobDoneFlag;
        job.m_worldF78 = world->m_f78;
        job.m_primData = primInfo->m_data;
        job.m_buf0 = self->m_buf0;
        job.m_buf1 = self->m_buf1;
        job.m_jobType = 3;
        job.m_jobSpuType = 0xffff;
        job.m_sharedJobPriority = 0;
        job.m_threadAffinity = 1;
        job.m_semaphore = self->m_semaphore;
        job.m_jobSubType = 6;
        job.m_size = 0x60;
        job.m_arr1 = arr1.m_data;
        job.m_arr2 = arr2.m_data;
        KdTree_82DB2098 *tree = *treeOut;
        job.m_tree10 = tree->m_f10;
        job.m_tree00 = tree->m_f00;
        job.m_tree14Plus18 = tree->m_counts.getTotal();
        job.m_tree1c = tree->m_f1c;
        job.m_tree18 = tree->m_counts.m_numExtraNodes;

        timerMark("StBuild");
        timerBeginList("LtbuildTreeDistributed", "Stqueue");
        fn_82CE8AF0(jobQueue, &job, 0);

        timerMark("Ststart");
        threadPool->processAllJobs(jobQueue, 3);
        fn_82CE9108(jobQueue);

        timerMark("StwaitForCompletion");
        threadPool->waitForCompletion();

        timerMark("StwaitSemaphore");
        fn_82CFBAD8(self->m_semaphore);

        timerMark("StfinishPpu");
        fn_830853E8(*treeOut, numPrims, job.m_arr1, job.m_arr2);

        timerMark("lt");
        timerMark("StFinalize");
        timerMark("lt");
    }
}
