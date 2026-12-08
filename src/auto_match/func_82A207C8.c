typedef struct Heap_82A207C8 {
    unsigned short count;      /* 0x00 */
    unsigned short capacity;   /* 0x02 */
    unsigned short size;       /* 0x04 */
    unsigned short blockSize;  /* 0x06 */
    unsigned short blocks;     /* 0x08 */
    unsigned short free;       /* 0x0a */
    unsigned short dataOffset; /* 0x0c */
    unsigned short footer;     /* 0x0e */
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
