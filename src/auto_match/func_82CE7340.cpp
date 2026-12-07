// Prints one allocator's memory statistics: the total size, the part reserved above the soft limit (when the
// limit is below the total), the overhead, what is left available and the bytes used, free and at the peak
// (as percentages of the available bytes, or of the soft limit when it is lower). A soft limit of 0 or
// 0x7FFFFFFF means none. Called by fn_82CE75A8 for the heap and each thread's allocator.
#include "havok/hkBase.h"
#include "havok/hkMemoryAllocator.h"
#include "havok/hkOstream.h"

extern "C" void fn_82CE7340(const char *name, hkOstream &os, const hkMemoryAllocator::MemoryStatistics &stats,
                            hk_size_t softLimit)
{
    hk_size_t totalSize = stats.m_allocated > stats.m_inUse ? stats.m_allocated : stats.m_inUse;
    int overhead = totalSize - stats.m_inUse - stats.m_available;
    hkReal overheadRatio = hkReal(overhead) / hkReal(stats.m_inUse + stats.m_available);
    if (softLimit == 0 || softLimit == 0x7fffffff) {
        softLimit = totalSize;
    }
    hk_size_t available = hk_size_t((1.0f - overheadRatio) * hkReal(softLimit));
    hk_size_t reserved = totalSize - softLimit;
    hk_size_t usable = softLimit < available ? softLimit : available;
    hkReal toPercent = 100.0f / hkReal(usable);

    os.printf("\t%s:\n", name);
    os.printf("            totalSize:   %10i\n", totalSize);
    if (softLimit < totalSize) {
        os.printf("\n            - reserved:  %10i (%4.1f%%)\n", reserved,
                  hkReal(reserved) * 100.0f / hkReal(available));
        os.printf("            = softlimit: %10i\n", softLimit);
    }
    os.printf("            - overhead:  %10i (%4.1f%%)\n", overhead,
              hkReal(overhead) * 100.0f / hkReal(softLimit));
    os.printf("            = available: %10i\n", available);
    os.printf("              used:      %10i (%4.1f%%)\n", stats.m_inUse, hkReal(stats.m_inUse) * toPercent);
    os.printf("              free:      %10i (%4.1f%%)\n", stats.m_available,
              hkReal(stats.m_available) * toPercent);
    os.printf("              peak:      %10i (%4.1f%%)\n\n", stats.m_peakInUse,
              hkReal(stats.m_peakInUse) * toPercent);
}
