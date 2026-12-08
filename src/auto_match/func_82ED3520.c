typedef struct Ctx_82ED3520 {
    char pad0[0x2d0];
    int f2d0;
    char pad1[0x6d54 - 0x2d4];
    int f6d54;
    char pad2[0x7b38 - 0x6d58];
    int f7b38;
} Ctx_82ED3520;
typedef struct Elem_82ED3520 {
    int data;
} Elem_82ED3520;
typedef struct Obj_82ED3520 {
    char pad0[0x10];
    unsigned f10;
    int pad14;
    char *f18;
    int f1c;
    char pad20[8];
    int f28;
    int f2c;
    int f30;
    int pad34;
    Ctx_82ED3520 *f38;
} Obj_82ED3520;

unsigned char fn_82ED3520(Obj_82ED3520 *o, int a, int b, int c)
{
    int idx;
    Elem_82ED3520 *e;
    Ctx_82ED3520 *ctx;
    int d;
    int lim, i4, bit;

    if (o->f2c >= 0) {
    idx = o->f30;
    if (idx < 0 && (idx = o->f2c - o->f28 + 1, idx < 0) && (idx = o->f1c + idx, idx < 0))
        return 0;
    e = (Elem_82ED3520 *)(o->f18 + idx * 0x402c);
    if (e != 0) {
    ctx = o->f38;
    if (ctx->f7b38 == 0 || ctx->f6d54 == 0) {
        return *(unsigned char *)(((a * 2 + (c >> 1)) * ctx->f2d0 + b) * 2 + e->data + (c & 1));
    }
    a = a << 1;
    lim = o->f10 >> 4;
    if (a >= lim)
        a = lim - 1;
    d = e->data;
    bit = c & 1;
    i4 = a * 2 + (c >> 1);
    if (*(unsigned char *)((o->f38->f2d0 * i4 + b) * 2 + d + bit) <= *(unsigned char *)((o->f38->f2d0 * (i4 + 2) + b) * 2 + d + bit))
        return *(unsigned char *)((ctx->f2d0 * (i4 + 2) + b) * 2 + d + bit);
    return *(unsigned char *)((ctx->f2d0 * i4 + b) * 2 + d + bit);
    }
    }
    return 0;
}
