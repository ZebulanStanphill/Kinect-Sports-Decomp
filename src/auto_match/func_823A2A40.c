typedef struct Item {
    char pad[0x24];
    struct Comp *comp;
} Item;

typedef struct Comp {
    char pad[0x124];
    void *x124;
} Comp;

typedef struct List {
    int pad0[2];
    unsigned int count;
} List;

typedef struct Slot {
    List **lists;
    int pad4[3];
    int cur;
} Slot;

typedef struct Table {
    Slot **slots;
} Table;

typedef struct Mgr {
    int pad0[2];
    Table *table;
} Mgr;

typedef struct Obj {
    int pad0[2];
    Mgr *mgr;
} Obj;

extern int fn_82399CB8(Mgr *m);
extern Item *fn_822ABA88(List *l, unsigned int i);
extern int fn_824A5DE0(void *p);
extern int fn_824CCFC8(Comp *c);

int fn_823A2A40(Obj *o)
{
    int idx = fn_82399CB8(o->mgr);
    Slot *slot = o->mgr->table->slots[idx];
    unsigned int i;

    for (i = 0; i < slot->lists[slot->cur]->count; i++) {
        Item *it = fn_822ABA88(slot->lists[slot->cur], i);
        Comp *c = it->comp;
        if (c != 0 && c->x124 != 0 && fn_824A5DE0(c->x124) && fn_824CCFC8(c))
            return 1;
    }
    return 0;
}
