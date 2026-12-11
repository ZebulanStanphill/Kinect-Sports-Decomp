typedef struct Block {
    char reserved[0x10];
    unsigned char tag[4];
    int first;
    int second;
    const char *file;
    int line;
    const char *name;
} Block;

typedef struct Heap Heap;

typedef struct HeapOps {
    char reserved[0x18];
    void (*lookup)(Heap *, unsigned __int64, Block **);
} HeapOps;

struct Heap {
    char reserved[0xc];
    unsigned int flags;
    HeapOps *ops;
    char reserved14[0x64];
    unsigned int offset;
};

extern void fn_8281C448(const char *format, ...);

unsigned __int64 fn_828189C8(Heap *heap, unsigned __int64 address, int count)
{
    const char *location = "%s(%d): ";
    const char *allocation = "mm.alloc: %p (%p %d) ";
    const char *first = "%d ";
    const char *second = "%d ";
    const char *tag = "%02x%02x%02x%02x ";
    const char *name = "%s ";
    const char *newline = "\n";
    unsigned __int64 lookup = address;
    Block *block;
    if (heap->flags & 4)
        lookup -= heap->offset;
    heap->ops->lookup(heap, lookup, &block);
    if (block && block->line)
        fn_8281C448(location, block->file, block->line);
    fn_8281C448(allocation, address, heap, count);
    if (block) {
        fn_8281C448(first, block->first);
        fn_8281C448(second, block->second);
        fn_8281C448(tag, block->tag[0], block->tag[1], block->tag[2], block->tag[3]);
        fn_8281C448(name, block->name);
    }
    fn_8281C448(newline);
    return address;
}
