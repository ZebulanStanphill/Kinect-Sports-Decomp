typedef struct Slot_825C6990 {
    int handle;
    int flags;
    int index;
} Slot_825C6990;

typedef struct Item_825C6990 {
    const void *vtable;
    int id;
    unsigned int key;
    int subKey;
    int f10;
    int f14;
    int scene;
    unsigned char pad1c;
    unsigned char active;
    char pad1e[0x20 - 0x1e];
    struct Item_825C6990 *next;
    char pad24[0x28 - 0x24];
    float f28;
    char pad2c[0x6c - 0x2c];
    float f6c;
    float phase;
    float f74;
    float f78;
    Slot_825C6990 slot;
} Item_825C6990;

typedef struct Link_825C6990 {
    Item_825C6990 *item;
    struct Link_825C6990 *next;
} Link_825C6990;

typedef struct Owner_825C6990 {
    char pad0[0x4];
    int *scene;
    Link_825C6990 *items;
} Owner_825C6990;

extern const void *lbl_821CAD2C[];
extern unsigned int lbl_83265A28;
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82522D98(unsigned int size);

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } u;

    lbl_83265A28 = lbl_83265A28 * 1664525 + 1013904223;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.value - 1.0f;
}

static __forceinline void Slot_Reset(Slot_825C6990 *slot)
{
    slot->handle = 0;
    slot->index = -1;
    slot->flags = 0;
}

static __forceinline void Slot_Init(Slot_825C6990 *slot)
{
    slot->handle = 0;
    slot->flags = 0;
    slot->index = -1;
}

static __forceinline Item_825C6990 *Item_Construct(Item_825C6990 *item, int scene, int id)
{
    item->vtable = lbl_821CAD2C;
    item->f6c = 0.0f;
    item->next = 0;
    item->f74 = 0.0f;
    item->f78 = 0.0f;
    item->scene = scene;
    Slot_Init(&item->slot);
    item->id = id;
    item->phase = RandomUnit() * 2.0f;
    item->f28 = 0.0f;
    item->active = 1;
    Slot_Reset(&item->slot);
    return item;
}

Item_825C6990 *fn_825C6990(Owner_825C6990 *self, int id, unsigned int key, int subKey, int f10, int f14)
{
    void *memory = fn_8265C9E0(sizeof(Item_825C6990));
    Item_825C6990 *item;
    Item_825C6990 *prev;
    Link_825C6990 *link;
    Link_825C6990 *it;

    if (memory != 0) {
        item = Item_Construct((Item_825C6990 *)memory, *self->scene, id);
    } else {
        item = 0;
    }
    item->key = key;
    item->subKey = subKey;
    item->f10 = f10;
    item->f14 = f14;
    link = (Link_825C6990 *)fn_82522D98(sizeof(Link_825C6990));
    prev = 0;
    for (it = self->items; it != 0; it = it->next) {
        if (it->item->key == key && it->item->subKey == subKey) {
            prev = it->item;
            break;
        }
    }
    link->item = item;
    link->next = self->items;
    self->items = link;
    if (prev != 0) {
        prev->next = item;
    }
    return item;
}
