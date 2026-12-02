typedef struct Ent_82340BD8 {
    int key;
    int f4;
    int f8;
    int fc;
    int f10;
    unsigned f14;
    unsigned f18;
} Ent_82340BD8;

typedef struct V_82340BD8 {
    char pad[0x40];
    unsigned f40;
} V_82340BD8;

typedef struct W_82340BD8 {
    char pad[0xa0];
    int f_a0;
} W_82340BD8;

typedef struct Z_82340BD8 {
    char pad[0xc];
    W_82340BD8 *fc;
} Z_82340BD8;

typedef struct U_82340BD8 {
    char pad[0x100];
    unsigned *tab;
} U_82340BD8;

typedef struct Y_82340BD8 {
    char pad0[0x74];
    U_82340BD8 *f74;
    char pad1[0x1a0 - 0x78];
    Z_82340BD8 *f1a0;
} Y_82340BD8;

typedef struct X_82340BD8 {
    Ent_82340BD8 *begin;
    Ent_82340BD8 *end;
    char pad[0x8];
    Y_82340BD8 *f10;
    char pad2[0x8];
    int f1c;
} X_82340BD8;

typedef struct Ctx_82340BD8 {
    X_82340BD8 *x;
} Ctx_82340BD8;

extern unsigned char fn_828EA608(U_82340BD8 *u);
extern int fn_823400C8(Ent_82340BD8 *e);

int fn_82340BD8(Ctx_82340BD8 *c, int key, unsigned val)
{
    int v;
    U_82340BD8 *u;
    U_82340BD8 *u2;
    Ent_82340BD8 *p;
    X_82340BD8 *x;
    Ent_82340BD8 *e;
    unsigned *t;
    int idx;
    x = c->x;
    v = x->f10->f1a0->fc->f_a0;
    if (v == 0 || ((V_82340BD8 *)v)->f40 != 1) {
        u2 = c->x->f10->f74;
        if (u2 != 0 && fn_828EA608(u2))
            u = u2;
        else
            u = 0;
        if (u != 0) {
            e = c->x->end;
            for (p = c->x->begin; p != e && p->key != key; p++) {
            }
            p->f18 = val;
            if (c->x->f1c != 0)
                idx = p->f14;
            else
                idx = fn_823400C8(p);
            t = u->tab;
            if (t[idx] != p->f18)
                t[idx] = p->f18;
            return 1;
        }
    }
    return 0;
}
