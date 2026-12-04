// hkLargeBlockAllocator::free (dlmalloc's free): takes the block's chunk out of the counters, merges it with
// a free chunk before it and with the free chunk or the top chunk after it, and puts the result in its bin.
// hkLargeBlockAllocator.h types the word at +0x14 as a chunk pointer (m_dv); here it is the top chunk's size,
// so the allocator is declared with the members this function uses.
#include "havok/hkBase.h"
#include "havok/hkLargeBlockAllocator.h"

struct MemChunk_82D038A8 {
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

    HK_FORCE_INLINE MemChunk_82D038A8 *chunkPlusOffset(hk_size_t s)
    {
        return reinterpret_cast<MemChunk_82D038A8 *>(reinterpret_cast<char *>(this) + s);
    }

    HK_FORCE_INLINE MemChunk_82D038A8 *chunkMinusOffset(hk_size_t s)
    {
        return reinterpret_cast<MemChunk_82D038A8 *>(reinterpret_cast<char *>(this) - s);
    }

    static HK_FORCE_INLINE MemChunk_82D038A8 *toChunk(void *mem)
    {
        return reinterpret_cast<MemChunk_82D038A8 *>(static_cast<char *>(mem) - sizeof(MemChunk_82D038A8));
    }

    hk_size_t prevFoot; // +0x0
    hk_size_t head;     // +0x4
    void *pad[2];
};

class LargeBlockAllocator_82D038A8;
extern "C" void fn_82D02B68(LargeBlockAllocator_82D038A8 *self, MemChunk_82D038A8 *chunk); // unlinkChunk
extern "C" void fn_82D02A58(LargeBlockAllocator_82D038A8 *self, MemChunk_82D038A8 *chunk); // insertChunk

class LargeBlockAllocator_82D038A8
{
  public:
    void free(void *mem);

    void *m_vtable;                          // +0x0
    hkUint32 m_unknown4[3];                  // +0x4
    MemChunk_82D038A8 *m_top;                // +0x10
    hk_size_t m_topsize;                     // +0x14
    hkUint32 m_unknown18[41];                // +0x18
    hk_size_t m_sumAllocatedSize;            // +0xBC
    hk_size_t m_sumAllocatedWithMgrOverhead; // +0xC0
};

void LargeBlockAllocator_82D038A8::free(void *mem)
{
    if (mem) {
        MemChunk_82D038A8 *p = MemChunk_82D038A8::toChunk(mem);
        hk_size_t psize = p->getChunkSize();
        MemChunk_82D038A8 *next = p->chunkPlusOffset(psize);
        m_sumAllocatedSize -= psize;
        m_sumAllocatedWithMgrOverhead -= p->getChunkSize() - sizeof(MemChunk_82D038A8);
        if (!p->pinuse()) {
            hk_size_t prevsize = p->prevFoot;
            p = p->chunkMinusOffset(prevsize);
            fn_82D02B68(this, p);
            psize += prevsize;
        }
        if (!next->isInuse()) {
            if (next == m_top) {
                m_top = p;
                hk_size_t tsize = psize + m_topsize;
                m_topsize = tsize;
                p->head = tsize | MemChunk_82D038A8::PINUSE_BIT;
                return;
            }
            psize += next->getChunkSize();
            fn_82D02B68(this, next);
            p->head = psize | MemChunk_82D038A8::PINUSE_BIT;
        } else {
            next->head &= ~hk_size_t(MemChunk_82D038A8::PINUSE_BIT);
            p->head = psize | MemChunk_82D038A8::PINUSE_BIT;
        }
        p->chunkPlusOffset(psize)->prevFoot = psize;
        fn_82D02A58(this, p);
    }
}
