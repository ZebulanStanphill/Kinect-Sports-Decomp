typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *f0;
    void *f4;
    int (*f8)(Obj *);
    void (*fc)(Obj *);
} ObjVtbl;
struct Obj {
    ObjVtbl *vt;
};
typedef struct Item {
    int pad0;
    int ref;
    Obj *obj;
} Item;
typedef struct ItemVec {
    int pad0[2];
    Item **data;
    unsigned int size;
} ItemVec;
typedef struct Elem {
    char pad0[0x66];
    unsigned char flags;
    char pad1;
    Obj sub;
} Elem;
typedef struct Thing {
    char pad0[0xa8];
    Elem **elems;
    unsigned int count;
    char pad1[0x1b4 - 0xb0];
    ItemVec *items;
} Thing;

extern void fn_8267C498(Item *);
extern void fn_82699740(void *, int);
extern Thing *fn_826BD928(Obj *);

static Item *copy_ref(Item *const *src)
{
    if ((int)*src != 0) {
        (*src)->ref++;
    }
    return *src;
}

void fn_826CE3B0(Thing *t)
{
    unsigned int i;
    Item *it;
    Elem *e;

    if (t->items != 0) {
        for (i = 0; i < t->items->size; i++) {
            it = copy_ref(&t->items->data[i]);
            it->obj->vt->fc(it->obj);
            fn_8267C498(it);
        }
        fn_82699740(&t->items->data, 0);
    }
    for (i = 0; i < t->count; i++) {
        e = t->elems[i];
        if (e->flags & 0x80) {
            if (e->sub.vt->f8(&e->sub) == 2) {
                fn_826CE3B0(fn_826BD928(&e->sub));
            }
        }
    }
}
