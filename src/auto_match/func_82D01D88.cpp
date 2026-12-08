// hkFreeList garbage collection: sorts the active blocks and the free elements by address, moves every
// block whose elements are all free onto the free block list, then rebuilds the active block list and
// the free element list from what is left. Returns the number of blocks freed, or -1 when out of memory.
#include "havok/hkBase.h"
#include "havok/hkFreeListAllocatorServer.h"

struct Block_82D01D88 {
    Block_82D01D88 *m_next;  // +0x0
    int m_pad4;              // +0x4
    char *m_start;           // +0x8
    hk_size_t m_numElements; // +0xC
};

struct Element_82D01D88 {
    Element_82D01D88 *m_next;
};

struct FreeList_82D01D88 {
    Element_82D01D88 *m_free;                 // +0x0
    hk_size_t m_elementSize;                  // +0x4
    int m_numFreeElements;                    // +0x8
    Block_82D01D88 *m_activeBlocks;           // +0xC
    Block_82D01D88 *m_freeBlocks;             // +0x10
    int m_pad14[3];                           // +0x14
    char *m_top;                              // +0x20
    char *m_blockEnd;                         // +0x24
    int m_pad28[2];                           // +0x28
    hkFreeListAllocatorServer *m_blockServer; // +0x30
};

typedef hkBool(HK_CALL *Less_82D01D88)(void *a, void *b);

extern "C" {
void fn_82D00FB0(void **arr, int low, int high, Less_82D01D88 less); // hkAlgorithm::quickSortRecursive
hkBool HK_CALL fn_82D01418(void *a, void *b);                        // address order
}

static HK_FORCE_INLINE void sortPointers(void **arr, int size)
{
    if (size > 1) {
        fn_82D00FB0(arr, 0, size - 1, fn_82D01418);
    }
}

extern "C" int fn_82D01D88(FreeList_82D01D88 *self)
{
    if (self->m_activeBlocks == HK_NULL) {
        return 0;
    }

    int numBlocks = 0;
    for (Block_82D01D88 *block = self->m_activeBlocks; block != HK_NULL; block = block->m_next) {
        numBlocks++;
    }
    const int blocksSize = numBlocks * int(sizeof(Block_82D01D88 *));
    Block_82D01D88 **blocks = (Block_82D01D88 **)self->m_blockServer->criticalAlloc(blocksSize);
    if (blocks == HK_NULL) {
        return -1;
    }
    {
        Block_82D01D88 **cur = blocks;
        for (Block_82D01D88 *block = self->m_activeBlocks; block != HK_NULL; block = block->m_next) {
            *cur++ = block;
        }
    }
    sortPointers((void **)blocks, numBlocks);

    int numFree = int(hk_size_t(self->m_blockEnd - self->m_top) / self->m_elementSize);
    for (Element_82D01D88 *element = self->m_free; element != HK_NULL; element = element->m_next) {
        numFree++;
    }
    const int freeSize = numFree * int(sizeof(void *));
    void **freeElements = (void **)self->m_blockServer->criticalAlloc(freeSize);
    if (freeElements == HK_NULL) {
        self->m_blockServer->criticalFree(blocks, blocksSize);
        return -1;
    }
    {
        int n = 0;
        for (Element_82D01D88 *element = self->m_free; element != HK_NULL; element = element->m_next) {
            freeElements[n++] = element;
        }
        for (char *p = self->m_top; p < self->m_blockEnd; p += self->m_elementSize) {
            freeElements[n++] = p;
        }
    }
    self->m_blockEnd = HK_NULL;
    self->m_top = HK_NULL;
    sortPointers(freeElements, numFree);

    void **cur = freeElements;
    void **end = freeElements + numFree;
    int numFreed = 0;
    for (hk_size_t i = 0; i < hk_size_t(numBlocks) && cur < end; i++) {
        Block_82D01D88 *block = blocks[i];
        const hk_size_t numElements = block->m_numElements;
        char *p = block->m_start;
        char *blockEnd = p + self->m_elementSize * numElements;
        while (cur < end && p == *cur && p < blockEnd) {
            cur++;
            p += self->m_elementSize;
        }
        if (p == blockEnd) {
            // Every element of the block is free: move the block onto the free block list.
            block->m_next = self->m_freeBlocks;
            self->m_freeBlocks = block;
            blocks[i] = HK_NULL;
            numFreed++;
            for (void **q = cur - numElements; q < cur; q++) {
                *q = HK_NULL;
            }
        } else {
            while (cur < end && (char *)*cur < blockEnd) {
                cur++;
            }
        }
    }

    {
        Block_82D01D88 **prev = &self->m_activeBlocks;
        for (hk_size_t i = 0; i < hk_size_t(numBlocks); i++) {
            Block_82D01D88 *block = blocks[i];
            if (block != HK_NULL) {
                *prev = block;
                prev = &block->m_next;
            }
        }
        *prev = HK_NULL;
    }
    {
        Element_82D01D88 **prev = &self->m_free;
        for (void **q = freeElements; q < end; q++) {
            Element_82D01D88 *element = (Element_82D01D88 *)*q;
            if (element != HK_NULL) {
                *prev = element;
                prev = &element->m_next;
            }
        }
        *prev = HK_NULL;
    }

    self->m_blockServer->criticalFree(freeElements, freeSize);
    self->m_blockServer->criticalFree(blocks, blocksSize);
    self->m_numFreeElements = 0;
    return numFreed;
}
