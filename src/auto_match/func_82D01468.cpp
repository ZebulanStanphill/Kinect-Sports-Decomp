// A free list's consistency check: every free element must be aligned and lie on an element boundary inside
// one of the list's blocks, and each block walked must be a valid allocation of the block server.
#include "havok/hkBase.h"
#include "havok/hkFreeListAllocatorServer.h"

struct FreeListElement_82D01468 {
    FreeListElement_82D01468 *m_next;
};

struct FreeListBlock_82D01468 {
    FreeListBlock_82D01468 *m_next;
    int m_unknown4;
    char *m_start;     // +0x8
    int m_numElements; // +0xC
};

class FreeList_82D01468
{
  public:
    hkBool isOk();

    FreeListElement_82D01468 *m_free; // +0x0
    hk_size_t m_elementSize;          // +0x4
    int m_unknown8;
    FreeListBlock_82D01468 *m_activeBlocks; // +0xC
    int m_unknown10[2];
    hk_size_t m_align; // +0x18
    int m_unknown1C[5];
    hkFreeListAllocatorServer *m_server; // +0x30
};

hkBool FreeList_82D01468::isOk()
{
    for (FreeListElement_82D01468 *ele = m_free; ele; ele = ele->m_next) {
        if (((m_align - 1) & hk_size_t(ele)) != 0)
            return false;
        hkBool found = false;
        for (FreeListBlock_82D01468 *block = m_activeBlocks; block; block = block->m_next) {
            if (!m_server->isValidAlloc(block))
                return false;
            char *start = block->m_start;
            if ((char *)ele >= start && (char *)ele < start + block->m_numElements * m_elementSize) {
                if ((hk_size_t)((char *)ele - start) % m_elementSize != 0)
                    return false;
                found = true;
                break;
            }
        }
        if (!found)
            return false;
    }
    return true;
}
