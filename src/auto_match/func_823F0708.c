typedef struct Item_823F0708 {
    void *vt;
    int f4;
} Item_823F0708;

typedef struct Rep_823F0708 {
    void *vt;
    int uses;
    int weaks;
    Item_823F0708 *ptr;
} Rep_823F0708;

typedef struct Ptr_823F0708 {
    Item_823F0708 *ptr;
    Rep_823F0708 *rep;
} Ptr_823F0708;

typedef struct Func_823F0708 {
    int space[4];
    void *impl;
    int pad;
} Func_823F0708;

typedef struct CallbackPair_823F0708 {
    Func_823F0708 first;
    Func_823F0708 second;
} CallbackPair_823F0708;

typedef struct Obj_823F0708 {
    void *vt;
    char pad04[0x38 - 4];
    CallbackPair_823F0708 callbacks;
    Ptr_823F0708 a;
    Ptr_823F0708 b;
    Ptr_823F0708 c;
} Obj_823F0708;

extern char lbl_82197EF4[];
extern char lbl_821B47F8[];
extern char lbl_82196E48[];
extern char lbl_821B709C[];
extern char lbl_82196E94[];
extern void fn_828E3508(Obj_823F0708 *self);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_8223A7A8(Ptr_823F0708 *sp, Item_823F0708 *p);
extern void fn_822315A0(Rep_823F0708 *rep);

static __forceinline Item_823F0708 *newItem_823F0708(void *vt)
{
    Item_823F0708 *p = (Item_823F0708 *)fn_8265C9E0(8);
    if (p != 0) {
        p->f4 = 0;
        p->vt = vt;
        return p;
    }
    return 0;
}

static __forceinline Rep_823F0708 *newRep_823F0708(Item_823F0708 *p)
{
    Rep_823F0708 *r = (Rep_823F0708 *)fn_8265C9E0(0x10);
    if (r != 0) {
        r->uses = 1;
        r->weaks = 1;
        r->vt = lbl_82196E94;
        r->ptr = p;
        return r;
    }
    return 0;
}

static __forceinline void initializeCallbacks(CallbackPair_823F0708 *cb)
{
    cb->first.impl = 0;
    cb->second.impl = 0;
}

Obj_823F0708 *fn_823F0708(Obj_823F0708 *self)
{
    Item_823F0708 *p;
    Rep_823F0708 *rep;
    Ptr_823F0708 *sp;

    fn_828E3508(self);
    initializeCallbacks(&self->callbacks);
    self->vt = lbl_82197EF4;
    fn_8223A7A8(&self->a, newItem_823F0708(lbl_821B47F8));
    fn_8223A7A8(&self->b, newItem_823F0708(lbl_82196E48));
    p = newItem_823F0708(lbl_821B709C);
    sp = &self->c;
    sp->ptr = 0;
    sp->rep = 0;
    rep = newRep_823F0708(p);
    if (sp->rep != 0) {
        fn_822315A0(sp->rep);
    }
    sp->rep = rep;
    sp->ptr = p;
    return self;
}
