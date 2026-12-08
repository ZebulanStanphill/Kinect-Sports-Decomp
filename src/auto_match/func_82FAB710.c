typedef struct Item_82FAB710 {
    unsigned int id;
    unsigned int pad4[4];
    unsigned int flags;
} Item_82FAB710;

typedef struct Entry_82FAB710 {
    unsigned int key;
    unsigned int type;
    Item_82FAB710 *item;
} Entry_82FAB710;

typedef struct List_82FAB710 {
    Entry_82FAB710 *begin;
    Entry_82FAB710 *end;
    Entry_82FAB710 *capacity;
} List_82FAB710;

extern void fn_82FAA820(void *source, List_82FAB710 *list, int offset);
extern void fn_82FAAF20(void *self, Item_82FAB710 *item);
extern void fn_82FAB2F8(void *self, unsigned int id, int enable);
extern void fn_82FA7A48(unsigned int context, Item_82FAB710 *item);
extern void fn_82FA5190(unsigned int allocator, void *memory);
extern unsigned int lbl_83264230;
extern unsigned int lbl_831BC768;

void fn_82FAB710(void *self, char *first, char *second, int offset)
{
    List_82FAB710 list = {0, 0, 0};
    Entry_82FAB710 *entry;
    offset = -offset;
    if (*(int *)(first + 0xc) < 0) {
        offset += *(int *)(first + 0xc);
    }
    fn_82FAA820(first, &list, -offset);
    if (second != 0) {
        fn_82FAA820(second, &list, -1 - *(int *)(second + 0xc));
    }
    {
        Entry_82FAB710 *begin = list.begin;
        Entry_82FAB710 *end = list.end;
        if (begin != end) {
            entry = begin;
            do {
                switch (entry->type) {
                case 0: {
                    Item_82FAB710 *item = entry->item;
                    unsigned int flags = (item->flags >> 30) & 1;
                    unsigned int id = item->id;
                    fn_82FAAF20(self, item);
                    if (flags) {
                        fn_82FAB2F8(self, id, 1);
                    }
                    break;
                }
                case 1:
                    fn_82FA7A48(lbl_83264230, entry->item);
                    break;
                }
                entry++;
            } while (entry != end);
        }
        if (begin != 0) {
            fn_82FA5190(lbl_831BC768, begin);
        }
    }
}
