typedef struct Item {
    unsigned int flags;
    unsigned int n4;
    unsigned int *a8;
    unsigned int cnt;
    unsigned int *a10;
    char pad14[0x28];
    int f3c;
} Item;

typedef struct Rec {
    char pad0[0x48];
    int f48;
} Rec;

typedef struct Comp {
    char pad0[0x14];
    Rec **recs;
    Item **items;
    char pad1c[0xaf];
    unsigned char fcb;
    char padcc[0x38];
    Item *cur;
} Comp;

extern int fn_82975B00(Comp *, int, int, const char *, ...);

static int Contains3(Item *it, unsigned int val)
{
    unsigned int i;
    for (i = 0; i < 3; i++) {
        if (it->a8[i] == val) {
            return 1;
        }
    }
    return 0;
}

static int HasDup(Comp *c)
{
    unsigned int i;
    for (i = 0; i < 3; i++) {
        if (c->cur->a8[i] == c->cur->a8[3]) {
            return 1;
        }
    }
    return 0;
}

int fn_82996E58(Comp *c)
{
    Item *it = c->cur;
    unsigned int *src;
    Rec **recs;
    Rec *r;
    Item *p;
    Item *a;
    Item *b;
    unsigned int v;
    int head;
    unsigned int found;
    unsigned int i;
    unsigned int k;
    unsigned int nb;
    unsigned int na;
    unsigned int q;
    unsigned int ia;
    unsigned int ib;
    int ok;
    unsigned int *pp;

    if ((it->flags & 0xfffff) == 4 && it->n4 == 4) {
        src = it->a8;
        recs = c->recs;
        v = src[3];
        r = recs[v];
        if (HasDup(c)) {
            goto done;
        }
        head = r->f48;
        found = -1;
        if (head != -1) {
            p = c->items[head];
            if ((p->flags & 0xfff00000) == 0x10000000) {
                for (k = 0; k < p->cnt; k++) {
                    if (v == p->a10[k]) {
                        found = p->a8[k];
                    }
                }
            }
        }
        if (Contains3(it, found)) {
            goto done;
        }
        for (i = 0, pp = src; i < 3; i++, pp++) {
            int e = recs[*pp]->f48;
            if (e == -1) {
                continue;
            }
            b = c->items[head];
            a = c->items[e];
            if (((b->flags ^ a->flags) & 0xfff00000) != 0) {
                continue;
            }
            nb = b->flags & 0xfffff;
            na = a->flags & 0xfffff;
            if (nb == 0 || na == 0) {
                continue;
            }
            q = b->n4 / nb;
            if (q != a->n4 / na || nb != b->cnt || na != a->cnt) {
                continue;
            }
            ia = -1;
            for (k = 0; k < a->cnt; k++) {
                if (a->a10[k] == *pp) {
                    ia = k;
                    break;
                }
            }
            ib = -1;
            for (k = 0; k < a->cnt; k++) {
                if (b->a10[k] == v) {
                    ib = k;
                    break;
                }
            }
            if (ib == -1 || ia == -1) {
                continue;
            }
            ok = 1;
            for (k = 0; k < q; k++) {
                if (b->a8[ib + k * nb] != a->a8[ia + k * na]) {
                    ok = 0;
                }
            }
            if (ok) {
                c->cur->flags = 0x11000003;
                c->cur->n4 = 3;
                c->cur->cnt = 3;
                return 0;
            }
        }
        fn_82975B00(c, it->f3c, 0x11c0, "Clip must be from a 3 vector in ps_1_%i", c->fcb);
    } else {
        fn_82975B00(c, it->f3c, 0x12d4, "internal error: malformed clip found");
    }
    return 0x80004005;
done:
    it->flags = 0x11000003;
    return 0;
}
