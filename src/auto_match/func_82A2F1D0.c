#include <string.h>

typedef struct PageState_82A2F1D0 {
    unsigned int reserved;
    unsigned char references;
    char pad05[2];
    unsigned char flags;
} PageState_82A2F1D0;

typedef struct Block_82A2F1D0 {
    unsigned int hash[5];
    unsigned int state;
} Block_82A2F1D0;

typedef struct Allocation_82A2F1D0 {
    unsigned int remaining;
    unsigned int first;
    unsigned int last;
    Block_82A2F1D0 *previous;
    Block_82A2F1D0 *page;
} Allocation_82A2F1D0;

typedef struct Storage_82A2F1D0 {
    char pad00[0x30];
    PageState_82A2F1D0 *pages;
    char *pageBase;
    char pad38[0x64];
    unsigned int blocks;
    unsigned int freeBlocks;
    unsigned int reservedA4;
    unsigned int required;
    char padAC[0x1c];
    unsigned char pageCount;
    unsigned char reservedC9;
    unsigned char depth;
    unsigned char reservedCB;
    unsigned char allocating;
} Storage_82A2F1D0;

extern int fn_82A2DDC0(Storage_82A2F1D0 *, unsigned int, unsigned int, int, Block_82A2F1D0 **);
extern int fn_82A2EC98(Storage_82A2F1D0 *, unsigned int);
extern int fn_82A2EEB0(Storage_82A2F1D0 *, unsigned int, int, Allocation_82A2F1D0 *);
extern int fn_82A2EFF0(Storage_82A2F1D0 *, unsigned int, int, int, Allocation_82A2F1D0 *);

int fn_82A2F1D0(Storage_82A2F1D0 *storage, unsigned int count, unsigned int mode, unsigned int linkBlock,
                unsigned int suffix, unsigned int *first, unsigned int *last)
{
    unsigned int needed;
    int status;
    Allocation_82A2F1D0 allocation;
    unsigned int index;
    unsigned char depth;
    int allBlocksFree;
    PageState_82A2F1D0 *pageState;

    if (suffix == ~0u)
        suffix = 0xffffff;
    if (mode >= 1) {
        if (mode == 1) {
            needed = storage->required + count + 1;
            goto size_ready;
        }
        if (mode < 3) {
            needed = storage->required + count - 1;
            goto size_ready;
        }
    }
    needed = storage->required + count;
size_ready:

    if (storage->freeBlocks < needed) {
        status = fn_82A2EC98(storage, needed - storage->freeBlocks);
        if (status < 0)
            return status;
    }
    if (mode == 3)
        return 0;

    depth = storage->depth;
    allBlocksFree = storage->freeBlocks == storage->blocks;
    storage->allocating = 1;
    memset(&allocation, 0, sizeof(allocation));
    allocation.remaining = count;
    allocation.first = ~0u;
    if (depth == 0)
        status = fn_82A2EEB0(storage, 0, allBlocksFree, &allocation);
    else
        status = fn_82A2EFF0(storage, 0, depth, allBlocksFree, &allocation);
    index = storage->pageCount;
    pageState = storage->pages;
    storage->allocating = 0;
    for (; index != 0; index--, pageState++)
        pageState->flags &= ~8u;

    if (allocation.previous != 0) {
        allocation.previous->state = (allocation.previous->state & 0xff000000) | (suffix & 0xffffff);
        storage->pages[((char *)allocation.page - storage->pageBase) / 0x1000].references--;
    }

    if (linkBlock != ~0u) {
        Block_82A2F1D0 *page;
        Block_82A2F1D0 *block;
        status = fn_82A2DDC0(storage, linkBlock, 0, 0, &page);
        if (status < 0)
            return status;
        block = &page[linkBlock % 170];
        block->state = (block->state & 0xff000000) | (allocation.first & 0xffffff);
        storage->pages[((char *)page - storage->pageBase) / 0x1000].references--;
    }
    *first = allocation.first;
    if (last != 0)
        *last = allocation.last;
    return status;
}
