// hkGeometryProcessing::PoolAllocator<T, 32>::release for the triangulator's 0x1C-byte edge data items
// (hkGeometryProcessing.inl): destroys the item, finds the pool that holds it and frees the pool (removing it
// from the array) when it has no item in use any more; an item of no pool is reported.
#include "havok/hkBase.h"
#include "havok/hkArray.h"
#include "havok/hkError.h"
#include "havok/hkOstream.h"

extern "C" void __debugbreak(void);
extern "C" void fn_82CE4C80(void *array);   // an hkArray of 4-byte items' destructor, out of line

class hkErrStream : public hkOstream {
public:
    hkErrStream(char *buf, int bufSize);   // out of line (fn_82CEE578)
};

struct EdgeDataBox_82D2E4C0 {
    HK_FORCE_INLINE ~EdgeDataBox_82D2E4C0() { fn_82CE4C80(&m_edges); }

    hkArrayBase<hkUint32> m_edges;   // +0x0
    hkUint32 m_unknownC[4];          // +0xC
};

struct PoolAllocator_82D2E4C0 {
    enum { N = 32 };
    struct Pool {
        EdgeDataBox_82D2E4C0 m_items[N];   // +0x0
        EdgeDataBox_82D2E4C0 *m_free;      // +0x380
        int m_used;                        // +0x384
    };

    void release(EdgeDataBox_82D2E4C0 *item);

    hkArrayBase<Pool *> m_pools;   // +0x0
};

void PoolAllocator_82D2E4C0::release(EdgeDataBox_82D2E4C0 *item)
{
    if (item) {
        item->~EdgeDataBox_82D2E4C0();
        for (int i = 0; i < m_pools.getSize(); i++) {
            if (item >= &m_pools[i]->m_items[0] &&
                item <= &m_pools[i]->m_items[N - 1]) {
                if (--m_pools[i]->m_used == 0) {
                    Pool *pool = m_pools[i];
                    hkMemoryRouter::getInstance().heap().blockFree(pool, sizeof(Pool));
                    if (--m_pools.m_size != i)
                        m_pools[i] = m_pools[m_pools.m_size];
                }
                return;
            }
        }
        char buf[512];
        hkErrStream os(buf, sizeof(buf));
        os << "Item does not belong to the pool allocator";
        if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x90355365, buf,
                                           "d:\\build\\20090926_024535\\Source\\Common/Internal/"
                                           "GeometryProcessing/hkGeometryProcessing.inl",
                                           0xa3))
            __debugbreak();
    }
}
