typedef struct Heap {
    unsigned int reserved[3];
    unsigned int flags;
    unsigned int reserved10[11];
    unsigned int blockCount;
} Heap;

extern "C" void fn_8281C4B0(const char *format, ...);
extern "C" void fn_82818BC8(Heap *heap);

extern "C" void fn_82819430(Heap *heap)
{
    if (heap->blockCount != 0)
        fn_8281C4B0("WARNING mm.delete.gen2/ext2: Deleting heap %p with %u blocks still allocated.\n", heap,
                    heap->blockCount);
    fn_82818BC8(heap);
    if (heap->flags & 0x10)
        fn_8281C4B0("mm.delete.gen2/ext2: %p\n", heap);
}
