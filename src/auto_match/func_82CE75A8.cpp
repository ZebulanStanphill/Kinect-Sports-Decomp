// Prints the memory overview of hkFreeListMemorySystem (fn_82CE70C0 gathers the overview): the heap, the
// thread memories (their cached bytes), the stack of each thread, the solver allocator and the debug
// allocator (when it is not the heap's).
#include "havok/hkArray.h"
#include "havok/hkBase.h"
#include "havok/hkMemoryAllocator.h"
#include "havok/hkMemoryRouter.h"
#include "havok/hkOstream.h"

struct ThreadMemory_82CE75A8;

// A thread's stack (the bytes in use run from m_start to m_current).
struct Stack_82CE75A8 {
    char *m_current; // +0x0
    char *m_start;   // +0x4
    char *m_end;     // +0x8
};

struct Overview_82CE75A8 {
    hkMemoryAllocator *m_heap;                         // +0x0
    hkArray<ThreadMemory_82CE75A8 *> m_threadMemories; // +0x4
    hkArray<Stack_82CE75A8 *> m_stacks;                // +0x10
    int m_stackTotal;                                  // +0x1C: printed when there is no stack
    hk_size_t m_softLimit;                             // +0x20
};

extern "C" {
// The bytes cached by a thread memory.
int fn_82CF6EE0(const ThreadMemory_82CE75A8 *threadMemory);
void fn_82CE7340(const char *name, hkOstream &os, const hkMemoryAllocator::MemoryStatistics &stats,
                 hk_size_t softLimit);
}

extern "C" void fn_82CE75A8(void *system, hkOstream *os, const Overview_82CE75A8 *info)
{
    hkMemoryAllocator::MemoryStatistics stats;
    stats.m_allocated = 0;
    stats.m_inUse = 0;
    stats.m_peakInUse = 0;
    stats.m_available = 0;
    stats.m_totalAvailable = 0;
    stats.m_largestBlock = 0;
    info->m_heap->getMemoryStatistics(stats);
    hk_size_t heapInUse = stats.m_inUse;
    fn_82CE7340("Heap", *os, stats, info->m_softLimit);

    os->printf("\tThreadMemory (=CachedHeapMemory)\n");
    int total = 0;
    for (int i = 0; i < info->m_threadMemories.getSize(); i++) {
        hk_size_t size = fn_82CF6EE0(info->m_threadMemories[i]);
        if (size) {
            os->printf("            Thread %i  size %10i\n", i, size);
            total += size;
        }
    }
    os->printf("            = total %i\n\n", total);

    os->printf("\tStackMemory\n");
    total = 0;
    for (int i = 0; i < info->m_stacks.getSize(); i++) {
        const Stack_82CE75A8 *stack = info->m_stacks[i];
        int size = stack->m_end - stack->m_start;
        int used = size - (stack->m_end - stack->m_current);
        total += size;
        os->printf("            Thread %i  size %10i      used:    %6i (%4.1f%%)\n", i, size, used,
                   hkReal(used) * 100.0f / hkReal(size));
    }
    if (info->m_stacks.getSize() == 0) {
        total = info->m_stackTotal;
    }
    os->printf("            = total %i\n\n", total);

    hkMemoryRouter::getInstance().solver().getMemoryStatistics(stats);
    os->printf("\t%s:\n", "Solver");
    os->printf("            totalSize:   %10i\n", stats.m_allocated);
    os->printf("              peak:      %10i (%4.1f%%)\n\n", stats.m_peakInUse,
               hkReal(stats.m_peakInUse) * 100.0f / hkReal(stats.m_allocated));

    hkMemoryRouter::getInstance().debug().getMemoryStatistics(stats);
    if (heapInUse == stats.m_inUse) {
        os->printf("\tDebugMem: Not used.\n\n");
    } else {
        fn_82CE7340("DebugMem", *os, stats, 0x7fffffff);
    }
}
