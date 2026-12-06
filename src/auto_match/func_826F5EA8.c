typedef struct Rc_826F5EA8 {
    int pad[2];
    int count;
} Rc_826F5EA8;

typedef struct Ctx_826F5EA8 {
    char pad[0x78];
    int m78;
} Ctx_826F5EA8;

typedef struct Iface_826F5EA8 {
    struct IfaceVt_826F5EA8 *vt;
} Iface_826F5EA8;

struct IfaceVt_826F5EA8 {
    void *f[23];
    Ctx_826F5EA8 *(*f5c)(Iface_826F5EA8 *);
};

typedef struct Target_826F5EA8 {
    struct TargetVt_826F5EA8 *vt;
} Target_826F5EA8;

struct TargetVt_826F5EA8 {
    void *f[60];
    void (*ff0)(Target_826F5EA8 *, int, int);
};

typedef struct Self_826F5EA8 {
    char pad[0x68];
    Iface_826F5EA8 *m68;
} Self_826F5EA8;

extern void fn_826944C8(Rc_826F5EA8 *);
extern Rc_826F5EA8 *fn_82694700(int, int);
extern Target_826F5EA8 *fn_82695370(char *, Ctx_826F5EA8 *);
extern void fn_82696330(char *);
extern unsigned char fn_826B44A0(Ctx_826F5EA8 *, Rc_826F5EA8 **, char *, int, int, int, int);

int fn_826F5EA8(Self_826F5EA8 *self, int key, int a, int b)
{
    Ctx_826F5EA8 *c;
    Rc_826F5EA8 *rc;
    Target_826F5EA8 *t;
    unsigned char ok;
    char buf[16];

    if (self->m68 == 0) {
        return 0;
    }
    c = self->m68->vt->f5c(self->m68);
    buf[0] = 0;
    rc = fn_82694700(c->m78 + 0x254, key);
    rc->count = rc->count + 1;
    ok = fn_826B44A0(c, &rc, buf, 0, 0, 0, 0);
    {
        Rc_826F5EA8 *r = rc;
        if (--r->count == 0) {
            fn_826944C8(r);
        }
    }
    if (ok != 0 && (t = fn_82695370(buf, c)) != 0) {
        t->vt->ff0(t, a, b);
        fn_82696330(buf);
        return 1;
    }
    fn_82696330(buf);
    return 0;
}
