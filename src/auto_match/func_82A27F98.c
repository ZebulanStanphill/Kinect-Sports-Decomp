typedef unsigned int uint;
typedef unsigned short ushort;
typedef unsigned char byte;

typedef struct Parameters_82A27F98 {
    uint length, segmentReserve, segmentCommit, freeBlockThreshold, totalFreeThreshold;
    uint maxAllocation, virtualThreshold, initialCommit, initialReserve;
    void *commitRoutine;
    uint reserved[2];
} Parameters_82A27F98;

typedef struct Memory_82A27F98 {
    byte *base, *allocationBase;
    uint protection, size, state, access, type;
} Memory_82A27F98;

typedef struct Range_82A27F98 {
    struct Range_82A27F98 *next;
    uint fields[3];
} Range_82A27F98;

typedef struct List_82A27F98 {
    struct List_82A27F98 *next, *prev;
} List_82A27F98;

typedef struct Heap_82A27F98 {
    ushort size;
    byte pad2[3], busy, pad6[10];
    uint signature, flags, forceFlags, virtualThreshold, segmentReserve, segmentCommit, freeBlockThreshold,
        totalFreeThreshold;
    uint unused, maxAllocation;
    ushort index, headerSize;
    uint freeSize;
    byte pad40[12];
    Range_82A27F98 *ranges;
    uint alignRound, alignMask;
    List_82A27F98 virtualAllocations;
    byte pad60[0x110];
    ushort tag;
    byte pad172[9], process;
    byte *trace;
    List_82A27F98 freeLists[128];
    void *lock, *commitRoutine;
    byte pad588[8];
    uint pool, reserved;
} Heap_82A27F98;

extern uint NtGlobalFlag, MmHeapSegmentReserve, MmHeapSegmentCommit, MmHeapDeCommitFreeBlockThreshold,
    MmHeapDeCommitTotalFreeThreshold;
extern int KeGetCurrentProcessType(void);
extern int NtQueryVirtualMemory(void *, Memory_82A27F98 *, uint);
extern int NtAllocateVirtualMemory(void **, uint *, uint, uint, uint);
extern int NtFreeVirtualMemory(void **, uint *, uint, uint);
extern void RtlInitializeCriticalSection(void *);
extern uint RtlpInitializeHeapSegment(Heap_82A27F98 *, byte *, uint, uint, byte *, byte *, byte *);
extern void *memmove(void *, const void *, uint);
extern void *memset(void *, int, uint);
unsigned long __cdecl _exception_code(void);
#define ALIGN_UP(x, n) (((x) + ((n) - 1)) & ~((n) - 1))

void *RtlCreateHeap(uint flags, byte *base, uint reserve, uint commit, void *lock,
                    Parameters_82A27F98 *params)
{
    Heap_82A27F98 *heap = 0;
    byte *first, *end, *cursor;
    Memory_82A27F98 info;
    Parameters_82A27F98 p;
    uint headerSize, pool, userAllocated, i;
    int status = 0;
    Range_82A27F98 **tail, *range;
    List_82A27F98 *list;
    memset(&p, 0, sizeof(p));
    if (params) {
        __try {
            if (params->length == sizeof(p))
                memmove(&p, params, sizeof(p));
        } __except (1) {
            status = _exception_code();
        }
        if (status < 0)
            return 0;
    }
    if (NtGlobalFlag & 0x200000)
        flags |= 0x80;
    if (!p.segmentReserve)
        p.segmentReserve = MmHeapSegmentReserve;
    if (!p.segmentCommit)
        p.segmentCommit = MmHeapSegmentCommit;
    if (!p.freeBlockThreshold)
        p.freeBlockThreshold = MmHeapDeCommitFreeBlockThreshold;
    if (!p.totalFreeThreshold)
        p.totalFreeThreshold = MmHeapDeCommitTotalFreeThreshold;
    if (!p.maxAllocation)
        p.maxAllocation = 0x7ffcffff;
    if (!p.virtualThreshold || p.virtualThreshold > 0xf0000)
        p.virtualThreshold = 0xf0000;
    if (!commit) {
        commit = 0x10000;
        if (!reserve)
            reserve = 0x400000;
        else
            reserve = ALIGN_UP(reserve, 0x10000);
    } else {
        commit = ALIGN_UP(commit, 0x10000);
        if (!reserve)
            reserve = ALIGN_UP(commit, 0x100000);
        else
            reserve = ALIGN_UP(reserve, 0x10000);
    }
    headerSize = sizeof(*heap);
    if (!(flags & 1)) {
        if (lock)
            flags |= 0x80000000;
        else {
            headerSize += 28;
            lock = (void *)-1;
        }
    } else if (lock)
        return 0;
    pool = (flags & 0x80000) && KeGetCurrentProcessType() == 1 ? 3 : 0;
    if (base) {
        if (p.commitRoutine) {
            if (!p.initialCommit || !p.initialReserve || p.initialCommit > p.initialReserve || (flags & 2))
                return 0;
            first = base;
            reserve = p.initialReserve;
            end = first + p.initialCommit;
            memset(first, 0, 0x10000);
        } else {
            if (NtQueryVirtualMemory(base, &info, pool) < 0 || info.base != base || info.state == 0x10000)
                return 0;
            first = info.base;
            if (info.state == 0x1000) {
                memset(first, 0, 0x10000);
                commit = info.size;
                end = first + commit;
                status = NtQueryVirtualMemory(end, &info, pool);
                reserve = commit;
                if (status >= 0 && info.state == 0x2000)
                    reserve += info.size;
            } else {
                end = first;
                commit = 0x10000;
            }
        }
        heap = (Heap_82A27F98 *)base;
        userAllocated = 1;
    } else {
        if (p.commitRoutine)
            return 0;
        if (NtAllocateVirtualMemory((void **)&heap, &reserve, 0x60002000, 4, pool) < 0)
            return 0;
        userAllocated = 0;
        if (!commit)
            commit = 0x10000;
        first = end = (byte *)heap;
    }
    if (first == end) {
        if (NtAllocateVirtualMemory((void **)&first, &commit, 0x60001000, 4, pool) < 0) {
            if (!base)
                NtFreeVirtualMemory((void **)&heap, &reserve, 0x8000, pool);
            return 0;
        }
        end += commit;
    }
    range = (Range_82A27F98 *)ALIGN_UP((uint)(heap + 1), 8);
    headerSize += 8 * sizeof(*range);
    tail = &heap->ranges;
    for (i = 0; i < 8; i++) {
        *tail = range;
        tail = &range->next;
        range++;
    }
    *tail = 0;
    cursor = (byte *)range;
    if (NtGlobalFlag & 0x800) {
        heap->trace = (byte *)ALIGN_UP((uint)cursor, 8);
        headerSize += 0x60c;
        cursor = heap->trace + 0x60c;
    }
    headerSize = ALIGN_UP(headerSize, 16);
    heap->size = headerSize >> 4;
    heap->busy = 1;
    heap->signature = 0xeeffeeff;
    heap->flags = flags;
    heap->forceFlags = flags & 0x6001007d;
    heap->tag = 0xffff;
    heap->headerSize = cursor - (byte *)heap;
    heap->freeSize = 0;
    heap->process = KeGetCurrentProcessType();
    heap->pool = pool;
    list = heap->freeLists;
    for (i = 0; i < 128; i++, list++)
        list->prev = list->next = list;
    {
        List_82A27F98 *head = &heap->virtualAllocations;
        head->prev = head->next = head;
    }
    if (lock == (void *)-1) {
        lock = cursor;
        RtlInitializeCriticalSection(lock);
    }
    heap->lock = lock;
    if (!RtlpInitializeHeapSegment(heap, (byte *)heap + headerSize, 0, userAllocated, first, end,
                                   first + reserve))
        return 0;
    heap->index = 0;
    heap->segmentReserve = p.segmentReserve;
    heap->segmentCommit = p.segmentCommit;
    heap->freeBlockThreshold = p.freeBlockThreshold >> 4;
    heap->totalFreeThreshold = p.totalFreeThreshold >> 4;
    heap->maxAllocation = p.maxAllocation;
    heap->virtualThreshold = (p.virtualThreshold + 15) >> 4;
    heap->commitRoutine = p.commitRoutine;
    if (flags & 0x10000) {
        heap->alignRound = 31;
        heap->alignMask = ~15u;
    } else {
        heap->alignRound = sizeof(Range_82A27F98) * 2 - 1;
        heap->alignMask = ~(sizeof(Range_82A27F98) - 1);
    }
    return heap;
}
