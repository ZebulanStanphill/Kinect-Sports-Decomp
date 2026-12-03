typedef struct Item_82FF65D0 {
    unsigned int key;
    int value;
    int f8;
    int fC;
} Item_82FF65D0;

typedef struct ItemMap_82FF65D0 {
    int pad;
    Item_82FF65D0 *begin;
    Item_82FF65D0 *end;
} ItemMap_82FF65D0;

typedef struct Group_82FF65D0 {
    char pad0[0xc];
    ItemMap_82FF65D0 items; /* 0x0c */
} Group_82FF65D0;

typedef struct Ent_82FF65D0 {
    unsigned int key;
    Group_82FF65D0 *value;
} Ent_82FF65D0;

typedef struct Map_82FF65D0 {
    int pad;
    Ent_82FF65D0 *begin;
    Ent_82FF65D0 *end;
} Map_82FF65D0;

static int ne_82FF65D0(Ent_82FF65D0 *a, Ent_82FF65D0 *b)
{
    return a != b;
}

static int itemNe_82FF65D0(Item_82FF65D0 *a, Item_82FF65D0 *b)
{
    return a != b;
}

static Group_82FF65D0 **find_82FF65D0(Map_82FF65D0 *m, unsigned int key)
{
    Ent_82FF65D0 *e;
    for (e = m->begin; e != m->end && e->key != key; e++) {
    }
    return ne_82FF65D0(e, m->end) ? &e->value : 0;
}

static int *findItem_82FF65D0(ItemMap_82FF65D0 *g, unsigned int key)
{
    Item_82FF65D0 *e;
    for (e = g->begin; e != g->end && e->key != key; e++) {
    }
    return itemNe_82FF65D0(e, g->end) ? &e->value : 0;
}

int fn_82FF65D0(Map_82FF65D0 *m, unsigned int groupKey, unsigned int itemKey)
{
    Group_82FF65D0 *group = *find_82FF65D0(m, groupKey);
    int *p = findItem_82FF65D0(&group->items, itemKey);
    if (p != 0)
        return *p;
    return 0;
}
