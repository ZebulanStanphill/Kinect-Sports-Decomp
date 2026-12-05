typedef struct Item_823ECB88 {
    char *vt;
    int value;
} Item_823ECB88;

typedef struct SharedPtr_823ECB88 {
    Item_823ECB88 *ptr;
    void *rep;
} SharedPtr_823ECB88;

typedef struct Func_823ECB88 {
    int space[4];
    void *impl;
    int pad;
} Func_823ECB88;

typedef struct CallbackPair_823ECB88 {
    Func_823ECB88 first;
    Func_823ECB88 second;
} CallbackPair_823ECB88;

typedef struct Obj_823ECB88 {
    char *vt;
    char pad04[0x38 - 0x4];
    CallbackPair_823ECB88 callbacks;
    SharedPtr_823ECB88 a;
    SharedPtr_823ECB88 b;
} Obj_823ECB88;

extern void fn_828E3508(Obj_823ECB88 *o);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_8223A7A8(SharedPtr_823ECB88 *sp, Item_823ECB88 *p);
extern char lbl_82196E48[];
extern char lbl_82197F04[];
extern char lbl_82197F14[];
extern char lbl_821B47F8[];

static __forceinline Item_823ECB88 *newItem_823ECB88(char *vt)
{
    Item_823ECB88 *p = (Item_823ECB88 *)fn_8265C9E0(8);
    if (p != 0) {
        p->value = 0;
        p->vt = vt;
        return p;
    }
    return 0;
}

static __forceinline void initializeCallbacks_823ECB88(CallbackPair_823ECB88 *cb)
{
    cb->first.impl = 0;
    cb->second.impl = 0;
}

Obj_823ECB88 *fn_823ECB88(Obj_823ECB88 *o)
{
    fn_828E3508(o);
    initializeCallbacks_823ECB88(&o->callbacks);
    o->vt = lbl_82197F14;
    fn_8223A7A8(&o->a, newItem_823ECB88(lbl_821B47F8));
    fn_8223A7A8(&o->b, newItem_823ECB88(lbl_82196E48));
    o->vt = lbl_82197F04;
    return o;
}
