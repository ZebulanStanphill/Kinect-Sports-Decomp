typedef struct Rec_8294BB48 {
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
    unsigned int fc;
    unsigned int f10;
    int f14;
    int f18;
} Rec_8294BB48;

typedef struct Entry_8294BB48 {
    unsigned int header;
    int f4;
    int *a;
    int fc;
    int *b;
} Entry_8294BB48;

typedef struct Ctx_8294BB48 {
    char pad0[0x14];
    Rec_8294BB48 **table;
    Entry_8294BB48 **list;
    char pad1c[0x100 - 0x1c];
    unsigned int count;
    Entry_8294BB48 *cur;
} Ctx_8294BB48;

extern int fn_829646C8(Ctx_8294BB48 *c, unsigned int a, unsigned int b, unsigned int d);
extern int fn_829647E8(Ctx_8294BB48 *c, Rec_8294BB48 *r);

int fn_8294BB48(Ctx_8294BB48 *c)
{
    unsigned int hdr;
    unsigned int n;
    unsigned int i;
    unsigned int j;
    unsigned int pass;
    int found;
    unsigned int idx;
    int v;
    Entry_8294BB48 *e;
    Rec_8294BB48 *r1;
    Rec_8294BB48 *r2;

    hdr = c->cur->header;
    n = hdr & 0xfffff;
    if ((hdr & 0xfff00000) != 0x20800000)
        return 1;

    found = 0;
    pass = 0;
    do {
        i = 0;
        if (n != 0) {
            do {
                r1 = c->table[c->cur->b[i]];
                r2 = c->table[c->cur->a[pass * n + i]];
                if (r2->f4 != r1->f4 || r2->f8 != r1->f8 ||
                    r2->fc != r1->fc || r2->f10 != r1->f10)
                    break;
                i++;
            } while (i < n);
        }
        if (i != n) {
            idx = fn_829646C8(c, (n & 0xfffff) | (1 << 28), n, n);
            if (idx == -1)
                return 0x8007000e;
            e = c->list[idx];
            j = 0;
            if (n != 0) {
                do {
                    e->a[j] = c->cur->a[pass * n + j];
                    v = fn_829647E8(c, c->table[c->cur->b[j]]);
                    c->cur->a[pass * n + j] = v;
                    e->b[j] = v;
                    if (e->b[j] == -1)
                        return 0x8007000e;
                    c->table[e->b[j]]->f14 = c->table[e->a[j]]->f14;
                    c->table[e->b[j]]->f18 = c->table[e->a[j]]->f18;
                    j++;
                } while (j < n);
            }
            while (idx > c->count ||
                   (idx != 0 && (c->list[idx - 1]->header & 0xfff00000) == 0x20800000)) {
                c->list[idx] = c->list[idx - 1];
                idx--;
            }
            c->list[idx] = e;
            found = 1;
            c->count++;
        }
        pass++;
    } while (pass < 2);
    return !found;
}
