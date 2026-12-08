typedef struct Item_825B4620 {
    int pad0[2];
    int f8;
} Item_825B4620;

typedef struct ItemVec_825B4620 {
    Item_825B4620 **begin;
    Item_825B4620 **end;
} ItemVec_825B4620;

typedef struct Sub_825B4620 {
    int pad0[2];
    void *f8;
    char pad0c[0x6c];
    ItemVec_825B4620 items;
} Sub_825B4620;

typedef struct Other_825B4620 {
    char pad[0x1f0];
    Sub_825B4620 sub;
} Other_825B4620;

typedef struct Obj_825B4620 Obj_825B4620;
typedef struct ObjVtbl_825B4620 {
    void (*destroy)(Obj_825B4620 *, int);
} ObjVtbl_825B4620;
struct Obj_825B4620 {
    ObjVtbl_825B4620 *vt;
};

typedef struct Self_825B4620 {
    char pad0[0xd4];
    int fd4;
    char padd8[4];
    int fdc;
    char pade0[0x10];
    int ff0;
    char padf4[0xc];
    Item_825B4620 *item;
    char pad104[0x7c];
    Obj_825B4620 *obj;
    char pad184[0x14c];
    char f2d0[4];
} Self_825B4620;

extern void fn_8251E530(ItemVec_825B4620 *, Item_825B4620 **);
extern void fn_825715B8(void *, int, Other_825B4620 *);
extern void fn_825A80A8(Obj_825B4620 **, int);
extern void fn_82CE4118(Item_825B4620 *);
extern void fn_82D88AE0(void *);

static __forceinline void Detach_825B4620(Sub_825B4620 *sub, Item_825B4620 *item)
{
    ItemVec_825B4620 *items = &sub->items;
    Item_825B4620 **end = items->end;
    Item_825B4620 **q;
    for (q = items->begin; q < end; q++) {
        if (*q == item) {
            fn_8251E530(items, q);
            return;
        }
    }
    if (item->f8 != 0)
        fn_82D88AE0(sub->f8);
}

void fn_825B4620(Self_825B4620 *self, Other_825B4620 *o)
{
    if (self->item != 0) {
        Detach_825B4620(&o->sub, self->item);
        fn_82CE4118(self->item);
        self->item = 0;
    }
    fn_825A80A8(&self->obj, self->fdc);
    if (self->obj != 0) {
        self->obj->vt->destroy(self->obj, 1);
        self->obj = 0;
    }
    fn_825715B8(self->f2d0, self->fd4, o);
    self->ff0 = 0;
}
