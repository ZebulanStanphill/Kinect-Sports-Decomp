typedef struct Bitmap_8264D4C0 {
    unsigned char lock[0x1c];
    unsigned int available;
    unsigned int words[193]; /* Last word terminates scans for either bit value. */
} Bitmap_8264D4C0;

extern Bitmap_8264D4C0 *lbl_83275B50;
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern void RtlInitializeCriticalSection(void *);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void fn_8264D380(Bitmap_8264D4C0 *map, unsigned int start, unsigned int end, int set);
long _InterlockedCompareExchange(long volatile *dest, long exchange, long comparand);

static __forceinline unsigned int FindRun(Bitmap_8264D4C0 *map, unsigned int *offset)
{
    unsigned int pos = *offset;
    unsigned int *words = map->words, *end = map->words + 192;
    unsigned int *first = words + (pos >> 5), *last;
    unsigned int startBit, endBit, start, length;
    if (first == end)
        return 0;
    startBit = _CountLeadingZeros((~0u >> (pos & 31)) & ~*first);
    if (startBit == 32) {
        while (*++first == ~0u) {
        }
        if (first == end)
            return 0;
        startBit = _CountLeadingZeros(~*first);
    }
    last = first;
    endBit = _CountLeadingZeros((~0u >> startBit) & *last);
    if (endBit == 32) {
        last++;
        while (*last == 0)
            last++;
        endBit = last == end ? 0 : _CountLeadingZeros(*last);
    }
    start = (first - words) * 32 + startBit;
    length = (last - words) * 32 + endBit - start;
    *offset = start;
    return length;
}

int fn_8264D4C0(unsigned int size, unsigned int *address)
{
    Bitmap_8264D4C0 *map = lbl_83275B50;
    unsigned int result = ~0u;
    if (!map) {
        map = fn_8265C940(sizeof(*map), 0x64800000);
        if (!map)
            return 0;
        RtlInitializeCriticalSection(map->lock);
        map->available = 6144;
        map->words[192] = 0x55555555;
        if ((unsigned int)_InterlockedCompareExchange((long *)&lbl_83275B50, (long)map, 0)) {
            fn_8265C990(map, 0x64800000);
            map = lbl_83275B50;
        }
    }
    RtlEnterCriticalSection(map->lock);
    if (size <= map->available) {
        unsigned int pos = 0, best = 0, shortest = ~0u;
        for (;;) {
            unsigned int start = pos;
            unsigned int length = FindRun(map, &start);
            if (!length)
                break;
            if (length >= size && length < shortest) {
                best = start;
                shortest = length;
            }
            pos = start + length;
        }
        if (shortest != ~0u) {
            map->available -= size;
            fn_8264D380(map, best, best + size, 1);
            result = best;
        }
    }
    RtlLeaveCriticalSection(map->lock);
    *address = result;
    return result != ~0u;
}
