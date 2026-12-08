typedef struct Block_826913D8 {
    char pad0[0x10];
    int refs; /* 0x10 */
} Block_826913D8;

typedef struct Heap_826913D8 {
    unsigned int base;      /* 0x0 */
    unsigned int alignMask; /* 0x4 */
} Heap_826913D8;

typedef struct Pool_826913D8 {
    char pad0[0x10];
    Heap_826913D8 heap; /* 0x10 */
} Pool_826913D8;

typedef struct PageDir_826913D8 {
    int unk0;
    Block_826913D8 **pages; /* 0x4 */
} PageDir_826913D8;

extern void fn_82691248(Pool_826913D8 *pool, Block_826913D8 *block);
extern void fn_8270AC48(Heap_826913D8 *heap, Block_826913D8 *block, unsigned int addr, unsigned int size);
extern char *lbl_831F129C;

void fn_826913D8(Pool_826913D8 *pool, unsigned int addr, unsigned int size)
{
    PageDir_826913D8 *dir = (PageDir_826913D8 *)(lbl_831F129C + ((addr >> 17) & 0x7ff8));
    Block_826913D8 ***slot = &dir->pages;
    Block_826913D8 *block;
    unsigned int n;

    if (*slot != 0) {
        block = (*slot)[(addr >> 12) & 0xff];
    } else {
        block = 0;
    }
    n = 0x10;
    if (size >= 0x10) {
        n = size;
    }
    fn_8270AC48(&pool->heap, block, addr, (pool->heap.alignMask + n) & ~pool->heap.alignMask);
    block->refs--;
    if (block->refs == 0) {
        fn_82691248(pool, block);
    }
}
