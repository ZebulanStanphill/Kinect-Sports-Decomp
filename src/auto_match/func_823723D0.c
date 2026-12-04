typedef struct Entry_823723D0 {
    char pad[0x20];
    int count;
    char pad2[0x88 - 0x24];
} Entry_823723D0;

typedef struct Stats_823723D0 {
    Entry_823723D0 entries[8];
} Stats_823723D0;

typedef struct Ctx_823723D0 {
    char pad[0x204];
    int flag;
    char pad2[0xa14 - 0x208];
    Stats_823723D0 stats;
} Ctx_823723D0;

typedef struct Desc_823723D0 {
    char pad[0x28];
    int col;
    int row;
} Desc_823723D0;

typedef struct Obj_823723D0 {
    int a;
    void *res;
} Obj_823723D0;

typedef struct Tmp_823723D0 {
    int a;
    int b;
} Tmp_823723D0;

extern unsigned int lbl_831DCD58[];

extern void fn_822315A0(void *p);
extern void *fn_82365BD8(Tmp_823723D0 *out, Obj_823723D0 *o);
extern void fn_82374E58(Ctx_823723D0 *c, void *r, Desc_823723D0 *d, int idx);
extern void fn_82374FA0(Ctx_823723D0 *c, void *r, Desc_823723D0 *d, int x, int idx);
extern void fn_82375058(Ctx_823723D0 *c, void *r, Desc_823723D0 *d, int x, int idx);
extern void fn_823751C0(Ctx_823723D0 *c, void *r, Desc_823723D0 *d, int idx, float f);
extern void fn_823753E8(Ctx_823723D0 *c, void *r, Desc_823723D0 *d, int x, int idx);

void fn_823723D0(Ctx_823723D0 *ctx, Obj_823723D0 *obj, Desc_823723D0 *desc, int x, int idx, float f)
{
    unsigned int kind;
    Tmp_823723D0 t0;
    Tmp_823723D0 t1;
    Tmp_823723D0 t2;
    Tmp_823723D0 t3;
    Tmp_823723D0 t4;

    if (idx >= 0x18) {
        kind = 6;
    } else {
        kind = lbl_831DCD58[idx];
    }

    switch (kind) {
    case 4:
        fn_823753E8(ctx, fn_82365BD8(&t4, obj), desc, x, idx);
        break;
    case 3:
        fn_823751C0(ctx, fn_82365BD8(&t3, obj), desc, idx, f);
        break;
    case 2:
        fn_82375058(ctx, fn_82365BD8(&t2, obj), desc, x, idx);
        break;
    case 1:
        fn_82374FA0(ctx, fn_82365BD8(&t1, obj), desc, x, idx);
        break;
    case 0:
        fn_82374E58(ctx, fn_82365BD8(&t0, obj), desc, idx);
        break;
    }

    if (ctx->flag == 0) {
        Stats_823723D0 *stats = &ctx->stats;
        int row = desc->row;
        int col = desc->col;
        stats->entries[row * 2 + col].count++;
    }
    if (obj->res != 0) {
        fn_822315A0(obj->res);
    }
}
