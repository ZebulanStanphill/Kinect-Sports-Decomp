/* Adds an address range, rounded inwards to the heap's granularity, as one of at most four
   static segments and inserts it into the heap's segment tree. */
typedef struct Segment_8267AE38 {
    char node[0x10];
    unsigned int start;
    unsigned int size;
    unsigned int used;
    unsigned int pad;
} Segment_8267AE38;

typedef struct Heap_8267AE38 {
    int unk0;
    unsigned int granularity;
    unsigned int segmentCount;
    void *tree;
    char pad10[0x20];
    Segment_8267AE38 segments[4];
    unsigned int totalSize;
} Heap_8267AE38;

extern void fn_8268E9E8(void *tree, Segment_8267AE38 *segment);

void fn_8267AE38(Heap_8267AE38 *heap, unsigned int addr, unsigned int size)
{
    unsigned int mask = ~(heap->granularity - 1);
    unsigned int start = (heap->granularity + addr - 1) & mask;
    unsigned int end = (addr + size) & mask;

    if (heap->segmentCount < 4) {
        Segment_8267AE38 *seg = &heap->segments[heap->segmentCount];
        unsigned int length = end - start;
        seg->start = start;
        seg->size = length;
        seg->used = 0;
        heap->totalSize += length;
        fn_8268E9E8(heap->tree, seg);
        heap->segmentCount++;
    }
}
