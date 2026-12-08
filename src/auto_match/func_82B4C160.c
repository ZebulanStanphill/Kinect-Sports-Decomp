typedef struct Item_82B4C160 {
    int value[2];
} Item_82B4C160;

typedef struct Block_82B4C160 {
    unsigned int prevLink;      /* 0x00: tagged pointer to the previous block's next field */
    unsigned int next;          /* 0x04: tagged pointer to the next block */
    unsigned int count;         /* 0x08 */
    unsigned int capacity;      /* 0x0c */
    Item_82B4C160 items[1];     /* 0x10 */
} Block_82B4C160;

typedef struct List_82B4C160 {
    int pad0;
    unsigned int first; /* 0x04: tagged pointer to the first block */
} List_82B4C160;

typedef struct Iterator_82B4C160 {
    List_82B4C160 *list;    /* 0x00 */
    Block_82B4C160 *block;  /* 0x04 */
    unsigned int index;     /* 0x08 */
} Iterator_82B4C160;

typedef struct Position_82B4C160 {
    Block_82B4C160 *block;
    unsigned int index;
} Position_82B4C160;

extern Item_82B4C160 *fn_82AF8780(Iterator_82B4C160 *it);
extern Item_82B4C160 *fn_82ABE870(Iterator_82B4C160 *it);
extern void fn_82AA6648(Block_82B4C160 *heap, Block_82B4C160 *memory, unsigned int size);
extern void *memmove(void *dest, const void *src, unsigned int size);

static __forceinline Block_82B4C160 *FirstBlock(List_82B4C160 *list)
{
    return (list->first & 1) ? 0 : (Block_82B4C160 *)list->first;
}

/* Erases the item at it, freeing its block when that becomes empty; it then refers to the next item. */
void fn_82B4C160(Iterator_82B4C160 *it)
{
    if (--it->block->count == 0) {
        Position_82B4C160 saved = {0, 0};
        unsigned char atBegin;
        int moved;
        Block_82B4C160 *block;

        atBegin = it->index == 0 && it->block == FirstBlock(it->list);
        moved = !atBegin;
        if (moved) {
            fn_82AF8780(it);
            saved.block = it->block;
            saved.index = it->index;
            fn_82ABE870(it);
        }
        block = (Block_82B4C160 *)((unsigned int)it->block & ~1);
        ((Block_82B4C160 *)(block->next & ~1))->prevLink = block->prevLink;
        *(unsigned int *)(block->prevLink & ~1) = block->next;
        fn_82AA6648(it->block, it->block, (it->block->capacity + 2) * 8);
        if (moved) {
            it->block = saved.block;
            it->index = saved.index;
        } else {
            it->index = 0;
            it->block = FirstBlock(it->list);
        }
    } else {
        memmove(&it->block->items[it->index], &it->block->items[it->index + 1],
                (it->block->count - it->index) * sizeof(Item_82B4C160));
    }
}
