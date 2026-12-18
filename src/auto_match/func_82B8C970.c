typedef struct Def_82B8C970 Def_82B8C970;
typedef struct Block_82B8C970 Block_82B8C970;

typedef struct Use_82B8C970 {
    unsigned pad0 : 4;
    unsigned nsrc : 3;
    unsigned pad7 : 12;
    unsigned sel : 8;
    unsigned pad27 : 5;
    struct Use_82B8C970 *f4;
    struct Use_82B8C970 *next;
    Block_82B8C970 *block;
    Def_82B8C970 *def;
} Use_82B8C970;

struct Block_82B8C970 {
    unsigned w0;
    Use_82B8C970 *uses;
};

struct Def_82B8C970 {
    int f0;
    Use_82B8C970 *uses;
    unsigned pad0 : 8;
    unsigned flag : 1;
    unsigned pad9 : 1;
    unsigned cnt : 3;
    unsigned pad13 : 5;
    unsigned kind : 7;
    unsigned pad25 : 7;
    char pad[0x2c - 0xc];
    Use_82B8C970 *slots[7];
};

typedef struct Vec_82B8C970 {
    unsigned f0;
    unsigned f4;
} Vec_82B8C970;

typedef struct Items_82B8C970 {
    char pad[8];
    int n;
    int cap;
    Def_82B8C970 *items[1];
} Items_82B8C970;

typedef struct Ctx_82B8C970 {
    char pad[0x28c];
    int f28c;
    char pad2[4];
    Vec_82B8C970 *vec;
} Ctx_82B8C970;

typedef struct Res_82B8C970 {
    char pad[8];
    unsigned w8;
    char pad2[6];
    unsigned short f12;
} Res_82B8C970;

extern Items_82B8C970 *fn_82AD6090(Vec_82B8C970 *v, int n);
extern unsigned short fn_82ADD120(Def_82B8C970 *d);
extern void fn_82B16698(Ctx_82B8C970 *c, Block_82B8C970 *b, Vec_82B8C970 *v);
extern Res_82B8C970 *fn_82B255B0(Ctx_82B8C970 *c, Def_82B8C970 *d, int x);
extern void fn_82B8AC10(Ctx_82B8C970 *c, Def_82B8C970 *d, int x, int y);

static int notNull(void *p)
{
    if (p)
        return 1;
    return 0;
}

static int lt(unsigned a, unsigned b)
{
    if (a < b)
        return 1;
    return 0;
}

void fn_82B8C970(Ctx_82B8C970 *c, Block_82B8C970 *b, int lane)
{
    unsigned acc;
    Use_82B8C970 **s;
    Items_82B8C970 *it;
    Def_82B8C970 *d;
    Vec_82B8C970 *v;
    unsigned n;
    unsigned j;
    unsigned mask;
    unsigned k;
    Use_82B8C970 *u;
    Res_82B8C970 *r;
    Def_82B8C970 *dd;

    for (u = b->uses; notNull(u); u = u->next) {
        dd = u->def;
        if (dd != 0 && dd->kind == 0x6e && u->nsrc != 0) {
            d = dd;
            goto found;
        }
    }
    d = 0;
found:
    if (d != 0) {
        mask = 0;
        for (u = d->uses; notNull(u); u = u->next) {
            if (u->def != 0) {
                n = u->nsrc;
                if (n != 0) {
                    acc = 0;
                    for (k = 0; k < u->nsrc; k++)
                        acc = 1 << ((u->sel >> (k * 2)) & 3) | acc;
                    mask = acc | mask;
                }
            }
        }
        for (j = 0, s = d->slots; lt(j, d->cnt); j++, s++) {
            if ((*s)->block == b && (int)(*(unsigned *)*s >> 5 & 3) == lane) {
                if ((1 << j & mask) != 0) {
                    return;
                }
                r = fn_82B255B0(c, d, c->f28c);
                if (r != 0) {
                    if ((unsigned char)d->flag != 0) {
                        r->w8 = r->w8 | 0x800000;
                        r->f12 = fn_82ADD120(d);
                        v = c->vec;
                        if ((v->f4 & 1) == 0) {
                            it = (Items_82B8C970 *)((v->f0 & 0xfffffffe) - 4);
                            if (it != 0 && (unsigned)it->n + 1 <= (unsigned)it->cap)
                                goto append;
                        }
                        it = fn_82AD6090(v, 1);
                    append:
                        {
                            Def_82B8C970 **slot = &it->items[it->n++];
                            *slot = (Def_82B8C970 *)r;
                        }
                    }
                    fn_82B8AC10(c, d, c->f28c, 1);
                }
                break;
            }
        }
    }
    fn_82B16698(c, b, c->vec);
}
