/* Constructor with the shape of fn_826C09B0 (which copies its reference through fn_826A71D8): the
   block-scoped member pointers follow that sibling; the one for f2d keeps the original register order. */
typedef struct Ref_826C0910 {
    void *ref;
} Ref_826C0910;

typedef struct Handle_826C0910 {
    void *vtbl;
    Ref_826C0910 member;
} Handle_826C0910;

typedef struct Obj_826C0910 {
    void *vtbl;
    void *ref;
    int count;
    int padc;
    Handle_826C0910 handle;
    int f18;
    int f1c;
    int f20;
    unsigned char f24;
    int f28;
    unsigned char f2c;
    unsigned char f2d;
} Obj_826C0910;

extern void fn_826824B0(void *p);
extern char lbl_8200B5A8[];
extern char lbl_82010118[];
extern char lbl_82012A64[];

Obj_826C0910 *fn_826C0910(Obj_826C0910 *self, void *owner)
{
    self->ref = owner;
    self->count = 1;
    {
        Handle_826C0910 *h = &self->handle;
        h->vtbl = lbl_8200B5A8;
    }
    {
        Ref_826C0910 *r0 = &self->handle.member;
        r0->ref = 0;
    }
    self->vtbl = lbl_82012A64;
    self->handle.vtbl = lbl_82010118;
    self->f18 = 0;
    self->f24 = 0;
    self->f1c = 0;
    self->f20 = 0;
    self->f28 = 0;
    self->f2c = 0;
    {
        unsigned char *flag = &self->f2d;
        *flag = 0;
    }
    {
        Ref_826C0910 *r = &self->handle.member;
        if (r->ref != 0)
            fn_826824B0(r->ref);
        r->ref = 0;
    }
    return self;
}
