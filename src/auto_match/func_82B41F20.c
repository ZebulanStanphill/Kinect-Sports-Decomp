typedef struct Handle_82B41F20 {
    unsigned int obj;
    unsigned int bits;
} Handle_82B41F20;

typedef struct Entry_82B41F20 {
    unsigned int pad0[4];
    unsigned int f10;
    unsigned int pad14;
    Handle_82B41F20 *f18;
    unsigned int pad1c[3];
} Entry_82B41F20;

typedef struct Ctx_82B41F20 {
    unsigned int pad0;
    unsigned int f4;
    unsigned int pad8;
    Entry_82B41F20 *entries;
    unsigned int pad10[6];
    unsigned int f28;
    unsigned char pad2c[0x258 - 0x2c];
    unsigned int f258;
    unsigned char pad25c[0x318 - 0x25c];
    unsigned int f318;
} Ctx_82B41F20;

extern char *fn_82ABDD90(Ctx_82B41F20 *c, int a, int b, int d);

static __forceinline int HandleType_82B41F20(unsigned int bits)
{
    return bits & 3;
}

int fn_82B41F20(Ctx_82B41F20 *c, Handle_82B41F20 h, unsigned int idx, unsigned int sub,
                unsigned int key)
{
    Entry_82B41F20 *e;
    unsigned int flags;
    unsigned int n;
    unsigned int v;
    unsigned int w;
    char *base;
    Handle_82B41F20 *tab;
    Handle_82B41F20 o;

    if (h.obj == 0)
        return 0;
    e = &c->entries[idx];
    if (e->f10 == 0)
        return 0;
    flags = c->f28;
    if ((flags & 0x50000) != 0) {
        if ((flags & 0x10000) != 0) {
            n = c->f318;
            if (n == 0)
                n = 0x20;
            if (idx >= n)
                return 0;
        } else {
            if (idx >= c->f258 && idx < c->f258 + 0xc)
                return 0;
        }
    }
    if (HandleType_82B41F20(h.bits) == 0) {
        if ((h.bits >> 17) == idx && ((h.bits >> 2) & 0x3fff) == sub)
            return 0;
    } else if (HandleType_82B41F20(h.bits) == 1) {
        tab = e->f18;
        if (tab != 0) {
            v = c->f4;
            if (key != ((v & 1) ? 0 : v)) {
                o = tab[sub];
                if (HandleType_82B41F20(o.bits) == 1 && h.obj == o.obj &&
                    ((o.bits ^ h.bits) & 0xfffc) == 0)
                    return 0;
            }
        }
    } else {
        return 1;
    }
    if (HandleType_82B41F20(h.bits) == 1 && (*(unsigned int *)(h.obj + 8) & 0x3f80) == 0x3800) {
        base = fn_82ABDD90(c, 0x70, 0, 1);
        w = *(unsigned int *)(base + (h.obj - 8));
        if (idx == (w & 0x7fff) && sub == ((w >> 15) & 0x3fff))
            return 0;
    }
    return 1;
}
