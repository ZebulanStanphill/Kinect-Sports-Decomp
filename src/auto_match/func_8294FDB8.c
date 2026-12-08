typedef struct Ent_8294FDB8 {
    int pad0;
    int idx;
    int f8;
    int fc;
    int f10;
    int pad14[3];
    double d20;
    char pad28[0x10];
    int f38;
    unsigned f3c;
} Ent_8294FDB8;

typedef struct Def_8294FDB8 {
    int pad0;
    unsigned flags;
} Def_8294FDB8;

typedef struct Rec_8294FDB8 {
    unsigned flags;
    int pad4;
    int *arr;
} Rec_8294FDB8;

typedef struct Ctx_8294FDB8 {
    char pad0[0x10];
    Def_8294FDB8 **defs;
    Ent_8294FDB8 **ents;
    char pad1[0x104 - 0x18];
    Rec_8294FDB8 *rec;
} Ctx_8294FDB8;

extern int fn_8294AC48(Ctx_8294FDB8 *c, Rec_8294FDB8 *rec, char *tbl, void *b80, int *a60, void *bc0,
                       int *a70, int k, int m);
extern void fn_82963FA8(Ent_8294FDB8 *dst, Ent_8294FDB8 *src);
extern int fn_82964628(Ctx_8294FDB8 *c, int a, int b, int e, double d);
extern char lbl_82036970[];
extern double lbl_82005710;
extern double lbl_8200E890;

int fn_8294FDB8(Ctx_8294FDB8 *c)
{
    struct {
        int a60[4];
        int a70[4];
        char b80[0x40];
        char bc0[0x10];
        int ad0[36];
    } L;

    int r;
    unsigned off;
    Ent_8294FDB8 *e;
    Ent_8294FDB8 *e2;
    int flag;
    int x;
    int n;
    double kk;

    L.a70[2] = 2;
    L.a60[0] = 0;
    L.a70[0] = 0;
    L.a70[1] = 1;
    L.a70[3] = 3;
    if ((c->rec->flags & 0xfffff) != 1) {
    fail:
        return 1;
    }
    {
        r = fn_8294AC48(c, c->rec, lbl_82036970 - 0x120, L.b80, L.a60, L.bc0, L.a70, 1, 1);
        if (r == 1) {
            r = fn_8294AC48(c, c->rec, lbl_82036970 - 0xc0, L.b80, L.a60, L.bc0, L.a70, 1, 1);
            if (r == 1) {
                r = fn_8294AC48(c, c->rec, lbl_82036970 - 0x60, L.b80, L.a60, L.bc0, L.a70, 1, 1);
                if (r == 1) {
                    r = fn_8294AC48(c, c->rec, lbl_82036970, L.b80, L.a60, L.bc0, L.a70, 1, 1);
                }
            }
        }
        if (r == 0) {
            off = 4;
            do {
                e = c->ents[*(int *)((char *)c->rec->arr + off)];
                if ((c->defs[e->idx]->flags & 0x100) == 0 || e->d20 != lbl_82005710 || e->f8 != -1)
                    goto fail;
                off += 4;
            } while (off < 8);
            flag = 0;
            e = c->ents[L.ad0[4]];
            if (e->f8 == -1 && (c->defs[e->idx]->flags & 0x100) != 0)
                flag = 1;
            off = 0;
            kk = lbl_8200E890;
            do {
                x = *(int *)((char *)L.ad0 + 0x10 + off);
                *(int *)((char *)c->rec->arr + off) = *(int *)((char *)L.ad0 + off);
                e = c->ents[x];
                n = fn_82964628(c, e->idx, e->fc, e->f10, e->d20);
                if (n == -1)
                    return 0x8007000e;
                e2 = c->ents[n];
                fn_82963FA8(e2, e);
                if (flag != 0) {
                    e2->d20 = e2->d20 * kk;
                } else {
                    if (e2->f38 == -1)
                        e2->f38 = x;
                    e2->f3c = e2->f3c ^ 0x80000;
                }
                *(int *)((char *)c->rec->arr + off + 4) = n;
                off += 4;
            } while (off < 4);
            r = 0;
        }
    }
    return r;
}
