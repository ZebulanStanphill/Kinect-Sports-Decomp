typedef struct Pool_82CF9248 {
    int pad0;
    int blockSize;
    char pad8[0x28 - 0x8];
    int numFreeBlocks;
} Pool_82CF9248;

typedef struct Memory_82CF9248 {
    int pad0;
    char lock[0x1c];
    int freedBytes;
    char pad24[0x17c - 0x24];
    Pool_82CF9248 *pools[35];
    int numPools;
    char pad20c[0x900 - 0x20c];
    int gcPool;
} Memory_82CF9248;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern unsigned char *fn_82D02518(unsigned char *done, Pool_82CF9248 *pool, int numBlocks, int *numProcessed);
extern void fn_82D01808(Pool_82CF9248 *pool);

void fn_82CF9248(Memory_82CF9248 *self, int numBlocks)
{
    int start;
    int i;

    RtlEnterCriticalSection(self->lock);
    if (numBlocks < 1) {
        numBlocks = 1;
    }
    start = self->gcPool;
    i = start;
    do {
        unsigned char done;
        int processed;
        Pool_82CF9248 *pool = self->pools[i];
        int before = pool->numFreeBlocks;
        if (*fn_82D02518(&done, pool, numBlocks, &processed)) {
            if (++i >= self->numPools) {
                i = 0;
            }
        }
        fn_82D01808(pool);
        numBlocks -= processed;
        self->freedBytes += (pool->numFreeBlocks - before) * pool->blockSize;
    } while (numBlocks > 0 && i != start);
    self->gcPool = i;
    RtlLeaveCriticalSection(self->lock);
}
