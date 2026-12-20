typedef struct Impl_824C73C0 Impl_824C73C0;

typedef struct {
    Impl_824C73C0 *(*copy)(Impl_824C73C0 *self, void *where);
} ImplVt_824C73C0;

struct Impl_824C73C0 {
    ImplVt_824C73C0 *vt;
};

typedef struct {
    char space[16];
    Impl_824C73C0 *impl;
    int pad14;
} Func_824C73C0;

typedef struct Iface_824C73C0 Iface_824C73C0;

typedef struct {
    void *slots[19];
    int (*getId)(Iface_824C73C0 *self);
} IfaceVt_824C73C0;

struct Iface_824C73C0 {
    IfaceVt_824C73C0 *vt;
};

typedef struct {
    char pad[0x170];
    void *cb;
    int zero;
    void *owner;
} Item_824C73C0;

typedef struct {
    char pad[0x18c];
    unsigned int count;
    Item_824C73C0 **items;
} Sub_824C73C0;

typedef struct {
    int a;
    int b;
    int c;
} Vec_824C73C0;

typedef struct {
    int first;
    Sub_824C73C0 sub;
    char pad198[0xc];
    Vec_824C73C0 vec;
    int pad1b0;
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char b3;
    char thing[0x10];
    int h;
    Iface_824C73C0 *iface;
    Func_824C73C0 fn;
    int p5;
    int z1ec;
    int z1f0;
    int z1f4;
    int m1f8;
} Obj_824C73C0;

extern void fn_82511350(void *p);
extern int fn_8251F720(int a, int b);
extern void fn_82554260(Sub_824C73C0 *s, int id, int one);
extern void fn_827F2DD0(int a, Sub_824C73C0 *s, float f, int d, int e);
extern void fn_824C7738(void);

static __forceinline void initVec_824C73C0(Vec_824C73C0 *v)
{
    int *p = &v->a;
    int j;

    for (j = 0; j < 3; j++) {
        p[j] = 0;
    }
}

Obj_824C73C0 *fn_824C73C0(Obj_824C73C0 *o, Iface_824C73C0 *iface, int arg3, Func_824C73C0 *src, int p5)
{
    Sub_824C73C0 *s;
    Func_824C73C0 *dst;
    unsigned int i;
    int id;

    id = iface->vt->getId(iface);
    o->first = id;
    s = &o->sub;
    fn_82554260(s, id, 1);
    initVec_824C73C0(&o->vec);
    o->b0 = 0;
    o->b1 = 0;
    o->b2 = 0;
    fn_82511350(o->thing);
    {
        int *ph = &o->h;
        *ph = fn_8251F720(arg3, 0);
        o->iface = iface;
    }
    dst = &o->fn;
    if (src->impl == 0) {
        dst->impl = 0;
    } else if (src->impl == (Impl_824C73C0 *)src) {
        dst->impl = src->impl->vt->copy(src->impl, dst);
    } else {
        dst->impl = src->impl->vt->copy(src->impl, 0);
    }
    o->p5 = p5;
    o->z1ec = 0;
    o->z1f0 = 0;
    o->z1f4 = 0;
    o->m1f8 = -1;
    fn_827F2DD0(o->first, s, 0.0f, 0x12, 0);
    for (i = 0; i < s->count; i++) {
        Item_824C73C0 *it = s->items[i];
        it->cb = (void *)fn_824C7738;
        it->zero = 0;
        it->owner = o;
    }
    return o;
}
