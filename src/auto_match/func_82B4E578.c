typedef struct Value_82B4E578 {
    unsigned int flags;
    unsigned int status;
    char pad08[0x20];
} Value_82B4E578;

typedef struct Item_82B4E578 {
    char pad00[8];
    unsigned int type;
} Item_82B4E578;

typedef struct Pair_82B4E578 {
    Item_82B4E578 *item;
    unsigned int slot;
} Pair_82B4E578;

typedef struct List_82B4E578 {
    char pad00[4];
    unsigned int next;
    unsigned int count;
} List_82B4E578;

typedef struct Compiler_82B4E578 {
    char pad000[0xc];
    Value_82B4E578 *values;
    char pad010[0x224];
    void *destination;
} Compiler_82B4E578;

extern void fn_82B54948(Compiler_82B4E578 *, List_82B4E578 *, void *, int);
extern Pair_82B4E578 *fn_82B4A218(void *, int, Compiler_82B4E578 *);
extern Pair_82B4E578 *fn_82B4DD78(Pair_82B4E578 *, List_82B4E578 *);
extern double fn_82B167E0(Item_82B4E578 *, unsigned int);
extern __declspec(noreturn) void fn_82AA66A8(Compiler_82B4E578 *, int);
extern void _blkmov(void *, const void *, unsigned int);
extern const double lbl_82005710;

void fn_82B4E578(Compiler_82B4E578 *self, List_82B4E578 *list, int index, void *context)
{
    int indexCopy = index;
    Pair_82B4E578 *dest;
    unsigned int expected;
    unsigned int next;
    unsigned int count;
    Pair_82B4E578 pair;

    fn_82B54948(self, list, context, 4);
    dest = fn_82B4A218(self->destination, indexCopy, self);
    expected = (self->values[indexCopy].flags >> 3) & 0x3fff;

    next = list->next;
    count = 0;
    if (!(next & 1) && next != 0) {
        do {
            List_82B4E578 *node = (List_82B4E578 *)(next & ~1u);
            count += ((List_82B4E578 *)next)->count;
            next = node->next;
            if (next & 1)
                break;
        } while (next != 0);
    }

    if (count != expected) {
        if (count != 1)
            fn_82AA66A8(self, 0x12c1);
        fn_82B4DD78(&pair, list);
        if ((pair.slot & 3) != 1 || (pair.item->type & 0x3f80) != 0x3e80 ||
            fn_82B167E0(pair.item, (pair.slot >> 2) & 0x3fff) != lbl_82005710) {
            fn_82AA66A8(self, 0x12c1);
        }
        if (expected != 0) {
            *dest = pair;
            _blkmov(dest + 1, dest, (expected * 8 - 1) & ~7u);
        }
    } else {
        int i = expected - 1;
        if (i >= 0) {
            dest += i + 1;
            do {
                Pair_82B4E578 *value = fn_82B4DD78(&pair, list);
                --i;
                --dest;
                dest->item = value->item;
                dest->slot = value->slot;
            } while (i >= 0);
        }
    }
    self->values[indexCopy].status |= 2;
}
