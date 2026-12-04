typedef struct Item_825C57C0 {
    const void *vtable;
    int id;
    float f8;
    float fc;
    float f10;
    float f14;
    float f18;
    char pad1c[0x20 - 0x1c];
    int f20;
    int f24;
    float f28;
    float f2c;
    float f30;
    char pad34[0x40 - 0x34];
} Item_825C57C0;

typedef struct Link_825C57C0 {
    Item_825C57C0 *item;
    struct Link_825C57C0 *next;
} Link_825C57C0;

typedef struct Owner_825C57C0 {
    char pad0[0x8];
    Link_825C57C0 *items;
    int fc;
    int f10;
    char pad14[0x2c - 0x14];
    float f2c;
} Owner_825C57C0;

extern const void *lbl_821CACFC[];
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82522D98(unsigned int size);

static __forceinline Item_825C57C0 *Item_Construct(Item_825C57C0 *item, int id, int f20, int f24)
{
    item->id = id;
    item->f24 = f24;
    item->f20 = f20;
    item->vtable = lbl_821CACFC;
    item->f8 = 0.75f;
    item->fc = 2.0f;
    item->f18 = 0.0f;
    item->f14 = 0.0f;
    item->f10 = 0.0f;
    item->f30 = 0.0f;
    item->f28 = 0.0f;
    item->f2c = 1.0f;
    return item;
}

Item_825C57C0 *fn_825C57C0(Owner_825C57C0 *self, float value, int id)
{
    void *memory = fn_8265C9E0(sizeof(Item_825C57C0));
    Item_825C57C0 *item;
    Link_825C57C0 *link;

    if (memory != 0) {
        item = Item_Construct((Item_825C57C0 *)memory, id, self->fc, self->f10);
    } else {
        item = 0;
    }
    if (self->items == 0) {
        self->items = (Link_825C57C0 *)fn_82522D98(sizeof(Link_825C57C0));
        self->items->item = item;
        self->items->next = 0;
    } else {
        link = self->items;
        while (link->next != 0) {
            link = link->next;
        }
        link->next = (Link_825C57C0 *)fn_82522D98(sizeof(Link_825C57C0));
        link->next->item = item;
        link->next->next = 0;
    }
    self->f2c = value;
    return item;
}
