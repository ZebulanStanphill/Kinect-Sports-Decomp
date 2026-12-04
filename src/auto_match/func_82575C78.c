typedef struct Item_82575C78 Item_82575C78;
typedef struct Owner_82575C78 Owner_82575C78;

typedef struct Node_82575C78 {
    void *data;
    struct Node_82575C78 *next;
} Node_82575C78;

typedef struct Holder_82575C78 {
    void *vtable;
    Owner_82575C78 *owner; /* 0x04 */
    Node_82575C78 *head;   /* 0x08 */
} Holder_82575C78;

typedef struct Link_82575C78 {
    void *vtable;
    Item_82575C78 *item; /* 0x04 */
    float value;         /* 0x08 */
    unsigned int key;    /* 0x0c */
    int index;           /* 0x10 */
    char *base;          /* 0x14 */
    int unk18;           /* 0x18 */
} Link_82575C78;

typedef struct ItemList_82575C78 {
    Item_82575C78 *head;
    Item_82575C78 *tail;
} ItemList_82575C78;

struct Owner_82575C78 {
    char *data; /* 0x00 */
    char pad4[0x78 - 0x4];
    ItemList_82575C78 items; /* 0x78 */
    char pad80[0xa0 - 0x80];
    Holder_82575C78 *holder; /* 0xa0 */
    char padA4[0xac - 0xa4];
    int count; /* 0xac */
};

struct Item_82575C78 {
    int id; /* 0x000 */
    char pad4[0x1a4 - 0x4];
    unsigned char flag1a4; /* 0x1a4 */
    unsigned char flag1a5; /* 0x1a5 */
    unsigned char flag1a6; /* 0x1a6 */
    char pad1a7[0x1ac - 0x1a7];
    Holder_82575C78 *holder; /* 0x1ac */
    Link_82575C78 *link;     /* 0x1b0 */
    int unk1b4;              /* 0x1b4 */
    char pad1b8[0x1bc - 0x1b8];
    Owner_82575C78 *owner; /* 0x1bc */
    char pad1c0[0x1d0 - 0x1c0];
    Link_82575C78 *link1d0; /* 0x1d0 */
    char pad1d4[0x1e4 - 0x1d4];
    Item_82575C78 *next; /* 0x1e4 */
};

extern char lbl_821C8F70[];
extern char lbl_821CACEC[];
extern Item_82575C78 *fn_82577628(const void *source, int kind, float x, float y, int param1dc, int param1e0);
extern void *fn_8265C9E0(unsigned int size);
extern Node_82575C78 *fn_82522D98(unsigned int size);
extern void fn_82522ED8(void *p);

static __forceinline Holder_82575C78 *NewHolder(Owner_82575C78 *owner)
{
    Holder_82575C78 *holder = (Holder_82575C78 *)fn_8265C9E0(sizeof(Holder_82575C78));
    if (holder != 0) {
        holder->owner = owner;
        holder->head = 0;
        holder->vtable = lbl_821C8F70;
        return holder;
    }
    return 0;
}

static __forceinline Link_82575C78 *NewLink(Item_82575C78 *item, float value, const unsigned int *key,
                                            char *base)
{
    Link_82575C78 *link = (Link_82575C78 *)fn_8265C9E0(sizeof(Link_82575C78));
    if (link != 0) {
        link->item = item;
        link->vtable = lbl_821CACEC;
        link->key = *key;
        link->value = value;
        link->base = base + 0x7fc;
        link->index = -2;
        link->unk18 = 0;
        return link;
    }
    return 0;
}

static __forceinline void ItemList_Append(ItemList_82575C78 *list, Item_82575C78 *item)
{
    if (list != 0) {
        if (list->head == 0)
            list->head = item;
        else
            list->tail->next = item;
        list->tail = item;
    }
}

Item_82575C78 *fn_82575C78(Owner_82575C78 *self, unsigned int *key, const void *source, unsigned char flag1,
                           unsigned char flag2, int kind, float x, float y, int param1dc, int param1e0)
{
    Item_82575C78 *item = fn_82577628(source, kind, x, y, param1dc, param1e0);
    Holder_82575C78 *holder;
    Link_82575C78 *link;
    char *base;
    Node_82575C78 *node;

    item->flag1a4 = flag1;
    item->flag1a5 = flag2;
    item->flag1a6 = 0;
    item->owner = self;
    item->unk1b4 = 0;
    if (self->holder == 0) {
        self->holder = NewHolder(self);
    }
    item->holder = self->holder;
    holder = self->holder;
    base = holder->owner->data;
    link = NewLink(item, x, key, base);
    node = fn_82522D98(sizeof(Node_82575C78));
    node->data = link;
    node->next = holder->head;
    holder->head = node;
    item->link1d0 = link;
    item->link = link;
    if (link != 0) {
        int id = self->count;
        ItemList_Append(&self->items, item);
        item->id = id;
        self->count++;
        return item;
    }
    fn_82522ED8(item);
    return 0;
}
