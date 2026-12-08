typedef struct Block_82692150 {
    unsigned char pad0[0x10];
    unsigned int busy; /* 0x10 */
    unsigned char pad14[0x4];
    unsigned int size; /* 0x18 */
} Block_82692150;

typedef struct Pool_82692150 {
    unsigned char pad0[0x14];
    unsigned int shift;                /* 0x14 */
    unsigned char pad18[0x1a8 - 0x18];
    unsigned int units;                /* 0x1a8 */
    unsigned char pad1ac[0x200 - 0x1ac];
    unsigned int base;                 /* 0x200 */
    unsigned char pad204[0x20c - 0x204];
    unsigned int total;                /* 0x20c */
    unsigned int used;                 /* 0x210 */
    unsigned char pad214[0x21c - 0x214];
    Block_82692150 *pending;           /* 0x21c */
} Pool_82692150;

typedef struct Globals_82692150 {
    char reserved000[0x2c4];
    char lock[0x1c]; /* 0x2c4 */
} Globals_82692150;

extern Globals_82692150 *lbl_831E7E60;
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_826920F0(Pool_82692150 *pool, Block_82692150 *block);

void fn_82692150(Pool_82692150 *pool, Block_82692150 *block)
{
    void *cs = lbl_831E7E60->lock;
    Block_82692150 *pending;
    unsigned int total;
    unsigned int used;
    Block_82692150 **pendingSlot = &pool->pending;

    RtlEnterCriticalSection(cs);
    pending = *pendingSlot;
    if (pending != 0 && pending != block && pending->busy == 0) {
        fn_826920F0(pool, pending);
    }
    total = pool->total;
    used = pool->used;
    *pendingSlot = 0;
    if (total - (pool->units << pool->shift) - used != 0) {
        *pendingSlot = block;
    } else if (total >= pool->base + block->size) {
        fn_826920F0(pool, block);
    }
    RtlLeaveCriticalSection(cs);
}
