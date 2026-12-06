extern void fn_8267C498(void *p);

typedef struct ItemVtbl_82715750 {
    void *slot0[29];
    void (*Activate)(struct Item_82715750 *self);
    unsigned char (*IsReady)(struct Item_82715750 *self);
} ItemVtbl_82715750;

typedef struct Item_82715750 {
    ItemVtbl_82715750 *vt;
    char pad4[0x62];
    unsigned char flags;
} Item_82715750;

typedef struct Obj_82715750 {
    char pad0[0xa4];
    int *items;
} Obj_82715750;

static Item_82715750 *AsActive(Item_82715750 *item)
{
    return (item->flags & 0x80) ? item : 0;
}

void fn_82715750(Obj_82715750 *self, int index)
{
    int handle = self->items[index];
    if (handle != 0) {
        Item_82715750 *item = (Item_82715750 *)handle;
        if (AsActive(item) != 0 && item->vt->IsReady(item) != 0) {
            item->vt->Activate(item);
        }
        {
            unsigned int *slot = (unsigned int *)&self->items[index];
            if (*slot != 0) {
                fn_8267C498((void *)*slot);
            }
            *slot = 0;
        }
    }
}
