typedef struct Iface_8289A470 Iface_8289A470;
typedef struct Item_8289A470 Item_8289A470;

extern "C" void fn_8288BB90(struct Key_8289A470 *key, void *from);
extern "C" void fn_82240D08(struct Key_8289A470 *key);

struct Key_8289A470 {
    char data[16];

    Key_8289A470(void *from)
    {
        fn_8288BB90(this, from);
    }

    ~Key_8289A470()
    {
        fn_82240D08(this);
    }
};

typedef struct Local_8289A470 {
    char pad0[8];
    unsigned char list[1]; /* 0x08 */
} Local_8289A470;

typedef struct Remote_8289A470 {
    char pad0[0xc];
    unsigned char listC[0x1c]; /* 0x0c */
    unsigned char list28[1];   /* 0x28 */
} Remote_8289A470;

typedef struct Vtable_8289A470 {
    void *pad0;
    Iface_8289A470 *(*get4)(Iface_8289A470 *self);
    void *pad8[2];
    Local_8289A470 *(*get10)(Iface_8289A470 *self);
    Remote_8289A470 *(*get14)(Iface_8289A470 *self);
    void *pad18[4];
    void (*bind)(Iface_8289A470 *self, int slot, Key_8289A470 *key); /* 0x28 */
    void *pad2c[12];
    unsigned char (*owns)(Iface_8289A470 *self, int slot, void *ctx); /* 0x5c */
} Vtable_8289A470;

struct Iface_8289A470 {
    Vtable_8289A470 *vt;
};

typedef struct State_8289A470 {
    char pad0[0x14];
    int value[4]; /* 0x14 */
    char pad24[0x10];
    unsigned char dirty[4]; /* 0x34 */
} State_8289A470;

typedef struct Source_8289A470 {
    char pad0[0xc];
    char key[4]; /* 0x0c */
} Source_8289A470;

typedef struct Object_8289A470 {
    char pad0[4];
    char ctx[0x14];        /* 0x04 */
    void *session;         /* 0x18 */
    State_8289A470 *state; /* 0x1c */
    Iface_8289A470 *src;   /* 0x20 */
    char pad24[4];
    void *manager; /* 0x28 */
} Object_8289A470;

extern "C" int fn_8240D928(Item_8289A470 *item);
extern "C" unsigned char fn_82897BA8(void *session);
extern "C" void fn_82898308(unsigned char *list, int slot, Key_8289A470 *key, int flags);
extern "C" void fn_82898A38(Object_8289A470 *o, int slot);
extern "C" void fn_828A1318(void *manager, Object_8289A470 *o);

static __forceinline Iface_8289A470 *Get4(Object_8289A470 *o)
{
    if (o->src != 0)
        return o->src->vt->get4(o->src);
    return 0;
}

static __forceinline Local_8289A470 *Get10(Object_8289A470 *o)
{
    if (o->src != 0)
        return o->src->vt->get10(o->src);
    return 0;
}

static __forceinline Remote_8289A470 *Get14(Object_8289A470 *o)
{
    if (o->src != 0)
        return o->src->vt->get14(o->src);
    return 0;
}

extern "C" void fn_8289A470(Object_8289A470 *o, Item_8289A470 *item, Source_8289A470 *source)
{
    if (Get4(o) != 0) {
        Iface_8289A470 *p = Get4(o);
        int slot = fn_8240D928(item);
        Key_8289A470 key(source != 0 ? source->key : o->ctx);
        p->vt->bind(p, slot, &key);
        if (!p->vt->owns(p, slot, o->ctx)) {
            State_8289A470 *state;
            int i;
            if (!fn_82897BA8(o->session)) {
                fn_828A1318(o->manager, o);
            } else {
                slot = fn_8240D928(item);
                state = o->state;
                for (i = 0; i < 4; i++) {
                    state->value[i] = 0;
                    state->dirty[i] = 1;
                }
                fn_82898A38(o, slot);
            }
        }
    } else if (Get10(o) != 0) {
        Local_8289A470 *p = Get10(o);
        int slot = fn_8240D928(item);
        Key_8289A470 key(source != 0 ? source->key : o->ctx);
        fn_82898308(p->list, slot, &key, 0);
    } else if (Get14(o) != 0) {
        Remote_8289A470 *p = Get14(o);
        int slot = fn_8240D928(item);
        Key_8289A470 key(source != 0 ? source->key : o->ctx);
        fn_82898308(p->list28, slot, &key, 0);
        fn_82898308(p->listC, slot, &key, 0);
    }
}
