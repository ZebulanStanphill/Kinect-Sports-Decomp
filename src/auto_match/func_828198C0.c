typedef struct Block_828198C0 {
    int header[8];
    int addr; /* 0x20 */
    int size; /* 0x24 */
    int pad28[2];
    unsigned short next; /* 0x30 */
    char pad32[0x40 - 0x32];
} Block_828198C0;

typedef struct Heap_828198C0 {
    char pad0[0x7c];
    Block_828198C0 *blocks; /* 0x7c */
    int pad80;
    unsigned short freeList; /* 0x84 */
} Heap_828198C0;

short fn_828198C0(Heap_828198C0 *heap, int size, unsigned short align, int offset)
{
    short idx = heap->freeList;
    short best = -1;
    int bestRem = 0;
    Block_828198C0 *blocks = heap->blocks;

    while (idx != -1) {
        Block_828198C0 *b = &blocks[idx];
        int rem = b->size - size;
        if (rem >= 0) {
            int addr = b->addr + offset;
            if (((align - 1) & addr) != 0) {
                unsigned int mask = align - 1;
                rem = (addr - ((mask + addr) & ~mask)) + rem;
            }
            if (rem >= 0 && (best == -1 || bestRem < rem || (bestRem == rem && idx < best))) {
                bestRem = rem;
                best = idx;
            }
        }
        idx = b->next;
    }
    return best;
}
