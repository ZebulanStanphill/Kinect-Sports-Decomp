typedef struct Iface_82248C08 Iface_82248C08;

typedef struct IfaceVtbl_82248C08 {
    void *slot0;
    void *slot1;
    void *slot2;
    void *slot3;
    unsigned int (*f10)(Iface_82248C08 *self);
    unsigned int (*f14)(Iface_82248C08 *self);
} IfaceVtbl_82248C08;

struct Iface_82248C08 {
    IfaceVtbl_82248C08 *vt;
};

typedef struct Sub_82248C08 {
    int a;
    int b;

    union {
        unsigned int *ptr;
        unsigned int buf[1];
    } u;

    unsigned int res;
} Sub_82248C08;

typedef struct Obj_82248C08 {
    int x0;
    Sub_82248C08 sub; /* +0x04 .. +0x14 */
    int x14;
    int x18;
    int x1c;
    Iface_82248C08 *iface; /* +0x20 */
    int x24;
    int x28; /* +0x28 */
} Obj_82248C08;

extern int fn_8224A980(Obj_82248C08 *self, int v);
extern int fn_8289D8D0(int v);

static __forceinline unsigned int Call10_82248C08(Obj_82248C08 *o)
{
    return o->iface ? o->iface->vt->f10(o->iface) : 0;
}

static __forceinline unsigned int Call14_82248C08(Obj_82248C08 *o)
{
    return o->iface ? o->iface->vt->f14(o->iface) : 0;
}

static __forceinline unsigned int *Ptr_82248C08(Sub_82248C08 *s)
{
    return s->res <= 4 ? s->u.buf : s->u.ptr;
}

int fn_82248C08(Obj_82248C08 *self)
{
    if (Call10_82248C08(self) == 0 && Call14_82248C08(self) == 0) {
        return *Ptr_82248C08(&self->sub);
    }
    return fn_8224A980(self, fn_8289D8D0(self->x28));
}
