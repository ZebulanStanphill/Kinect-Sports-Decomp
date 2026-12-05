typedef struct Ent_82340CC8 {
    int key;
    int f4;
    int f8;
    int fc;
    int f10;
    int index;
    int f18;
} Ent_82340CC8;

typedef struct Table_82340CC8 {
    char pad[0x100];
    int *tab;
} Table_82340CC8;

typedef struct Y_82340CC8 {
    char pad[0x74];
    Table_82340CC8 *table;
} Y_82340CC8;

typedef struct X_82340CC8 {
    Ent_82340CC8 *begin;
    Ent_82340CC8 *end;
    char pad[0x8];
    Y_82340CC8 *f10;
    char pad2[0x8];
    int f1c;
} X_82340CC8;

typedef struct Ctx_82340CC8 {
    X_82340CC8 *x;
} Ctx_82340CC8;

extern unsigned char fn_828EA608(Table_82340CC8 *u);
extern int fn_823400C8(Ent_82340CC8 *e);

int fn_82340CC8(Ctx_82340CC8 *c, int key)
{
    Table_82340CC8 *u;
    Table_82340CC8 *u2;
    Ent_82340CC8 *p;
    Ent_82340CC8 *e;
    int idx;

    u2 = c->x->f10->table;
    if (u2 != 0 && fn_828EA608(u2))
        u = u2;
    else
        u = 0;
    if (u != 0) {
        e = c->x->end;
        for (p = c->x->begin; p != e && p->key != key; p++) {
        }
        if (c->x->f1c != 0)
            idx = p->index;
        else
            idx = fn_823400C8(p);
        return u->tab[idx];
    }
    return 0;
}
