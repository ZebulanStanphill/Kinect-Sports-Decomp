typedef struct MemoryStats_82CF8848 {
    int allocated;
    int inUse;
    int peakInUse;
    int available;
    int totalAvailable;
    int largestBlock;
} MemoryStats_82CF8848;

typedef struct Pool_82CF8848 {
    unsigned int freeList;
    unsigned int blockSize;
    int pad8[6];
    unsigned int used;
    unsigned int capacity;
} Pool_82CF8848;

struct Allocator_82CF8848;

typedef struct AllocatorVtbl_82CF8848 {
    void *slots[6];
    int (*getAvailable)(struct Allocator_82CF8848 *self);
} AllocatorVtbl_82CF8848;

typedef struct Allocator_82CF8848 {
    AllocatorVtbl_82CF8848 *vt;
} Allocator_82CF8848;

typedef struct Memory_82CF8848 {
    int pad0;
    char lock[0x20];
    int peakInUse;
    Allocator_82CF8848 *allocator;
    char largeBlocks[0x17c - 0x2c];
    Pool_82CF8848 *pools[35];
    int numPools;
} Memory_82CF8848;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_82D03E40(void *largeBlocks, MemoryStats_82CF8848 *out);
extern void fn_82D01948(Pool_82CF8848 *pool, MemoryStats_82CF8848 *out);

static __forceinline char poolIsUsed(Pool_82CF8848 *pool)
{
    if (pool->freeList != 0 || pool->used < pool->capacity)
        return 1;
    return 0;
}

void fn_82CF8848(Memory_82CF8848 *self, MemoryStats_82CF8848 *out)
{
    int allocated;
    int inUse;
    int available;
    int i;
    int extra;

    RtlEnterCriticalSection(self->lock);
    fn_82D03E40(self->largeBlocks, out);
    allocated = 0;
    inUse = 0;
    available = 0;
    for (i = 0; i < self->numPools; i++) {
        MemoryStats_82CF8848 stats;
        Pool_82CF8848 *pool;
        stats.allocated = 0;
        stats.inUse = 0;
        stats.peakInUse = 0;
        stats.available = 0;
        stats.totalAvailable = 0;
        stats.largestBlock = 0;
        pool = self->pools[i];
        fn_82D01948(pool, &stats);
        if (poolIsUsed(pool) && pool->blockSize > out->largestBlock) {
            out->largestBlock = pool->blockSize;
        }
        available += stats.available;
        inUse += stats.inUse;
        allocated += stats.allocated;
    }
    out->available += available;
    out->inUse = out->inUse - allocated + inUse;
    out->peakInUse = self->peakInUse;
    extra = self->allocator->vt->getAvailable(self->allocator);
    if (extra == -1) {
        out->totalAvailable = -1;
    } else {
        out->totalAvailable = out->available + extra;
    }
    RtlLeaveCriticalSection(self->lock);
}
