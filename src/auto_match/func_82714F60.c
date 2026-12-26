typedef struct IfaceVt_82714F60 IfaceVt_82714F60;

typedef struct Iface_82714F60 {
    IfaceVt_82714F60 *vt;
} Iface_82714F60;

struct IfaceVt_82714F60 {
    void *f0;
    void *f4;
    int (*GetType)(Iface_82714F60 *self);
};

typedef struct Item_82714F60 {
    void *vt;
    int f4;
    unsigned int refs;
} Item_82714F60;

typedef struct Owner_82714F60 {
    char pad0[0x288];
    void *heap;
} Owner_82714F60;

typedef struct Context_82714F60 {
    char pad0[0x78];
    Owner_82714F60 *owner;
} Context_82714F60;

typedef struct Self_82714F60 {
    int f0;
    int f4;
    Iface_82714F60 *iface;
    int fC;
    int f10;
    int f14;
    Context_82714F60 *ctx;
    int count;
} Self_82714F60;

extern void *fn_8267B890(void *heap, int size, int flags);
extern void fn_826824B0(Item_82714F60 *item);
extern int fn_826957D0(Self_82714F60 *self, int a);
extern void fn_82696BC8(int owner, Item_82714F60 *item);
extern int fn_826AE1D8(Context_82714F60 *ctx, int a);
extern void fn_82714530(Item_82714F60 *item, int a);
extern Item_82714F60 *fn_82714C58(void *mem, Context_82714F60 *ctx, int a);

void fn_82714F60(Self_82714F60 *self)
{
    int arg;
    Item_82714F60 *item;
    Item_82714F60 *found;
    void *mem;

    arg = 0;
    if (self->count >= 1) {
        arg = fn_826957D0(self, 0);
        arg = fn_826AE1D8(self->ctx, arg);
    }
    if (self->iface != 0 && self->iface->vt->GetType(self->iface) == 0x15) {
        found = self->iface ? (Item_82714F60 *)((char *)self->iface - 0x10) : 0;
        if (found != 0) {
            found->refs = (found->refs + 1) & 0x8fffffff;
        }
        item = found;
        fn_82714530(item, arg);
    } else {
        Item_82714F60 *created;

        mem = fn_8267B890(self->ctx->owner->heap, 0x34, 0);
        created = mem != 0 ? fn_82714C58(mem, self->ctx, arg) : 0;
        item = created;
    }
    fn_82696BC8(self->f4, item);
    if (item != 0) {
        fn_826824B0(item);
    }
}
