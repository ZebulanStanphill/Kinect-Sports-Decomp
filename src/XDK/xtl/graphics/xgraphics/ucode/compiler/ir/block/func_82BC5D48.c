/* Removes unreachable blocks (no predecessors) from the block list until nothing changes;
   removing a block can leave its successors without predecessors. */

typedef struct Block_82BC5D48 Block_82BC5D48;

typedef struct BlockList_82BC5D48 {
    int unk0;
    unsigned int count;     /* 0x4 */
    Block_82BC5D48 **items; /* 0x8 */
    void *allocator;        /* 0xc */
} BlockList_82BC5D48;

struct Block_82BC5D48 {
    char pad0[8];
    Block_82BC5D48 *next; /* 0x8 */
    char padc[0x2c];
    BlockList_82BC5D48 *succs; /* 0x38 */
    BlockList_82BC5D48 *preds; /* 0x3c */
};

typedef struct Function_82BC5D48 {
    char pad0[0x88];
    Block_82BC5D48 *blocks; /* 0x88 */
    char pad8c[0x18];
    Block_82BC5D48 *entry; /* 0xa4 */
} Function_82BC5D48;

extern const char lbl_82196F10[];
extern void fn_82AB15D0(int level, const char *format, const char *expr, const char *file, int line);
extern int fn_82BC0000(BlockList_82BC5D48 *list, Block_82BC5D48 *block);
extern void fn_82B7BEB0(void *allocator, void *memory);
extern void fn_82BBFD60(Block_82BC5D48 *block);

static __forceinline unsigned char GetAt_82BC5D48(BlockList_82BC5D48 *list, unsigned int index,
                                                  Block_82BC5D48 **out)
{
    if (index + 1 > list->count) {
        return 0;
    }
    *out = list->items[index];
    return 1;
}

void fn_82BC5D48(Function_82BC5D48 *self)
{
    Block_82BC5D48 *entry;
    Block_82BC5D48 *block;
    Block_82BC5D48 *next;
    Block_82BC5D48 *succ;
    BlockList_82BC5D48 preds;
    unsigned char changed;
    unsigned int i;

    entry = self->entry;
    do {
        changed = 0;
        block = self->blocks;
        next = block->next;
        while (next != 0) {
            if (block != entry && block->preds->count == 0) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10,
                            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                            "compiler\\ir\\block.cpp",
                            0x22f);
                succ = 0;
                for (i = 0; GetAt_82BC5D48(block->succs, i, &succ); i++) {
                    {
                        BlockList_82BC5D48 *sp = succ->preds;
                        preds = *sp;
                    }
                    fn_82BC0000(&preds, block);
                    if (succ->preds->count == 0) {
                        changed = 1;
                    }
                    fn_82B7BEB0(preds.allocator, preds.items);
                }
                fn_82BBFD60(block);
            }
            block = next;
            next = next->next;
        }
    } while (changed);
}
