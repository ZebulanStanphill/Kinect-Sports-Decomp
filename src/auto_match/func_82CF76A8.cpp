// hkSolverAllocator::bufAlloc (Common/Base/Memory/Allocator/Solver/hkSolverAllocator.cpp): takes the smallest
// freed range that fits, splitting it when it is much larger, or else carves the bytes from the end of the buffer.
// The second word of a freed range is read here as its size in bytes (the header calls it m_end).
#include "havok/hkSolverAllocator.h"

// hkArrayBase::removeAtAndCopy, with hkMemUtil::memMove's word loop.
template <typename T> static HK_FORCE_INLINE void removeAtAndCopy(hkArrayBase<T> &a, int index)
{
    a.setSizeUnchecked(a.getSize() - 1);
    char *dst = (char *)(a.begin() + index);
    const char *src = dst + sizeof(T);
    int bytes = (a.getSize() - index) * (int)sizeof(T);
    for (int i = 0; i < bytes; i += 4) {
        *(int *)(dst + i) = *(const int *)(src + i);
    }
}

void *hkSolverAllocator::bufAlloc(int &reqNumInOut, int elemSize)
{
    hkCriticalSectionLock lock(&m_criticalSection);
    int numBytes = reqNumInOut;
    int bestIndex = -1;
    int bestSize = 0x7ffffff;
    if (m_numAllocatedBytes + 1 >= 2 * m_freeElems.getCapacity() - m_freeElems.getSize()) {
        return HK_NULL;
    }
    Element *elems = m_freeElems.begin();
    for (int i = m_freeElems.getSize() - 1; i >= 0; i--) {
        int size = (int)elems[i].m_end;
        if (size >= numBytes && size < bestSize) {
            bestSize = size;
            bestIndex = i;
        }
    }
    char *result;
    if (bestIndex < 0) {
        result = m_currentEnd;
        if (m_bufferEnd - result < numBytes) {
            return HK_NULL;
        }
        m_currentEnd += numBytes;
        reqNumInOut = numBytes;
        m_numAllocatedBytes++;
        unsigned int used = (unsigned int)(m_currentEnd - m_bufferStart);
        if (used > (unsigned int)m_peakUse) {
            m_peakUse = used;
        }
    } else {
        Element &e = m_freeElems[bestIndex];
        result = e.m_start;
        if (bestSize * 2 > numBytes * 3 && numBytes > 0x400) {
            e.m_start += numBytes;
            e.m_end = (char *)((int)e.m_end - numBytes);
        } else {
            reqNumInOut = (int)e.m_end;
            removeAtAndCopy(m_freeElems, bestIndex);
        }
        m_numAllocatedBytes++;
        unsigned int used = (unsigned int)(m_currentEnd - m_bufferStart);
        if (used > (unsigned int)m_peakUse) {
            m_peakUse = used;
        }
    }
    return result;
}
