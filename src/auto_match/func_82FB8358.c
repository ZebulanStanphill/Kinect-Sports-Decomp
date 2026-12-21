typedef struct Obj_82FB8358 Obj_82FB8358;

typedef struct Item_82FB8358 {
    int pad0;
    Obj_82FB8358 *parent; /* 0x04 */
    char pad8[6];
    unsigned short index; /* 0x0e */
} Item_82FB8358;

struct Obj_82FB8358 {
    char pad0[0x10];
    Item_82FB8358 **begin; /* 0x10 */
    Item_82FB8358 **end;   /* 0x14 */
    char pad18[4];
    int type;           /* 0x1c */
    Item_82FB8358 *cur; /* 0x20 */
};

typedef struct Ref_82FB8358 {
    short count;
    unsigned char flags;
} Ref_82FB8358;

typedef struct Iter_82FB8358 {
    Obj_82FB8358 *obj;
    Ref_82FB8358 ref;
    Item_82FB8358 *item;
} Iter_82FB8358;

typedef struct Owner_82FB8358 {
    char pad0[8];
    Iter_82FB8358 *stackEnd; /* 0x08: one past the top iterator */
    char padc[0x1c];
    unsigned short flags; /* 0x28 */
} Owner_82FB8358;

extern Item_82FB8358 *fn_82FB7980(Obj_82FB8358 *o);
extern void fn_82FB8288(Owner_82FB8358 *owner, Obj_82FB8358 *o, Item_82FB8358 *item);

/* Stores node's position among its parent's children in the top iterator's current item. */
void fn_82FB8358(Owner_82FB8358 *owner, Item_82FB8358 *node)
{
    unsigned short index = 0;
    Item_82FB8358 **p;
    Iter_82FB8358 *top;
    Item_82FB8358 *item;
    Obj_82FB8358 *o;

    for (p = node->parent->begin; p != node->parent->end && *p != node; p++) {
        index = index + 1;
    }
    top = owner->stackEnd - 1;
    if (top->obj->type == 1 || top->obj->type == 3) {
        item = fn_82FB7980(top->obj);
    } else {
        item = top->item;
    }
    if (item != 0) {
        o = owner->stackEnd[-1].obj;
        if ((owner->flags & 0x8000) != 0 && item == o->cur) {
            fn_82FB8288(owner, o, item);
        }
        item->index = index;
    }
}
