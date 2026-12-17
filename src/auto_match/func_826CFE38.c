typedef struct Iface_826CFE38 {
    int (**vt)(struct Iface_826CFE38 *);
} Iface_826CFE38;

typedef struct Item_826CFE38 {
    int f0, f4;
    unsigned refs;
    int fc;
    Iface_826CFE38 iface;
    int f14, f18, f1c, f20, f24, f28, f2c;
    unsigned f30;
} Item_826CFE38;

typedef struct Args_826CFE38 {
    int f0[6];
    int heap;
    int count;
} Args_826CFE38;

typedef struct F6_826CFE38 {
    float v[6];
} F6_826CFE38;

typedef struct Ctx_826CFE38 {
    char pad[0x1b8];
    int f1b8;
} Ctx_826CFE38;

extern Ctx_826CFE38 *fn_826C59F8(void);
extern int fn_826957D0(Args_826CFE38 *, int);
extern Item_826CFE38 *fn_82696958(int, int);
extern unsigned char fn_82695608(int, int);
extern void fn_8268CC00(F6_826CFE38 *);
extern F6_826CFE38 *fn_82741A50(void *, Item_826CFE38 *, int);
extern void fn_826C8590(Ctx_826CFE38 *, int);
extern void fn_82758C90(int, int, int, F6_826CFE38 *);
extern void fn_826824B0(Item_826CFE38 *);

void fn_826CFE38(Args_826CFE38 *a)
{
    Ctx_826CFE38 *ctx;
    Item_826CFE38 *it;
    Item_826CFE38 *it2;
    unsigned v;
    unsigned char c0;
    unsigned char c1;
    int kind;
    F6_826CFE38 f;
    char tmp[0x20];

    ctx = fn_826C59F8();
    if (ctx != 0 && a->count > 0) {
        it = fn_82696958(fn_826957D0(a, 0), a->heap);
        if (it != 0) {
            Iface_826CFE38 *ip = &it->iface;
            it->refs = (it->refs + 1) & 0x8fffffff;
            if (ip->vt[2](ip) == 0x1a && (v = it->f30) != 0) {
                fn_8268CC00(&f);
                c0 = 1;
                c1 = 0;
                if (a->count > 1) {
                    it2 = fn_82696958(fn_826957D0(a, 1), a->heap);
                    if (it2 != 0 && it2->iface.vt[2](&it2->iface) == 0xf) {
                        F6_826CFE38 *p = fn_82741A50(tmp, it2, a->heap);
                        f.v[0] = p->v[0];
                        f.v[1] = p->v[1];
                        f.v[2] = p->v[2];
                        f.v[3] = p->v[3];
                        f.v[4] = p->v[4];
                        f.v[5] = p->v[5];
                    }
                    if (a->count > 2) {
                        c0 = fn_82695608(fn_826957D0(a, 2), a->heap);
                        if (a->count > 3) {
                            c1 = fn_82695608(fn_826957D0(a, 3), a->heap);
                        }
                    }
                }
                if (c1 != 0)
                    kind = (c0 == 0) + 0x40;
                else
                    kind = (c0 == 0) + 0x42;
                fn_826C8590(ctx, 1);
                fn_82758C90(ctx->f1b8, kind, v, &f);
                fn_826824B0(it);
            } else {
                fn_826824B0(it);
            }
        }
    }
}
