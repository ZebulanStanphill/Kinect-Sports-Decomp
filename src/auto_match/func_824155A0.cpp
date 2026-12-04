#include <vector>

struct Item_824155A0 {
    const void *vt;
    int unk4;
    int unk8;
};

typedef std::vector<Item_824155A0 *> ItemList_824155A0;

struct Board_824155A0 {
    int owner;                /* 0x00 */
    ItemList_824155A0 items;  /* 0x04 */
    ItemList_824155A0 extras; /* 0x14 */
    Item_824155A0 *last;      /* 0x24 */
};

extern "C" {
extern char lbl_821B828C[];
extern char lbl_821B8290[];
void *fn_8265C9E0(unsigned int size);
void fn_8265CA20(void *ptr);
void fn_8239DBB0(ItemList_824155A0 *list, Item_824155A0 *const *item);
}

static __forceinline Item_824155A0 *NewItem(const void *vt)
{
    Item_824155A0 *created;
    Item_824155A0 *item = (Item_824155A0 *)fn_8265C9E0(sizeof(Item_824155A0));
    if (item != 0) {
        item->vt = vt;
        item->unk4 = 0;
        item->unk8 = 0;
        created = item;
    } else {
        created = 0;
    }
    return created;
}

extern "C" void fn_824155A0(Board_824155A0 *self, int owner)
{
    unsigned int i;
    Item_824155A0 *item;

    self->owner = owner;
    for (i = 0; i < self->items.size(); i++)
        fn_8265CA20(self->items[i]);
    for (i = 0; i < self->extras.size(); i++)
        fn_8265CA20(self->extras[i]);
    self->items.clear();
    self->extras.clear();
    for (i = 0; i < 9; i++) {
        Item_824155A0 *created = (Item_824155A0 *)fn_8265C9E0(sizeof(Item_824155A0));
        if (created != 0) {
            created->vt = lbl_821B828C;
            item = created;
            created->unk4 = 0;
            created->unk8 = 0;
        } else {
            item = 0;
        }
        fn_8239DBB0(&self->items, &item);
    }
    self->last = NewItem(lbl_821B8290);
    item = self->last;
    fn_8239DBB0(&self->items, &item);
}
