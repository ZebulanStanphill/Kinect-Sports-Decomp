#define __lwsync() __emit(0x7C2004AC)

typedef struct Obj_826F42C8 Obj_826F42C8;

typedef struct ObjVtbl_826F42C8 {
    void *slot0[14];
    void *(*slot38)(Obj_826F42C8 *self);
    void *(*slot3C)(Obj_826F42C8 *self);
    unsigned char (*slot40)(Obj_826F42C8 *self);
} ObjVtbl_826F42C8;

struct Obj_826F42C8 {
    ObjVtbl_826F42C8 *vt;
    int unk4[4];
    unsigned int flags;
};

typedef struct Node_826F42C8 Node_826F42C8;

struct Node_826F42C8 {
    int unk0;
    Obj_826F42C8 *obj;
    unsigned int index;
    Node_826F42C8 *next;
};

typedef struct Pair_826F42C8 {
    int a;
    int b;
} Pair_826F42C8;

typedef struct Table_826F42C8 {
    int unk0;
    unsigned int count;
    Pair_826F42C8 *data;
} Table_826F42C8;

typedef struct Source_826F42C8 {
    int unk0[6];
    Table_826F42C8 table;
    int unk24[7];
    unsigned char enabled;
} Source_826F42C8;

typedef struct C20_826F42C8 {
    int unk0[38];
    Node_826F42C8 *head;
} C20_826F42C8;

typedef struct C0C_826F42C8 {
    int unk0[8];
    C20_826F42C8 *c20;
} C0C_826F42C8;

typedef struct S1C_826F42C8 {
    int unk0[3];
    C0C_826F42C8 *c0c;
} S1C_826F42C8;

typedef struct Item_826F42C8 {
    int unk0[7];
    Source_826F42C8 *source;
} Item_826F42C8;

typedef struct ItemArray_826F42C8 {
    Item_826F42C8 **data;
    unsigned int count;
} ItemArray_826F42C8;

typedef struct Container_826F42C8 {
    int unk0[18];
    ItemArray_826F42C8 items;
} Container_826F42C8;

typedef struct Ref_826F42C8 {
    void *ptr;
    int arg;
} Ref_826F42C8;

extern unsigned char fn_826D6828(Obj_826F42C8 *a, Obj_826F42C8 *b);
extern void fn_82687F98(Ref_826F42C8 *ref, Pair_826F42C8 *pair);
extern void fn_826F30F0(Table_826F42C8 *table, Ref_826F42C8 *ref, unsigned int index);
extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern void *fn_82768968(void *mem, Obj_826F42C8 *obj, int arg);
extern void fn_82687270(void *p);

static __forceinline Node_826F42C8 *loadNode(Node_826F42C8 **p)
{
    Node_826F42C8 *v = *p;
    __lwsync();
    return v;
}

unsigned char fn_826F42C8(void *self, Obj_826F42C8 *obj, Ref_826F42C8 *ref,
                          Container_826F42C8 *container, void *heap)
{
    unsigned int i;
    ItemArray_826F42C8 *items = &container->items;
    unsigned int index;
    Item_826F42C8 *item;
    Node_826F42C8 *node;
    Obj_826F42C8 *o;
    Source_826F42C8 *src;
    Table_826F42C8 *table;
    void *p;
    void *mem;

    for (i = 0; i < items->count; i++) {
        item = items->data[i];
        for (node = loadNode(&((S1C_826F42C8 *)item->source)->c0c->c20->head); node != 0;
             node = loadNode(&node->next)) {
            o = node->obj;
            if (o->vt->slot38(o) != 0 && fn_826D6828(obj, o) != 0) {
                src = item->source;
                index = node->index;
                table = &src->table;
                if (src->enabled != 0 && index < table->count) {
                    fn_82687F98(ref, &table->data[index]);
                } else {
                    fn_826F30F0(table, ref, index);
                }
                return 1;
            }
        }
    }
    if (obj->vt->slot40(obj) == 0 && obj->vt->slot3C(obj) != 0) {
        obj->flags |= 0x40;
    }
    if ((int)ref->ptr == 0) {
        mem = fn_8267B890(heap, 0x2c, 0);
        if (mem != 0) {
            p = fn_82768968(mem, obj, ref->arg);
        } else {
            p = 0;
        }
        if (ref->ptr != 0) {
            fn_82687270(ref->ptr);
        }
        ref->ptr = p;
    }
    return ref->ptr != 0;
}
