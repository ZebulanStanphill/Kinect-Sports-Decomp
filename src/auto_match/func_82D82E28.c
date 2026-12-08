typedef struct Item_82D82E28 Item_82D82E28;

typedef struct ItemVt_82D82E28 {
    void *slots[13];
    void (*f34)(Item_82D82E28 *self);
} ItemVt_82D82E28;

struct Item_82D82E28 {
    ItemVt_82D82E28 *vt;
    unsigned short f4;
    unsigned short f6;
    int f8;
};

typedef struct ItemList_82D82E28 {
    Item_82D82E28 **data;
    int count;
} ItemList_82D82E28;

typedef struct Obj_82D82E28 {
    char pad0[0x88];
    void *f88;
    int f8c;
    int f90;
    int f94;
    int f98;
    unsigned char f9c;
    unsigned char f9d;
    unsigned char pad9e[2];
    int fa0;
    int fa4;
    char padA8[0x6c];
    ItemList_82D82E28 items;
} Obj_82D82E28;

typedef struct Msg_82D82E28 {
    unsigned char type;
    Item_82D82E28 *arg;
} Msg_82D82E28;

extern void fn_82CE4118(Item_82D82E28 *a);
extern void fn_82D913E0(Obj_82D82E28 *o, Item_82D82E28 *a);
extern void fn_82D9A260(Item_82D82E28 *a);
extern void fn_82DA6530(void *q, Msg_82D82E28 *m);
extern void fn_82DA6A58(void *q);
extern void fn_82DA6BA8(void *q);
extern void fn_82DADC08(Obj_82D82E28 *o, Item_82D82E28 *a);

static int find_82D82E28(ItemList_82D82E28 *list, Item_82D82E28 *a)
{
    Item_82D82E28 **p;
    int i;

    i = 0;
    if (list->count > 0) {
        p = list->data;
        do {
            if (*p == a) {
                return i;
            }
            i++;
            p++;
        } while (i < list->count);
    }
    return -1;
}

void fn_82D82E28(Obj_82D82E28 *o, Item_82D82E28 *a)
{
    Msg_82D82E28 msg;
    int index;
    int last;

    if (o->f98 + o->f94 != 0) {
        msg.type = 0xe;
        msg.arg = a;
        fn_82DA6530(o->f88, &msg);
        return;
    }
    o->f94++;
    fn_82DADC08(o, a);
    fn_82D9A260(a);
    fn_82D913E0(o, a);
    index = find_82D82E28(&o->items, a);
    last = --o->items.count;
    if (last != index) {
        o->items.data[index] = o->items.data[last];
    }
    a->f8 = 0;
    if (a->f4 == 0) {
        a->vt->f34(a);
    }
    fn_82CE4118(a);
    if (--o->f94 == 0 && o->f9c == 0) {
        if (o->f8c != 0) {
            o->f8c = 0;
            fn_82DA6BA8(o->f88);
        }
        if (o->fa4 == 1 && o->f90 != 0) {
            o->f90 = 0;
            fn_82DA6A58(o->f88);
        }
    }
}
