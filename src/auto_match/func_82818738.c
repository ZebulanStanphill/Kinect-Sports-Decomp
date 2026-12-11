typedef struct Block {
    unsigned char tag[4];
    unsigned int size;
    const char *file;
    int line;
    void *caller;
} Block;

extern void fn_8281C448(const char *format, ...);

void fn_82818738(void *address, void *base, int size, Block *block)
{
    if (block != 0 && block->line != 0)
        fn_8281C448("%s(%d): ", block->file, block->line);
    fn_8281C448("alloc: %p (%p %d) ", base, address, size);
    if (block != 0) {
        fn_8281C448("%d ", block->size);
        fn_8281C448("%02x%02x%02x%02x ", block->tag[0], block->tag[1], block->tag[2], block->tag[3]);
        fn_8281C448("%s ", block->caller);
    }
    fn_8281C448("\n");
}
