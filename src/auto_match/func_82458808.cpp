#include <algorithm>
#include <string.h>

struct Vec_82458808 {
    void *first;
    void *last;
    int pad[2];
};

struct Totals_82458808 {
    __int64 bytes;      // 0x00
    unsigned int pad8;  // 0x08
    unsigned int count; // 0x0c

    __forceinline Totals_82458808()
    {
        *(__int64 *)&bytes = 0;
        *(__int64 *)&pad8 = 0;
    }
};

struct Counts_82458808 {
    unsigned int values[4]; // 0x00

    __forceinline Counts_82458808()
    {
        values[0] = 0;
        values[1] = 0;
        values[2] = 0;
        values[3] = 0;
    }
};

struct Usage_82458808 {
    unsigned int used;    // 0x00
    unsigned int pending; // 0x04

    __forceinline Usage_82458808() : used(0), pending(0)
    {
    }
};

struct Stats_82458808 {
    Totals_82458808 totals;    // 0x00
    Counts_82458808 counts;    // 0x10
    Usage_82458808 usage;      // 0x20
    unsigned char extra[0x28]; // 0x28

    __forceinline Stats_82458808()
    {
        memset(extra, 0, sizeof(extra));
    }
};

struct Tracker_82458808 {
    Vec_82458808 listA;   // 0x00
    Vec_82458808 listB;   // 0x10
    Stats_82458808 stats; // 0x20
    char pad70[0xc0 - 0x70];
    unsigned int peakUsed;  // 0xc0
    unsigned int peakCount; // 0xc4
};

struct Owner_82458808 {
    int pad0;
    float elapsed;            // 0x04
    Tracker_82458808 tracker; // 0x08
};

struct Slot_82458808 {
    Owner_82458808 *owner;
    int pad;
};

struct Set_82458808 {
    Slot_82458808 slots[2];
};

extern "C" void fn_82458598(Vec_82458808 *v);

extern "C" void fn_82458808(Set_82458808 *set)
{
    for (Slot_82458808 *slot = set->slots; slot != set->slots + 2; slot++) {
        Owner_82458808 *owner = slot->owner;
        Tracker_82458808 *tracker = &owner->tracker;

        owner->elapsed = 0.0f;
        fn_82458598(&tracker->listA);
        fn_82458598(&tracker->listB);
        unsigned int value = tracker->stats.usage.used + tracker->stats.usage.pending;

        tracker->peakUsed = std::max(tracker->peakUsed, value);
        value = tracker->stats.totals.count;
        tracker->peakCount = std::max(tracker->peakCount, value);
        tracker->stats = Stats_82458808();
    }
}
