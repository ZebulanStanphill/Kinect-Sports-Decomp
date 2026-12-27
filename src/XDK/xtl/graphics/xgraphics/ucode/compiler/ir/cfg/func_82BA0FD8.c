#include "xdk/ucode_ir.h"

typedef struct Heap_82BA0FD8 Heap_82BA0FD8;

typedef struct {
    Heap_82BA0FD8 *heap;
    XdkBits bits;
} Allocation_82BA0FD8;

extern void *fn_82B7BD28(Heap_82BA0FD8 *heap, unsigned int size);

XdkBits *fn_82BA0FD8(unsigned int nbits, Heap_82BA0FD8 *heap)
{
    unsigned int n = (nbits + 31) >> 5;
    unsigned int i;
    Allocation_82BA0FD8 *allocation;
    XdkBits *bits;

    allocation = (Allocation_82BA0FD8 *)fn_82B7BD28(heap, (n + 3) * sizeof(unsigned int));
    allocation->heap = heap;
    bits = &allocation->bits;
    bits->nbits = nbits;
    bits->count = n;
    for (i = 0; i < bits->count; i++) {
        bits->words[i] = 0;
    }
    return bits;
}
