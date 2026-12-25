typedef struct Heap_82A207C8 {
    unsigned int count : 16;      /* 0x00 */
    unsigned int capacity : 16;   /* 0x02 */
    unsigned int size : 16;       /* 0x04 */
    unsigned int blockSize : 16;  /* 0x06 */
    unsigned int blocks : 16;     /* 0x08 */
    unsigned int free : 16;       /* 0x0a */
    unsigned int dataOffset : 16; /* 0x0c */
    unsigned int footer : 16;     /* 0x0e */
} Heap_82A207C8;

extern void *memset(void *dst, int value, unsigned int size);

Heap_82A207C8 *fn_82A207C8(Heap_82A207C8 *heap, unsigned int size, unsigned int itemSize, int create)
{
    if (size < 0x50) {
        return 0;
    }
    if (create != 0) {
        memset(heap, 0, size);
        heap->free = 0;
        heap->size = size;
        heap->dataOffset = 0x10;
        heap->blocks = 0;
        heap->footer = heap->size - 0x40;
        heap->blockSize = ((itemSize + 3) & ~3) + 4;
        memset((char *)heap + heap->size - 0x40, 0, 0x40);
    } else if (heap->count > heap->capacity || heap->size != size || heap->blockSize * heap->blocks > size ||
               heap->footer >= size || heap->footer < 0x10) {
        return 0;
    }
    return heap;
}
