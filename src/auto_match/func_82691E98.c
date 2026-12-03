typedef struct Pool_82691E98 {
    char pad0[0x1fc];
    unsigned int blockSize; /* 0x1fc */
} Pool_82691E98;

extern void *fn_82691A10(Pool_82691E98 *pool, unsigned int size, unsigned int alignment,
                         unsigned int granularity, unsigned char *created);
extern unsigned int fn_82691DB0(Pool_82691E98 *pool);

void *fn_82691E98(Pool_82691E98 *pool, unsigned int size, unsigned int alignment, unsigned char *created)
{
    void *block = fn_82691A10(pool, size, alignment, fn_82691DB0(pool), created);
    if (block != 0) {
        return block;
    }
    if (*created) {
        return fn_82691A10(pool, size, alignment, pool->blockSize, created);
    }
    return 0;
}
