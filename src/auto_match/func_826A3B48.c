typedef struct Var_826A3B48 {
    unsigned char type;
    int pad;
    int value;
    int pad2;
} Var_826A3B48;

typedef struct Iface_826A3B48 Iface_826A3B48;
typedef struct Ctx_826A3B48 Ctx_826A3B48;

typedef struct IfaceVt_826A3B48 {
    void *s0;
    void *s4;
    int (*GetType)(Iface_826A3B48 *);
    void (*Init)(Iface_826A3B48 *, Ctx_826A3B48 *, void *, Var_826A3B48 *, unsigned char *);
    void *s10[12];
    unsigned char (*Check)(Iface_826A3B48 *);
} IfaceVt_826A3B48;

struct Iface_826A3B48 {
    IfaceVt_826A3B48 *vt;
};

typedef struct Obj_826A3B48 {
    void *vt0;
    int x4;
    unsigned int refs;
    int xc;
    Iface_826A3B48 iface;
} Obj_826A3B48;

typedef struct Sub_826A3B48 {
    char pad[0x250];
    char area[0x38];
    void *alloc;
} Sub_826A3B48;

struct Ctx_826A3B48 {
    char pad[0x78];
    Sub_826A3B48 *sub;
};

typedef struct Self_826A3B48 {
    int x0;
    int x4;
    Iface_826A3B48 *obj;
    int pad[3];
    Ctx_826A3B48 *ctx;
    int mode;
} Self_826A3B48;

extern void *fn_8267B890(void *, int, int);
extern void fn_826824B0(Obj_826A3B48 *);
extern unsigned char *fn_826957D0(Self_826A3B48 *, int);
extern void fn_82696330(Var_826A3B48 *);
extern void fn_82696BC8(int, Obj_826A3B48 *);
extern float fn_826972E0(unsigned char *, Ctx_826A3B48 *);
extern void fn_826A1A78(Obj_826A3B48 *, Self_826A3B48 *);
extern Obj_826A3B48 *fn_826A2AB8(void *, Ctx_826A3B48 *);
extern void fn_826A2CB0(Obj_826A3B48 *, int);

void fn_826A3B48(Self_826A3B48 *self)
{
    Obj_826A3B48 *p;
    Var_826A3B48 v;
    unsigned char flag;
    unsigned char *c;
    unsigned char b;
    Ctx_826A3B48 *ctx;
    void *mem;

    if (self->obj == 0 ||
        self->obj->vt->GetType(self->obj) != 7 ||
        self->obj->vt->Check(self->obj) != 0) {
        mem = fn_8267B890(self->ctx->sub->alloc, 0x48, 0);
        if (mem != 0) {
            p = fn_826A2AB8(mem, self->ctx);
        } else {
            p = 0;
        }
    } else {
        if (self->obj != 0) {
            p = (Obj_826A3B48 *)((char *)self->obj - 0x10);
        } else {
            p = 0;
        }
        if (p != 0) {
            p->refs = (p->refs + 1) & 0x8fffffff;
        }
    }
    v.type = 4;
    flag = 1;
    v.value = 0;
    p->iface.vt->Init(&p->iface, self->ctx, self->ctx->sub->area, &v, &flag);
    fn_82696330(&v);
    if (self->mode != 0) {
        if (self->mode == 1) {
            c = fn_826957D0(self, 0);
            b = (*c == 3 || *c == 4);
            if (b) {
                ctx = self->ctx;
                fn_826A2CB0(p, (int)fn_826972E0(fn_826957D0(self, 0), ctx));
                goto done;
            }
        }
        fn_826A1A78(p, self);
    }
done:
    fn_82696BC8(self->x4, p);
    fn_826824B0(p);
}
