typedef struct Block_82FA6668 {
    struct Block_82FA6668 *prev;
    unsigned int size;
} Block_82FA6668;

typedef struct Control_82FA6668 Control_82FA6668;

extern Block_82FA6668 *fn_82FA5E98(Control_82FA6668 *control, Block_82FA6668 *block);
extern Block_82FA6668 *fn_82FA5F18(Control_82FA6668 *control, Block_82FA6668 *block);
extern void fn_82FA5D50(Control_82FA6668 *control, Block_82FA6668 *block);

void fn_82FA6668(Control_82FA6668 *control, void *ptr)
{
    if (ptr) {
        Block_82FA6668 *block = (Block_82FA6668 *)((char *)ptr - 8);
        Block_82FA6668 *next = (Block_82FA6668 *)((char *)block + (block->size & ~3) + 4);
        next->prev = block;
        next->size |= 2;
        block->size |= 1;
        block = fn_82FA5E98(control, block);
        block = fn_82FA5F18(control, block);
        fn_82FA5D50(control, block);
    }
}
