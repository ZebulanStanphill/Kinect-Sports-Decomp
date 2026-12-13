// Resize the allocator's single page and move the footer by the aligned size change.
// The word at +0x14 stores the top chunk size here. The shared header models it as m_dv.
#include "havok/hkBase.h"
#include "havok/hkLargeBlockAllocator.h"

class LargeBlockAllocator_82D03028
{
  public:
    typedef hkLargeBlockAllocator::MemChunk MemChunk;
    typedef hkLargeBlockAllocator::MemPage MemPage;

    hkBool resizeSingleBlockServerPage(hk_size_t newSize);

    void *m_vtable;                // +0x0
    hkUint32 m_unknown4[3];        // +0x4
    MemChunk *m_top;               // +0x10
    hk_size_t m_topsize;           // +0x14
    void *m_treebins[32];          // +0x18
    hkMemoryBlockServer *m_server; // +0x98
    MemChunk m_zeroChunk;          // +0x9C
    MemPage m_pages;               // +0xA4
};

hkBool LargeBlockAllocator_82D03028::resizeSingleBlockServerPage(hk_size_t newSize)
{
    MemPage *page = m_pages.m_next;
    MemPage &current = *page;
    hk_size_t newSizeOut;
    if (!m_server->resize(page, page->m_size, newSize, newSizeOut))
        return false;
    hk_size_t change = (newSizeOut - page->m_size) & ~hk_size_t(15);
    MemChunk *footer = reinterpret_cast<MemChunk *>(reinterpret_cast<char *>(m_top) + m_topsize);
    hk_size_t head = footer->head;
    m_topsize += change;
    page->m_size = newSizeOut;
    current.m_end += change;
    footer = reinterpret_cast<MemChunk *>(reinterpret_cast<char *>(m_top) + m_topsize);
    footer->head = ((head & ~hk_size_t(3)) - change) | 2;
    return true;
}
