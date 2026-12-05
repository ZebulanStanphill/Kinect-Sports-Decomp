struct Item_8225A820 {
    void *vt;
    int f4;
};

struct Ptr_8225A820 {
    Item_8225A820 *ptr;
    void *rep;
};

struct Func_8225A820 {
    int space[4];
    void *impl;
    int pad;
};

struct CallbackPair_8225A820 {
    Func_8225A820 first;
    Func_8225A820 second;
};

struct Sub_8225A820 {
    void *vt;
    char pad04[0x38 - 4];
    CallbackPair_8225A820 callbacks;
    Ptr_8225A820 a;
    Ptr_8225A820 b;
    Ptr_8225A820 c;
};

struct Obj_8225A820 {
    void *vt;
    char pad04[0x28 - 4];
    void *vt28;
    int pad2c;
    Sub_8225A820 sub;
};

extern "C" {
extern char lbl_821968A4[];
extern char lbl_82196E48[];
extern char lbl_82197924[];
extern char lbl_821983B8[];
extern char lbl_821983C0[];
extern char lbl_82198490[];
extern char lbl_82198494[];
/* Derived-class vtables folded onto the base ones by identical COMDAT folding. */
extern char final_vtable_8225A820[];
extern char final_subvtable_8225A820[];
void fn_82233428(Obj_8225A820 *self);
void fn_828E3508(Sub_8225A820 *self);
void *fn_8265C9E0(unsigned int size);
void fn_8223A7A8(Ptr_8225A820 *sp, Item_8225A820 *p);
}

static __forceinline Item_8225A820 *newItem_8225A820(void *vt)
{
    Item_8225A820 *p = (Item_8225A820 *)fn_8265C9E0(8);
    if (p != 0) {
        p->f4 = 0;
        p->vt = vt;
        return p;
    }
    return 0;
}

static __forceinline void initializeCallbacks_8225A820(CallbackPair_8225A820 *cb)
{
    cb->first.impl = 0;
    cb->second.impl = 0;
}

static __forceinline void constructSub_8225A820(Sub_8225A820 *s)
{
    fn_828E3508(s);
    initializeCallbacks_8225A820(&s->callbacks);
    s->vt = lbl_821983C0;
    fn_8223A7A8(&s->a, newItem_8225A820(lbl_82197924));
    fn_8223A7A8(&s->b, newItem_8225A820(lbl_82196E48));
    fn_8223A7A8(&s->c, newItem_8225A820(lbl_82198494));
}

extern "C" Obj_8225A820 *fn_8225A820(Obj_8225A820 *self)
{
    fn_82233428(self);
    self->vt = lbl_821983B8;
    self->vt28 = lbl_821968A4;
    constructSub_8225A820(&self->sub);
    self->sub.vt = final_subvtable_8225A820;
    self->vt = final_vtable_8225A820;
    self->vt28 = lbl_82198490;
    return self;
}
