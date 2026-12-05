typedef struct {
    char pad[0x10];
    unsigned key;
    int flag;
    char rest[0x402c - 0x18];
} Item_82ED3DD8;

typedef struct {
    char pad[0x18];
    Item_82ED3DD8 *items;
    unsigned count;
    char pad2[0x34 - 0x20];
    int used;
} Obj_82ED3DD8;

static Item_82ED3DD8 *Find(Obj_82ED3DD8 *o, unsigned key)
{
    unsigned i;
    for (i = 0; i < o->count; i++) {
        if (o->items[i].key == key)
            return &o->items[i];
    }
    return 0;
}

void fn_82ED3DD8(Obj_82ED3DD8 *o, unsigned key)
{
    Item_82ED3DD8 *e = Find(o, key);
    if (e != 0) {
        e->flag = 1;
        o->used++;
    }
}
