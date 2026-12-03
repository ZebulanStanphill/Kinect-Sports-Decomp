typedef struct Block_82FA6430 {
    struct Block_82FA6430 *prev;
    unsigned int size;
} Block_82FA6430;

typedef struct Control_82FA6430 {
    char tables[0xc60];
    Block_82FA6430 first;
} Control_82FA6430;

extern void fn_82FA62E0(Control_82FA6430 *control);
extern void fn_82FA5D50(Control_82FA6430 *control, Block_82FA6430 *block);

static __forceinline unsigned int AlignDown(unsigned int x)
{
    return x - (x & 3);
}

Control_82FA6430 *fn_82FA6430(Control_82FA6430 *mem, unsigned int bytes)
{
    unsigned int size = AlignDown(bytes - 0xc6c);
    Block_82FA6430 *block;
    Block_82FA6430 *next;

    if (size < 0xc || size > 0x40000000) {
        return 0;
    }
    fn_82FA62E0(mem);
    block = &mem->first;
    block->size = (AlignDown(size) & ~3) | 1;
    fn_82FA5D50(mem, block);
    next = (Block_82FA6430 *)((char *)block + (block->size & ~3) + 4);
    next->prev = block;
    next->size = 2;
    return mem;
}
