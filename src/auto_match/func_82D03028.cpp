// hkLargeBlockAllocator's page resize for a single-block server: asks the server to resize the one page and moves
// the end of the page and of the top chunk by the change (rounded down to 16 bytes); the chunk header after the
// top chunk keeps its flag bits and is marked in use.
// hkLargeBlockAllocator.h types the word at +0x14 as a chunk pointer (m_dv); here it is the top chunk's size, added
// to m_top, so the allocator is declared with the members this function uses.
#include "havok/hkBase.h"
#include "havok/hkLargeBlockAllocator.h"

class LargeBlockAllocator_82D03028 {
public:
    typedef hkLargeBlockAllocator::MemChunk MemChunk;
    typedef hkLargeBlockAllocator::MemPage MemPage;

    hkBool resizeSingleBlockServerPage(hk_size_t newSize);

    void *m_vtable;                     // +0x0
    hkUint32 m_unknown4[3];             // +0x4
    MemChunk *m_top;                    // +0x10
    hk_size_t m_topsize;                // +0x14
    void *m_treebins[32];               // +0x18
    hkMemoryBlockServer *m_server;      // +0x98
    MemChunk m_zeroChunk;               // +0x9C
    MemPage m_pages;                    // +0xA4
};

hkBool LargeBlockAllocator_82D03028::resizeSingleBlockServerPage(hk_size_t newSize)
{
    MemPage *page = m_pages.m_next;
    hk_size_t newSizeOut;
    if (!m_server->resize(page, page->m_size, newSize, newSizeOut))
        return false;
    hk_size_t change = (newSizeOut - page->m_size) & ~hk_size_t(15);
    MemChunk *footer = reinterpret_cast<MemChunk *>(reinterpret_cast<char *>(m_top) + m_topsize);
    hk_size_t head = footer->head;
    m_topsize += change;
    page->m_size = newSizeOut;
    page->m_end += change;
    footer = reinterpret_cast<MemChunk *>(reinterpret_cast<char *>(m_top) + m_topsize);
    footer->head = ((head & ~hk_size_t(3)) - change) | 2;
    return true;
}
