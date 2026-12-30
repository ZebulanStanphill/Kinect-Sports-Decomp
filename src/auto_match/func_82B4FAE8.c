typedef struct {
    int header, kind, pad[2], type, pad14;
    const char *name;
} Info_82B4FAE8;

typedef struct {
    int pad[4];
    Info_82B4FAE8 *info;
} Node_82B4FAE8;

typedef struct {
    int kind;
    Node_82B4FAE8 *node;
} Entry_82B4FAE8;

typedef struct {
    unsigned head, tail;
} List_82B4FAE8;

typedef struct {
    unsigned links[2], count, capacity;
    Entry_82B4FAE8 entries[1];
} Block_82B4FAE8;

typedef struct {
    List_82B4FAE8 *list;
    Block_82B4FAE8 *block;
    unsigned index;
} Iterator_82B4FAE8;

extern unsigned lbl_83160FB8[];
extern int fn_82B463F8(void *, Node_82B4FAE8 *);
extern __declspec(noreturn) void fn_82AA66A8(void *, int);
extern void fn_82AA65B0(void *, int, ...);
extern void fn_82B4C160(Iterator_82B4FAE8 *);
extern void fn_82ABE870(Iterator_82B4FAE8 *);
extern Block_82B4FAE8 *fn_82AF87E0(List_82B4FAE8 *, int);

static __forceinline const char *getName(void *self, Node_82B4FAE8 *node)
{
    Info_82B4FAE8 *info = node->info;
    if (!info || info->kind != 3)
        fn_82AA66A8(self, 0x12c1);
    if (info->type != 9)
        fn_82AA66A8(self, 0x12c1);
    return info->name;
}

static __forceinline unsigned char atEnd(Iterator_82B4FAE8 *it)
{
    return !it->block || it->index == it->block->count;
}

static __forceinline Block_82B4FAE8 *first(List_82B4FAE8 *list)
{
    if (list->tail & 1)
        return 0;
    return (Block_82B4FAE8 *)list->tail;
}

void fn_82B4FAE8(void *self, List_82B4FAE8 *list, Node_82B4FAE8 *node)
{
    int kind = fn_82B463F8(self, node);
    Iterator_82B4FAE8 it;
    unsigned mask;
    Block_82B4FAE8 *block;
    Entry_82B4FAE8 *dst;
    if (!kind) {
        fn_82AA65B0(self, 0xe16, getName(self, node));
        return;
    }
    it.list = list;
    it.block = first(list);
    it.index = 0;
    mask = lbl_83160FB8[kind - 1] | ((1u << kind) & ~1u);
    while (!atEnd(&it)) {
        Entry_82B4FAE8 *item;
        item = &it.block->entries[it.index];
        if ((1u << item->kind) & mask & ~1u) {
            if (item->kind == kind)
                fn_82AA65B0(self, 0xdf9);
            else {
                unsigned char handled = 0;
                switch (kind) {
                case 1:
                    if (item->kind == 2) {
                        fn_82AA65B0(self, 0xdfa);
                        handled = 1;
                    }
                    break;
                case 2:
                    if (item->kind == 1) {
                        fn_82AA65B0(self, 0xdfa);
                        return;
                    }
                }
                if (!handled)
                    fn_82AA65B0(self, 0xdfb, getName(self, item->node), getName(self, node));
            }
            fn_82B4C160(&it);
            continue;
        }
        fn_82ABE870(&it);
    }
    if ((list->tail & 1) || !(block = (Block_82B4FAE8 *)((list->head & ~1u) - 4)) ||
        block->count + 1 > block->capacity)
        block = fn_82AF87E0(list, 1);
    dst = &block->entries[block->count++];
    dst->kind = kind;
    dst->node = node;
}
