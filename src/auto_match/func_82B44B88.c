typedef struct Item_82B44B88 {
    unsigned int prev;
    unsigned int next;
    char pad[0x28];
    unsigned int id;
    unsigned int f34;
    unsigned int f38;
    unsigned int f3c;
} Item_82B44B88;

typedef struct Obj_82B44B88 {
    unsigned int prev;
    unsigned int next;
    char pad[0x54];
    unsigned int count;
    Item_82B44B88 **table;
} Obj_82B44B88;

extern Item_82B44B88 **fn_82ABE9F0(Obj_82B44B88 *o, unsigned int size, int flags);
extern void fn_82AC6808(Obj_82B44B88 *o, Item_82B44B88 **table, unsigned int size, int flags);
extern void fn_82B43B90(Obj_82B44B88 *o, unsigned int count);

static __forceinline Item_82B44B88 *First_82B44B88(Obj_82B44B88 *list)
{
    if (list->next & 1) {
        return 0;
    }
    return (Item_82B44B88 *)list->next;
}

static __forceinline Item_82B44B88 *Next_82B44B88(Item_82B44B88 *n)
{
    unsigned int p = ((Item_82B44B88 *)((unsigned int)n & ~1u))->next;
    if (p & 1) {
        return 0;
    }
    return (Item_82B44B88 *)p;
}

void fn_82B44B88(Obj_82B44B88 *o)
{
    Item_82B44B88 *it;

    o->table = fn_82ABE9F0(o, o->count << 2, 0);
    for (it = First_82B44B88(o); it != 0; it = Next_82B44B88(it)) {
        it->f34 = 0;
        it->f38 = 0;
        it->f3c = 0;
        o->table[(it->id & 0x7ffff) - 1] = it;
    }
    fn_82B43B90(o, o->count);
    fn_82AC6808(o, o->table, o->count << 2, 0);
}
