// hkLargeBlockAllocator::garbageCollect: closes the top chunk, gives back every page that is one free
// chunk, then either shrinks a single-block server's block to the top chunk or makes the largest free
// chunk that ends a page the new top chunk. hkLargeBlockAllocator.h types the word at +0x14 as a chunk
// pointer (m_dv); here it is the top chunk's size, so the allocator is declared with the members this
// function uses.
#include "havok/hkBase.h"
#include "havok/hkMemoryBlockServer.h"
#include "havok/hkLargeBlockAllocator.h"

struct MemChunk_82D035F8 {
    enum {
        PINUSE_BIT = 1,
        CINUSE_BIT = 2,
        INUSE_BITS = 3
    };

    HK_FORCE_INLINE bool pinuse() const
    {
        return (head & PINUSE_BIT) != 0;
    }

    HK_FORCE_INLINE bool isInuse() const
    {
        return (head & CINUSE_BIT) != 0;
    }

    HK_FORCE_INLINE hk_size_t getChunkSize() const
    {
        return head & ~hk_size_t(INUSE_BITS);
    }

    HK_FORCE_INLINE MemChunk_82D035F8 *chunkPlusOffset(hk_size_t s)
    {
        return reinterpret_cast<MemChunk_82D035F8 *>(reinterpret_cast<char *>(this) + s);
    }

    HK_FORCE_INLINE MemChunk_82D035F8 *chunkMinusOffset(hk_size_t s)
    {
        return reinterpret_cast<MemChunk_82D035F8 *>(reinterpret_cast<char *>(this) - s);
    }

    hk_size_t prevFoot; // +0x0
    hk_size_t head;     // +0x4
};

struct MemPage_82D035F8 {
    MemPage_82D035F8 *m_prev; // +0x0
    MemPage_82D035F8 *m_next; // +0x4
    int m_numAllocs;          // +0x8
    hk_size_t m_size;         // +0xC
    char *m_start;            // +0x10
    char *m_end;              // +0x14

    HK_FORCE_INLINE MemChunk_82D035F8 *getFirstChunk()
    {
        return reinterpret_cast<MemChunk_82D035F8 *>(m_start);
    }

    HK_FORCE_INLINE MemChunk_82D035F8 *getFooter()
    {
        return reinterpret_cast<MemChunk_82D035F8 *>(m_end - 16);
    }
};

class LargeBlockAllocator_82D035F8;
extern "C" void fn_82D02B68(LargeBlockAllocator_82D035F8 *self, MemChunk_82D035F8 *chunk); // unlinkChunk
extern "C" void fn_82D02A58(LargeBlockAllocator_82D035F8 *self, MemChunk_82D035F8 *chunk,
                            hk_size_t size); // insertChunk
extern "C" hkBool fn_82D03028(LargeBlockAllocator_82D035F8 *self,
                              hk_size_t minSize); // resizeSingleBlockServer

class LargeBlockAllocator_82D035F8
{
  public:
    void garbageCollect();

    HK_FORCE_INLINE void clearTop()
    {
        m_top = &m_zeroChunk;
        m_topsize = 0;
    }

    void *m_vtable;                // +0x0
    hkUint32 m_unknown4[3];        // +0x4
    MemChunk_82D035F8 *m_top;      // +0x10
    hk_size_t m_topsize;           // +0x14
    void *m_treebins[32];          // +0x18
    hkMemoryBlockServer *m_server; // +0x98
    MemChunk_82D035F8 m_zeroChunk; // +0x9C
    MemPage_82D035F8 m_pages;      // +0xA4
};

void LargeBlockAllocator_82D035F8::garbageCollect()
{
    m_top->head = m_topsize | MemChunk_82D035F8::PINUSE_BIT;
    m_top->chunkPlusOffset(m_topsize)->prevFoot = m_topsize;

    MemPage_82D035F8 *page = m_pages.m_next;
    while (page != &m_pages) {
        MemChunk_82D035F8 *chunk = page->getFirstChunk();
        if (!chunk->isInuse() && chunk->chunkPlusOffset(chunk->getChunkSize()) == page->getFooter()) {
            MemPage_82D035F8 *next = page->m_next;
            page->m_prev->m_next = page->m_next;
            page->m_next->m_prev = page->m_prev;
            if (chunk == m_top) {
                clearTop();
            } else {
                fn_82D02B68(this, chunk);
            }
            m_server->free(page, page->m_size);
            page = next;
        } else {
            page = page->m_next;
        }
    }

    if (m_pages.m_next == &m_pages) {
        clearTop();
        return;
    }

    if (m_server->isSingleBlockServer()) {
        if (m_topsize >= 0x8000) {
            fn_82D03028(this, (char *)m_top - m_pages.m_next->m_start + 0x120);
        }
        return;
    }

    if (m_top != &m_zeroChunk) {
        fn_82D02A58(this, m_top, m_topsize);
        clearTop();
    }

    MemChunk_82D035F8 *best = HK_NULL;
    for (page = m_pages.m_next; page != &m_pages; page = page->m_next) {
        MemChunk_82D035F8 *footer = page->getFooter();
        if (!footer->pinuse()) {
            MemChunk_82D035F8 *last = footer->chunkMinusOffset(footer->prevFoot);
            if (best == HK_NULL || last->getChunkSize() > best->getChunkSize()) {
                best = last;
            }
        }
    }
    if (best) {
        fn_82D02B68(this, best);
        m_top = best;
        m_topsize = best->getChunkSize();
        return;
    }
    clearTop();
}
