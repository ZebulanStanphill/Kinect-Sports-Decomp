typedef struct PageState_82A2DDC0 {
    unsigned int offset;
    unsigned char references;
    unsigned char next;
    unsigned char previous;
    unsigned char flags;
} PageState_82A2DDC0;

typedef struct Block_82A2DDC0 {
    unsigned int hash[5];
    unsigned int state;
} Block_82A2DDC0;

typedef struct Storage_82A2DDC0 {
    char pad00[0x30];
    PageState_82A2DDC0 *pages;
    char *pageBase;
    char pad38[0x78];
    Block_82A2DDC0 root;
    char padC8[2];
    unsigned char depth;
    char padCB;
    unsigned char allocating;
} Storage_82A2DDC0;

extern const unsigned int lbl_82089378[3];
extern unsigned int fn_82A2BAF0(Storage_82A2DDC0 *, unsigned int, unsigned int, Block_82A2DDC0 **,
                                PageState_82A2DDC0 **);
extern int fn_82A2D960(Storage_82A2DDC0 *, unsigned int, unsigned int, Block_82A2DDC0 *, Block_82A2DDC0 **,
                       PageState_82A2DDC0 **);
extern int fn_82A2DB28(Storage_82A2DDC0 *, unsigned int, unsigned int, Block_82A2DDC0 **,
                       PageState_82A2DDC0 **);

int fn_82A2DDC0(Storage_82A2DDC0 *storage, unsigned int block, unsigned int stop, unsigned int create,
                Block_82A2DDC0 **result)
{
    unsigned int level = storage->depth;
    Block_82A2DDC0 *entry = &storage->root;
    Block_82A2DDC0 *previous = 0;
    int status;

    for (;;) {
        PageState_82A2DDC0 *state;
        Block_82A2DDC0 *page;
        PageState_82A2DDC0 *loadedState;
        Block_82A2DDC0 *loadedPage;
        if (level == stop && create != 0) {
            status = fn_82A2DB28(storage, block, level + 1, &loadedPage, &loadedState);
            if (status < 0)
                break;
            entry->state = (entry->state & 0x3fffffff) | 0x80000000;
        } else {
            unsigned int kind = level + 1;
            if (!fn_82A2BAF0(storage, block, kind, &loadedPage, &loadedState)) {
                status = fn_82A2D960(storage, block, kind, entry, &loadedPage, &loadedState);
                if (status < 0)
                    break;
            }
        }
        state = loadedState;
        page = loadedPage;
        if (!(entry->state & 0x80000000)) {
            unsigned int copy = (~entry->state >> 30) & 1;
            unsigned int index;
            state->flags = (state->flags & ~0x20u) | (copy << 5);
            entry->state = (entry->state & 0x3fffffff) | 0x80000000 | (copy << 30);
            if (level == 0) {
                for (index = 0; index < 170; index++) {
                    unsigned int kind = page[index].state >> 30;
                    if (kind == 1)
                        page[index].state &= 0x3fffffff;
                    else if (kind == 3)
                        page[index].state = (page[index].state & 0x3fffffff) | 0x80000000;
                }
            } else {
                for (index = 0; index < 170; index++) {
                    unsigned int value = page[index].state;
                    page[index].state = (value & 0x40000000) | (((value >> 15) + value) & 0x7fff);
                }
            }
        }
        state->flags |= 0x44;
        state->flags = (state->flags & ~8u) | ((storage->allocating & 1) << 3);
        if (!(state->flags & 0x10)) {
            state->flags |= 0x10;
            if (previous != 0)
                storage->pages[((char *)previous - storage->pageBase) / 0x1000].references++;
        }
        if (previous != 0)
            storage->pages[((char *)previous - storage->pageBase) / 0x1000].references--;
        if (level == stop) {
            *result = page;
            return 0;
        }
        {
            unsigned int span = lbl_82089378[level - 1];
            level--;
            previous = page;
            entry = &page[(block / span) % 170];
        }
    }

    if (previous != 0)
        storage->pages[((char *)previous - storage->pageBase) / 0x1000].references--;
    return status;
}
