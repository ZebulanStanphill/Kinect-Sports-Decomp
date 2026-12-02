typedef struct Iface_8289A1C8 Iface_8289A1C8;
typedef struct Object_8289A1C8 Object_8289A1C8;
typedef struct Local_8289A1C8 Local_8289A1C8;
typedef struct Remote_8289A1C8 Remote_8289A1C8;

typedef struct Vtable_8289A1C8 {
    void *pad0;
    Iface_8289A1C8 *(*get4)(Iface_8289A1C8 *);
    void *pad8[2];
    Local_8289A1C8 *(*get10)(Iface_8289A1C8 *);
    Remote_8289A1C8 *(*get14)(Iface_8289A1C8 *);
    void *pad18[2];
    void (*reset)(Iface_8289A1C8 *, int slot);
    void *pad24;
    void (*assign)(Iface_8289A1C8 *, int slot, void *owner);
} Vtable_8289A1C8;

struct Iface_8289A1C8 {
    Vtable_8289A1C8 *vt;
    unsigned char used[1];
};

struct Local_8289A1C8 {
    char pad0[4];
    unsigned char active[4]; /* 0x04 */
    unsigned char list[1];   /* 0x08 */
};

struct Remote_8289A1C8 {
    char pad0[4];
    unsigned char used[1];   /* 0x04 */
    unsigned char active[4]; /* 0x05 */
    char pad9[3];
    unsigned char listC[0x1c]; /* 0x0c */
    unsigned char list28[1];   /* 0x28 */
};

struct Object_8289A1C8 {
    char pad0[4];
    char ctx[0x14];
    void *session; /* 0x18 */
    char pad1C[4];
    Iface_8289A1C8 *src; /* 0x20 */
    char pad24[4];
    void *manager; /* 0x28 */
};
typedef struct Item_8289A1C8 Item_8289A1C8;

extern int fn_8240D928(Item_8289A1C8 *item);
extern void *fn_8236D750(void *session);
extern unsigned char fn_82898C40(char *ctx, int a, void *owner, int b);
extern void fn_828A1318(void *manager, Object_8289A1C8 *o);
extern void fn_82898308(unsigned char *list, int slot, void *owner, int flags);

static __forceinline Iface_8289A1C8 *Get4(Object_8289A1C8 *o)
{
    if (o->src != 0)
        return o->src->vt->get4(o->src);
    return 0;
}

static __forceinline Local_8289A1C8 *Get10(Object_8289A1C8 *o)
{
    if (o->src != 0)
        return o->src->vt->get10(o->src);
    return 0;
}

static __forceinline Remote_8289A1C8 *Get14(Object_8289A1C8 *o)
{
    if (o->src != 0)
        return o->src->vt->get14(o->src);
    return 0;
}

void fn_8289A1C8(Object_8289A1C8 *o, Item_8289A1C8 *item)
{
    if (Get4(o) != 0) {
        Iface_8289A1C8 *p = Get4(o);
        int slot = fn_8240D928(item);
        void *owner;
        if ((unsigned int)slot < 4) {
            p->vt->reset(p, slot);
            p->vt->assign(p, slot, fn_8236D750(o->session));
            p->used[slot / 8] &= ~(1 << (slot % 8));
            owner = fn_8236D750(o->session);
            if (fn_82898C40(o->ctx, 0, owner, 0) == 0)
                fn_828A1318(o->manager, o);
        }
    } else if (Get10(o) != 0) {
        Local_8289A1C8 *p = Get10(o);
        int slot = fn_8240D928(item);
        void *owner;
        if ((unsigned int)slot < 4) {
            p->active[slot] = 0;
            owner = fn_8236D750(o->session);
            fn_82898308(p->list, slot, owner, 0);
        }
    } else if (Get14(o) != 0) {
        Remote_8289A1C8 *p = Get14(o);
        int slot = fn_8240D928(item);
        void *owner;
        if ((unsigned int)slot < 4) {
            owner = fn_8236D750(o->session);
            fn_82898308(p->listC, slot, owner, 0);
            owner = fn_8236D750(o->session);
            fn_82898308(p->list28, slot, owner, 0);
            p->active[slot] = 0;
            p->used[slot / 8] &= ~(1 << (slot % 8));
        }
    }
}
