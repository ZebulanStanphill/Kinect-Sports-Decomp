typedef struct Heap_8281BC98 Heap_8281BC98;

typedef struct Debug_8281BC98 {
    void *links[2];
    unsigned char linked;
    unsigned owner;
    unsigned char tags[4];
    unsigned tick, sequence;
    const char *file;
    unsigned line;
    char *label;
    void *trace, *base;
    unsigned size;
} Debug_8281BC98;

typedef struct Ops_8281BC98 {
    char *(*allocate)(Heap_8281BC98 *, unsigned, unsigned);
    void *pad[4];
    void (*setDebug)(Heap_8281BC98 *, char *, Debug_8281BC98 *);
} Ops_8281BC98;

struct Heap_8281BC98 {
    char pad[12];
    unsigned flags;
    Ops_8281BC98 *ops;
    char *(*onAlloc)(Heap_8281BC98 *, char *, unsigned);
    char *(*onFail)(Heap_8281BC98 *, unsigned);
    char gap[0x10];
    unsigned admin, data, available, largestFree, blocks, peak, smallest, largest;
    Heap_8281BC98 *debugHeap;
    char *low, *high;
    unsigned bytesFree, ticks, allocCount;
    char rest[0x14];
    unsigned guardSize;
};

extern void *memset(void *, int, unsigned);
extern void *memcpy(void *, const void *, unsigned);
extern char *strcpy(char *, const char *);
extern unsigned strlen(const char *);
extern unsigned lbl_8320A764, lbl_8320A754, lbl_8320A758;
extern const char lbl_8201EAB4[];
extern void fn_828226F0(char *, unsigned);
extern void fn_82822728(void **, unsigned);
extern unsigned fn_82822778(void);
extern void *fn_82822798(unsigned);
extern void fn_82822608(unsigned char *, unsigned char *, unsigned char *, unsigned char *);
extern void fn_82822650(const char **, unsigned *);
extern void fn_828222B8(Debug_8281BC98 *);
extern void fn_828222C8(void *, Debug_8281BC98 *);
extern void fn_8281B838(char *, unsigned, int, unsigned *, unsigned *);

char *fn_8281BC98(Heap_8281BC98 *heap, unsigned size)
{
    void *trace[64];
    char label[257];
    unsigned char tag0, tag1, tag2, tag3;
    const char *file;
    unsigned line, owner, total;
    unsigned guard;
    void *list;
    char *result;
    Debug_8281BC98 *debug = 0;

    if (heap->flags & 8)
        fn_828226F0(label, sizeof(label));
    else
        label[0] = 0;
    if (heap->flags & 0x80) {
        ++lbl_8320A764;
        fn_82822728(trace, 64);
    } else
        trace[0] = 0;
    lbl_8320A764 = 0;
    if (heap->flags & 0x100) {
        owner = fn_82822778();
        list = fn_82822798(owner);
    } else {
        owner = 0;
        list = 0;
    }
    fn_82822608(&tag0, &tag1, &tag2, &tag3);
    fn_82822650(&file, &line);
    ++heap->allocCount;
    guard = 0;
    total = size;
    if (heap->flags & 4) {
        total += 2 * heap->guardSize;
        guard = heap->guardSize;
    }
    result = heap->ops->allocate(heap, total, guard);
    if (result) {
        Heap_8281BC98 *debugHeap = heap->debugHeap;
        if (debugHeap) {
            unsigned bytes = 0;
            int i;
            for (i = 0; i < 64; ++i) {
                bytes += 4;
                if (!trace[i])
                    break;
            }
            if (bytes == 4)
                bytes = 0;
            if (heap->ops->setDebug) {
                unsigned length = sizeof(*debug) + bytes + strlen(label) + 1;
                ++lbl_8320A764;
                if (!length)
                    debug = (Debug_8281BC98 *)fn_8281BC98(debugHeap, 1);
                else
                    debug = (Debug_8281BC98 *)fn_8281BC98(debugHeap, length);
                if (debug) {
                    unsigned sequence;
                    char *tail = (char *)(debug + 1);
                    debug->tags[0] = tag0;
                    debug->tags[1] = tag1;
                    debug->tags[2] = tag2;
                    debug->tags[3] = tag3;
                    debug->file = file ? file : lbl_8201EAB4;
                    debug->line = line;
                    debug->tick = heap->ticks;
                    sequence = heap->allocCount;
                    debug->owner = owner;
                    debug->sequence = sequence;
                    debug->size = size;
                    if (!bytes)
                        debug->trace = 0;
                    else {
                        debug->trace = tail;
                        memcpy(tail, trace, bytes);
                        tail += bytes;
                    }
                    debug->label = tail;
                    strcpy(debug->label, label);
                    fn_828222B8(debug);
                    if (list) {
                        fn_828222C8(list, debug);
                        debug->linked = 1;
                    } else
                        debug->linked = 0;
                }
                heap->ops->setDebug(heap, result, debug);
            }
        } else if (heap->ops->setDebug)
            heap->ops->setDebug(heap, result, 0);
        if ((heap->flags & 2) && (heap->flags & 0x20)) {
            unsigned offset, value;
            fn_8281B838(result, total, 0xee, &offset, &value);
        }
        if (debug)
            debug->base = result;
        if (heap->flags & 4) {
            memset(result, 0xbb, heap->guardSize);
            memset(result + heap->guardSize + size, 0xdd, heap->guardSize);
            result += heap->guardSize;
        }
        if (heap->flags & 1)
            memset(result, 0xcc, size);
        heap->low = result < heap->low ? result : heap->low;
        heap->high = result > heap->high ? result : heap->high;
        heap->available -= size;
        heap->data += size;
        if (heap->flags & 4) {
            heap->admin += heap->guardSize * 2;
            heap->available -= heap->guardSize * 2;
        }
        ++heap->blocks;
        heap->peak = heap->blocks > heap->peak ? heap->blocks : heap->peak;
        heap->smallest = size < heap->smallest ? size : heap->smallest;
        heap->largest = size > heap->largest ? size : heap->largest;
    } else
        --heap->allocCount;
    if (result) {
        if (heap->onAlloc)
            result = heap->onAlloc(heap, result, size);
    } else if (heap->onFail)
        result = heap->onFail(heap, size);
    lbl_8320A754 = 0;
    lbl_8320A758 = 0;
    return result;
}
