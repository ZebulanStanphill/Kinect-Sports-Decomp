typedef struct Lock_82A51E78 {
    struct LVT_82A51E78 *vt;
} Lock_82A51E78;

typedef struct LVT_82A51E78 {
    void *s0;
    void *s1;
    void (*f8)(Lock_82A51E78 *);
    void *sc;
    void *s10;
    void (*f14)(Lock_82A51E78 *);
} LVT_82A51E78;

typedef struct Dev_82A51E78 {
    struct DVT_82A51E78 *vt;
} Dev_82A51E78;

typedef struct DVT_82A51E78 {
    char pad[0x48];
    int (*f48)(Dev_82A51E78 *, int);
} DVT_82A51E78;

typedef struct Mgr_82A51E78 {
    char pad[0x24];
    unsigned f24;
    unsigned f28;
    Lock_82A51E78 f2c;
    char pad1[0xb0 - 0x30];
    Dev_82A51E78 *fb0;
    char pad2[0x248 - 0xb4];
    unsigned f248;
} Mgr_82A51E78;

typedef struct Sink_82A51E78 {
    struct SVT_82A51E78 *vt;
} Sink_82A51E78;

typedef struct SVT_82A51E78 {
    void *s0;
    void (*f4)(Sink_82A51E78 *, int, int);
} SVT_82A51E78;

typedef struct Link_82A51E78 {
    struct Obj_82A51E78 *owner;
    struct Link_82A51E78 *next;
} Link_82A51E78;

typedef struct Head_82A51E78 {
    char pad[0x50];
    char f50[0x18];
    Link_82A51E78 *f68;
} Head_82A51E78;

typedef struct Ent_82A51E78 {
    int pad;
    Head_82A51E78 *f4;
    Sink_82A51E78 **f8;
} Ent_82A51E78;

typedef struct Ctx_82A51E78 {
    unsigned f0;

    struct {
        int pad;

        struct {
            char pad[0x44];
            unsigned f44;
        } *f4;
    } *f4;
} Ctx_82A51E78;

typedef struct Obj_82A51E78 {
    struct {
        char pad[0x64];
        int (*f64)(struct Obj_82A51E78 *, unsigned);
    } *vt;

    int f4;
    char f8[0x20];
    unsigned f28;
    int pad2;
    Mgr_82A51E78 *f30;
    char pad3[0x40 - 0x34];
    unsigned f40;
    unsigned f44;
    char pad4[0x80 - 0x48];
    int f80;
} Obj_82A51E78;

extern Ent_82A51E78 *fn_82A40BA8(void *);
extern void fn_82A47B28(void *, Link_82A51E78 *);
extern void fn_82A403E8(Mgr_82A51E78 *, Sink_82A51E78 *);
extern void fn_82A51260(Ent_82A51E78 *);
extern void fn_82A4F4E0(Ent_82A51E78 *);
extern int fn_82A51990(Obj_82A51E78 *, Ctx_82A51E78 *);
extern void fn_82A403F0(Mgr_82A51E78 *);

static __forceinline Link_82A51E78 *FindLink(Head_82A51E78 *h, Obj_82A51E78 *o)
{
    Link_82A51E78 *l;
    for (l = h->f68; l != 0; l = l->next) {
        if (l->owner == o)
            return l;
    }
    return 0;
}

int fn_82A51E78(Obj_82A51E78 *o, Ctx_82A51E78 *ctx)
{
    Ent_82A51E78 *e;
    int hr;
    unsigned n;
    o->f30->f2c.vt->f8(&o->f30->f2c);
    if (ctx == 0)
        ctx = (Ctx_82A51E78 *)&o->f30->f248;
    if (o->f4 != 1) {
        {
            Mgr_82A51E78 *m = o->f30;
            int c = o->f80 != 0;
            m->f24 = m->f24 - c;
        }
        o->f30->f28 = o->f30->f28 - o->f28;
    }
    while ((e = fn_82A40BA8(o->f8)) != 0) {
        Head_82A51E78 *h = e->f4;
        void *lst = h->f50;
        fn_82A47B28(lst, FindLink(h, o));
        (*e->f8)->vt->f4(*e->f8, 0, 0x1337f001);
        fn_82A403E8(o->f30, *e->f8);
        fn_82A51260(e);
        fn_82A4F4E0(e);
    }
    n = ctx->f0 == 0 ? o->f40 : ctx->f4->f4->f44;
    if (n != o->f44) {
        hr = o->vt->f64(o, n);
        if (hr < 0)
            goto done;
    }
    hr = fn_82A51990(o, ctx);
    if (hr >= 0) {
        hr = o->f30->fb0->vt->f48(o->f30->fb0, 0x1337f001);
        if (hr >= 0 && o->f4 != 1) {
            o->f30->f24 = (o->f80 != 0) + o->f30->f24;
            o->f30->f28 = o->f28 + o->f30->f28;
        }
    }
done:
    o->f30->f2c.vt->f14(&o->f30->f2c);
    fn_82A403F0(o->f30);
    return hr;
}
