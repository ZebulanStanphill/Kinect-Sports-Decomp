// hkSolverAllocator::bufFree (Common/Base/Memory/Allocator/Solver/hkSolverAllocator.cpp): slot +0x10 of
// ??_7hkSolverAllocator@@6B@. A range at the end of the used part of the buffer lowers the end (and takes back
// the freed ranges that end where it starts); any other range goes into the sorted list of freed ranges,
// merged with its neighbours. The element size is not used: num is the size in bytes. The second word of an
// Element is the range's size (the header names it m_end).
#include "havok/hkBase.h"
#include "havok/hkSolverAllocator.h"

typedef hkSolverAllocator::Element Element_82CF7878;

extern "C" {
// hkArrayBase<Element>::_spliceInto(hkMemoryAllocator &alloc, int index, int numToDel, const Element *p,
// int numToInsert)
void fn_82CF7AF0(hkArrayBase<Element_82CF7878> *array, hkMemoryAllocator *alloc, int index, int numToDel,
                 const Element_82CF7878 *p, int numToInsert);
}

static HK_FORCE_INLINE char *endOf(const Element_82CF7878 &e)
{
    return int(e.m_end) + e.m_start;
}

static HK_FORCE_INLINE Element_82CF7878 &back(hkArrayBase<Element_82CF7878> &a)
{
    return a.m_data[a.m_size - 1];
}

static HK_FORCE_INLINE int sizeOf(const Element_82CF7878 &e)
{
    return int(e.m_end);
}

void hkSolverAllocator::bufFree(void *p, int num, int elemSize)
{
    hkCriticalSectionLock lock(&m_criticalSection);
    m_numAllocatedBytes--;
    char *start = static_cast<char *>(p);
    char *end = start + num;
    if (end == m_currentEnd) {
        m_currentEnd -= num;
        while (m_freeElems.getSize() && endOf(back(m_freeElems)) == start) {
            m_currentEnd = back(m_freeElems).m_start;
            m_freeElems.m_size--;
        }
        return;
    }
    if (m_freeElems.getSize() == 0) {
        Element_82CF7878 &e = *m_freeElems.expandByUnchecked(1);
        e.m_start = start;
        e.m_end = reinterpret_cast<char *>(num);
        return;
    }
    int last = m_freeElems.getSize() - 1;
    int i;
    for (i = last; i >= 0; i--) {
        if (m_freeElems[i].m_start < start) {
            break;
        }
    }
    if (i >= 0 && m_freeElems[i].m_start + sizeOf(m_freeElems[i]) == start) {
        Element_82CF7878 &prev = m_freeElems[i];
        int merged = sizeOf(prev) + num;
        prev.m_end = reinterpret_cast<char *>(merged);
        if (i < m_freeElems.getSize() - 1 && end == m_freeElems[i + 1].m_start) {
            prev.m_end = reinterpret_cast<char *>(sizeOf(m_freeElems[i + 1]) + merged);
            // removeAtAndCopy(i + 1)
            int index = i + 1;
            m_freeElems.m_size--;
            int numBytes = (m_freeElems.m_size - index) * int(sizeof(Element_82CF7878));
            char *dst = reinterpret_cast<char *>(m_freeElems.m_data + index);
            const char *src = dst + sizeof(Element_82CF7878);
            for (int b = 0; b < numBytes; b += 4) {
                *reinterpret_cast<hkUint32 *>(dst + b) = *reinterpret_cast<const hkUint32 *>(src + b);
            }
        }
        return;
    }
    if (i < last && m_freeElems[i + 1].m_start == end) {
        Element_82CF7878 &next = m_freeElems[i + 1];
        next.m_start = start;
        next.m_end = reinterpret_cast<char *>(sizeOf(next) + num);
        return;
    }
    Element_82CF7878 e;
    e.m_start = start;
    e.m_end = reinterpret_cast<char *>(num);
    fn_82CF7AF0(&m_freeElems, HK_NULL, i + 1, 0, &e, 1);
}
