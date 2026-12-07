// hkFreeList::walkMemory (Common/Base/Memory/Allocator/FreeList/hkFreeList.cpp): reports the elements of
// the free blocks as free, then walks the active blocks in address order and reports each element as free
// or allocated, depending on whether it is in the sorted list of free elements.
#include "havok/hkBase.h"
#include "havok/hkFreeListAllocatorServer.h"

typedef void(HK_CALL *hkMemoryWalkCallback)(void *start, hk_size_t size, hkBool allocated, int pool,
                                            void *param);

// hkFreeList's block header and the members this function uses.
struct Block_82D020E8 {
    Block_82D020E8 *m_next;  // +0x0
    int m_pad4;              // +0x4
    char *m_start;           // +0x8
    hk_size_t m_numElements; // +0xC
};

struct Element_82D020E8 {
    Element_82D020E8 *m_next;
};

struct FreeList_82D020E8 {
    Element_82D020E8 *m_free;                 // +0x0
    hk_size_t m_elementSize;                  // +0x4
    int m_pad8;                               // +0x8
    Block_82D020E8 *m_activeBlocks;           // +0xC
    Block_82D020E8 *m_freeBlocks;             // +0x10
    int m_pad14[3];                           // +0x14
    char *m_top;                              // +0x20
    char *m_blockEnd;                         // +0x24
    int m_pad28[2];                           // +0x28
    hkFreeListAllocatorServer *m_blockServer; // +0x30
};

typedef hkBool(HK_CALL *Less_82D020E8)(void *a, void *b);

extern "C" {
void fn_82D01778(FreeList_82D020E8 *self, Block_82D020E8 *blocks, hkMemoryWalkCallback callback, int pool,
                 void *param);                                       // hkFreeList::_walkMemoryBlockList
void fn_82D00FB0(void **arr, int low, int high, Less_82D020E8 less); // hkAlgorithm::quickSortRecursive
hkBool HK_CALL fn_82D01418(void *a, void *b);                        // address order
}

static HK_FORCE_INLINE void sortPointers(void **arr, int size)
{
    if (size > 1) {
        fn_82D00FB0(arr, 0, size - 1, fn_82D01418);
    }
}

// Whether no element is in use: no active block and no free element.
static HK_FORCE_INLINE hkBool32 isEmpty(const FreeList_82D020E8 *self)
{
    return self->m_activeBlocks == HK_NULL && self->m_free == HK_NULL;
}

extern "C" void fn_82D020E8(FreeList_82D020E8 *self, hkMemoryWalkCallback callback, int pool, void *param)
{
    fn_82D01778(self, self->m_freeBlocks, callback, pool, param);
    if (isEmpty(self)) {
        return;
    }

    int numBlocks = 0;
    for (Block_82D020E8 *block = self->m_activeBlocks; block != HK_NULL; block = block->m_next) {
        numBlocks++;
    }
    const int blocksSize = numBlocks * int(sizeof(Block_82D020E8 *));
    Block_82D020E8 **blocks = (Block_82D020E8 **)self->m_blockServer->criticalAlloc(blocksSize);
    if (blocks == HK_NULL) {
        return;
    }
    {
        Block_82D020E8 **cur = blocks;
        for (Block_82D020E8 *block = self->m_activeBlocks; block != HK_NULL; block = block->m_next) {
            *cur++ = block;
        }
    }
    sortPointers((void **)blocks, numBlocks);

    int numFree = int(hk_size_t(self->m_blockEnd - self->m_top) / self->m_elementSize);
    for (Element_82D020E8 *element = self->m_free; element != HK_NULL; element = element->m_next) {
        numFree++;
    }
    const int freeSize = numFree * int(sizeof(void *));
    void **freeElements = (void **)self->m_blockServer->criticalAlloc(freeSize);
    if (freeElements == HK_NULL) {
        self->m_blockServer->free(blocks);
        return;
    }
    {
        int n = 0;
        for (Element_82D020E8 *element = self->m_free; element != HK_NULL; element = element->m_next) {
            freeElements[n++] = element;
        }
        for (char *p = self->m_top; p < self->m_blockEnd; p += self->m_elementSize) {
            freeElements[n++] = p;
        }
    }
    sortPointers(freeElements, numFree);

    void **cur = freeElements;
    void **end = freeElements + numFree;
    for (hk_size_t i = 0; i < hk_size_t(numBlocks) && cur < end; i++) {
        Block_82D020E8 *block = blocks[i];
        char *p = block->m_start;
        char *blockEnd = p + block->m_numElements * self->m_elementSize;
        for (; p < blockEnd; p += self->m_elementSize) {
            if (p == *cur) {
                callback(p, self->m_elementSize, false, pool, param);
                cur++;
            } else {
                callback(p, self->m_elementSize, true, pool, param);
            }
        }
    }
    self->m_blockServer->criticalFree(freeElements, freeSize);
    self->m_blockServer->criticalFree(blocks, blocksSize);
}
