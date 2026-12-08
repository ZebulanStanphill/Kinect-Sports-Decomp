typedef struct Item_82373530 {
    char pad0[0x24];
    int active; /* 0x24 */
} Item_82373530;

typedef struct Group_82373530 {
    char pad0[0x8];
    unsigned int count; /* 0x08 */
} Group_82373530;

typedef struct List_82373530 {
    Group_82373530 **groups; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} List_82373530;

typedef struct ListVec_82373530 {
    List_82373530 **begin; /* 0x00 */
} ListVec_82373530;

typedef struct Obj_82373530 {
    char pad0[0x8];
    ListVec_82373530 *lists; /* 0x008 */
    char padC[0x1e4 - 0xc];
    int list;   /* 0x1e4 */
    int result; /* 0x1e8 */
} Obj_82373530;

extern unsigned int fn_822ABA88(Group_82373530 *group, unsigned int index);

int fn_82373530(Obj_82373530 *self)
{
    List_82373530 *list = self->lists->begin[self->list];

    if (list->groups[list->current]->count > 1) {
        int i = list->current;
        Item_82373530 *a = (Item_82373530 *)fn_822ABA88(list->groups[i], 0);
        Item_82373530 *b = (Item_82373530 *)fn_822ABA88(list->groups[list->current], 1);
        if ((a->active != 0) != (b->active != 0))
            return a->active == 0;
    }
    return self->result;
}
