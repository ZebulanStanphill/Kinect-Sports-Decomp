extern void *memcpy(void *dest, const void *src, unsigned int count);

typedef struct Obj_8228BD50 Obj_8228BD50;

typedef struct Iface_8228BD50 {
    void *vtable;           /* 0x1c */
    Obj_8228BD50 *owner;    /* 0x20 */
    void *func0;            /* 0x24 */
    void *func1;            /* 0x28 */
    void *func2;            /* 0x2c */
} Iface_8228BD50;

typedef struct Item_8228BD50 {
    char pad00[0x10];
    int field10;            /* 0x10 */
    char pad14[4];
} Item_8228BD50;

struct Obj_8228BD50 {
    char base[0x1c];
    Iface_8228BD50 iface;       /* 0x1c */
    Item_8228BD50 items[3];     /* 0x30 */
    void *first;                /* 0x78 */
    void *second;               /* 0x7c */
    void *child;                /* 0x80 */
};

extern char lbl_821A8C90[];
extern void fn_8228C280(void);
extern void fn_82BA02A8(void);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82267460(void *self, Iface_8228BD50 *iface, int a, int b, void *base, void *first, void *second);
extern void fn_82359C18(Item_8228BD50 *item);

Obj_8228BD50 *fn_8228BD50(Obj_8228BD50 *self, const void *source, void *first, void *second)
{
    Iface_8228BD50 *iface;
    Item_8228BD50 *items;
    Item_8228BD50 *item;
    int i;
    void *p;

    memcpy(self, source, 0x1c);
    items = self->items;
    iface = &self->iface;
    iface->vtable = lbl_821A8C90;
    for (i = 0; i < 3; i++)
        items[i].field10 = 0;
    self->first = first;
    self->second = second;
    iface->owner = self;
    iface->func0 = (void *)fn_8228C280;
    iface->func1 = (void *)fn_82BA02A8;
    iface->func2 = (void *)fn_82BA02A8;
    p = fn_8265C9E0(0x78);
    self->child = p != 0 ? fn_82267460(p, iface, 0, 0, &self->base[0xc], first, second) : 0;
    item = items;
    for (i = 0; i < 3; i++) {
        fn_82359C18(item);
        item->field10 = 0;
        item++;
    }
    return self;
}
