// hkLargeBlockAllocator's check of a list of allocations: each pointer must be 16-byte aligned, lie above the
// lowest address the allocator has, and head a chunk in use whose size, next chunk and (when the previous
// chunk is free) previous chunk are consistent. hkLargeBlockAllocator.h calls the word at +0xC m_topsize;
// here it is the lowest chunk address (dlmalloc's least_addr), so the allocator is declared with the members
// this function uses.
#include "havok/hkBase.h"

struct MemChunk_82D03CE0 {
    enum {
        PINUSE_BIT = 1,
        CINUSE_BIT = 2,
        INUSE_BITS = 3,
        MIN_CHUNK_SIZE = 16
    };

    HK_FORCE_INLINE bool pinuse() const
    {
        return (head & PINUSE_BIT) != 0;
    }

    HK_FORCE_INLINE bool cinuse() const
    {
        return (head & CINUSE_BIT) != 0;
    }

    HK_FORCE_INLINE hk_size_t getChunkSize() const
    {
        return head & ~hk_size_t(INUSE_BITS);
    }

    HK_FORCE_INLINE MemChunk_82D03CE0 *chunkPlusOffset(hk_size_t s)
    {
        return reinterpret_cast<MemChunk_82D03CE0 *>(reinterpret_cast<char *>(this) + s);
    }

    HK_FORCE_INLINE MemChunk_82D03CE0 *chunkMinusOffset(hk_size_t s)
    {
        return reinterpret_cast<MemChunk_82D03CE0 *>(reinterpret_cast<char *>(this) - s);
    }

    static HK_FORCE_INLINE MemChunk_82D03CE0 *toChunk(const void *mem)
    {
        return reinterpret_cast<MemChunk_82D03CE0 *>(const_cast<char *>(static_cast<const char *>(mem)) -
                                                     sizeof(MemChunk_82D03CE0));
    }

    hk_size_t prevFoot; // +0x0
    hk_size_t head;     // +0x4
    void *pad[2];
};

class LargeBlockAllocator_82D03CE0
{
  public:
    hkBool checkAllocations(void **allocs, int size);

    HK_FORCE_INLINE bool _checkUsedAlloc(const void *mem) const
    {
        MemChunk_82D03CE0 *p = MemChunk_82D03CE0::toChunk(mem);
        if ((hkUlong(mem) & 15) != 0)
            return false;
        if (reinterpret_cast<char *>(p) < m_leastAddr)
            return false;
        if (!p->cinuse())
            return false;
        hk_size_t size = p->getChunkSize();
        if (size < MemChunk_82D03CE0::MIN_CHUNK_SIZE)
            return false;
        if (!p->chunkPlusOffset(size)->pinuse())
            return false;
        if (!p->pinuse()) {
            MemChunk_82D03CE0 *prev = p->chunkMinusOffset(p->prevFoot);
            if (prev->cinuse())
                return false;
            if (prev->getChunkSize() != p->prevFoot)
                return false;
        }
        return true;
    }

    void *m_vtable;         // +0x0
    hkUint32 m_unknown4[2]; // +0x4
    char *m_leastAddr;      // +0xC
};

hkBool LargeBlockAllocator_82D03CE0::checkAllocations(void **allocs, int size)
{
    for (int i = 0; i < size; i++) {
        if (!_checkUsedAlloc(allocs[i]))
            return false;
    }
    return true;
}
