struct Item_82E2FB40;

typedef struct ItemVt_82E2FB40 {
    void *s0;
    void *s4;
    void (*Release)(struct Item_82E2FB40 *);
} ItemVt_82E2FB40;

typedef struct Item_82E2FB40 {
    ItemVt_82E2FB40 *vt;
} Item_82E2FB40;

typedef struct List_82E2FB40 {
    char data[0x68];
    unsigned int count;
} List_82E2FB40;

struct Obj_82E2FB40;

typedef struct ObjVt_82E2FB40 {
    char pad[0x50];
    void (*Reset)(struct Obj_82E2FB40 *);
} ObjVt_82E2FB40;

typedef struct Obj_82E2FB40 {
    ObjVt_82E2FB40 *vt;
    char pad04[0x90];
    List_82E2FB40 listA;
    List_82E2FB40 listB;
    List_82E2FB40 listC;
    Item_82E2FB40 *item;
} Obj_82E2FB40;

extern int fn_82E2F3F8(void *, unsigned int, Item_82E2FB40 **);
extern int fn_82E2F4C8(void *, unsigned int, Item_82E2FB40 **);
extern int fn_82E2F530(void *, unsigned int, Item_82E2FB40 **);
extern void fn_82E569B0(void *, int);

static __forceinline void ResetList(List_82E2FB40 *list)
{
    fn_82E569B0(list, 0);
    list->count = 0;
}

int fn_82E2FB40(Obj_82E2FB40 *o)
{
    Item_82E2FB40 *p;
    unsigned int i;

    o->vt->Reset(o);
    p = 0;
    for (i = 0; i < o->listA.count; i++) {
        if (fn_82E2F3F8(&o->listA, i, &p) != 0) {
            if (p != 0) {
                p->vt->Release(p);
                p = 0;
            }
        }
    }
    ResetList(&o->listA);

    p = 0;
    for (i = 0; i < o->listB.count; i++) {
        if (fn_82E2F4C8(&o->listB, i, &p) != 0) {
            if (p != 0) {
                p->vt->Release(p);
                p = 0;
            }
        }
    }
    ResetList(&o->listB);

    p = 0;
    for (i = 0; i < o->listC.count; i++) {
        if (fn_82E2F530(&o->listC, i, &p) != 0) {
            if (p != 0) {
                p->vt->Release(p);
                p = 0;
            }
        }
    }
    ResetList(&o->listC);

    if (o->item != 0) {
        o->item->vt->Release(o->item);
        o->item = 0;
    }
    return 0;
}
