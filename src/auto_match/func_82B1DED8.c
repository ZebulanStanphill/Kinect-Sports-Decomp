typedef struct Link_82B1DED8 {
    unsigned int prev;
    unsigned int tag;
} Link_82B1DED8;

typedef struct Flags_82B1DED8 {
    unsigned int pad0 : 10;
    unsigned int f19 : 3;
    unsigned int f17 : 2;
    unsigned int f14 : 3;
    unsigned int f7 : 7;
    unsigned int pad25 : 7;
} Flags_82B1DED8;

typedef struct Block_82B1DED8 {
    Link_82B1DED8 link;
    char pad8[0x10];
    int f18;
    int f1c;
    unsigned int head;
    unsigned int f24;
    char pad28[0x3c];
    void *f64;
} Block_82B1DED8;

typedef struct Node_82B1DED8 {
    int f0;
    int f4;

    union {
        unsigned int raw;
        Flags_82B1DED8 bits;
    } flags;

    int fc;
    char pad10[0x1c];
    int f2c;
    int f30;
    int f34;
} Node_82B1DED8;

typedef struct Item_82B1DED8 {
    int f0;
    char pad4[0x18];
    Block_82B1DED8 *block;
    int f20;
    Link_82B1DED8 link;
} Item_82B1DED8;

typedef struct Ctx_82B1DED8 {
    char pad0[0x20];
    unsigned int curId;
    unsigned int nextId;
    char pad28[0x20c];
    Block_82B1DED8 *f234;
} Ctx_82B1DED8;

extern int fn_82ABDD90(Ctx_82B1DED8 *, unsigned int, unsigned int, unsigned int);
extern Block_82B1DED8 *fn_82AC68F0(Ctx_82B1DED8 *);
extern unsigned int fn_82AC9F80(Ctx_82B1DED8 *, unsigned int, int);
extern unsigned int fn_82ACA920(Ctx_82B1DED8 *, int, int);
extern void fn_82AD1270(unsigned int *, int);
extern unsigned int *fn_82AD17B0(Ctx_82B1DED8 *, unsigned int);
extern int fn_82AD1978(Node_82B1DED8 *, void *);
extern void fn_82AD20C0(Item_82B1DED8 *, int, Ctx_82B1DED8 *);
extern void fn_82AD2128(Node_82B1DED8 *, int, void *, Ctx_82B1DED8 *);
extern unsigned int fn_82B1B1B8(Ctx_82B1DED8 *, Block_82B1DED8 *, int *, unsigned int *);
extern Node_82B1DED8 *fn_82B1B3F8(Ctx_82B1DED8 *, Block_82B1DED8 *, unsigned int *, unsigned int);
extern void fn_82B44B88(Ctx_82B1DED8 *);
extern Node_82B1DED8 *fn_82B841E8(Ctx_82B1DED8 *, Block_82B1DED8 *, int *, int, int, int);
extern Node_82B1DED8 *fn_82B84350(Ctx_82B1DED8 *, Block_82B1DED8 *, int *, int);
extern Node_82B1DED8 *fn_82B860F0(Ctx_82B1DED8 *, unsigned int *, int, Item_82B1DED8 *, int);
extern void fn_82B8F328(Block_82B1DED8 *, Block_82B1DED8 *, Ctx_82B1DED8 *);

static __forceinline void linkInsert_82B1DED8(unsigned int *h, unsigned int r)
{
    Link_82B1DED8 *l = (Link_82B1DED8 *)((r & 0xfffffffe) + 0x24);
    *(unsigned int *)(*h & 0xfffffffe) = (unsigned int)l - 0x24;
    l->tag = ((unsigned int)h - 0x24) | 1;
    l->prev = *h;
    *h = (unsigned int)&l->tag;
}

static __forceinline void linkUnlink_82B1DED8(unsigned int r)
{
    Link_82B1DED8 *l = (Link_82B1DED8 *)((r & 0xfffffffe) + 0x24);
    unsigned int tag = l->tag;
    *(unsigned int *)((l->tag & 0xfffffffe) + 0x24) = l->prev;
    *(unsigned int *)(l->prev & 0xfffffffe) = tag;
}

static __forceinline void AppendBlockNode_82B1DED8(Ctx_82B1DED8 *ctx, Block_82B1DED8 *blk,
                                                   Node_82B1DED8 *node)
{
    if (blk->f64 != 0) {
        fn_82AD2128(node, 2, blk->f64, ctx);
    }
    blk->f64 = node;
    node->flags.raw |= 0x2000000;
}

void fn_82B1DED8(Ctx_82B1DED8 *ctx, Block_82B1DED8 *srcBlk, Block_82B1DED8 *dstBlk, unsigned int arg4,
                 unsigned int arg5, unsigned int arg6, unsigned int arg7)
{
    Block_82B1DED8 *newBlk;
    Link_82B1DED8 *dstLink;
    Link_82B1DED8 *newLink;
    unsigned int val;
    Node_82B1DED8 *node;
    int off;
    Item_82B1DED8 *item;
    unsigned int *op;
    int *anchor;
    int f0;

    if (ctx->nextId == 0) {
        ctx->nextId = 1;
    }
    ctx->curId = ctx->nextId++;
    newBlk = fn_82AC68F0(ctx);
    dstLink = (Link_82B1DED8 *)((unsigned int)dstBlk & ~1u);
    newLink = (Link_82B1DED8 *)((unsigned int)newBlk & ~1u);
    newLink->prev = dstLink->prev;
    *(unsigned int *)(dstLink->prev & ~1u) = (unsigned int)newLink;
    newLink->tag = (unsigned int)dstLink;
    dstLink->prev = (unsigned int)&newLink->tag;
    ctx->curId = 0;

    fn_82B8F328(srcBlk, newBlk, ctx);
    fn_82B8F328(newBlk, dstBlk, ctx);

    val = fn_82B1B1B8(ctx, srcBlk, &srcBlk->f18, fn_82AD17B0(ctx, arg4));
    node = fn_82B1B3F8(ctx, srcBlk, &srcBlk->head, fn_82AC9F80(ctx, val, 7));
    node->flags.bits.f17 = 3;
    off = fn_82ABDD90(ctx, node->flags.bits.f7, node->flags.bits.f19, node->flags.bits.f14);
    *(Block_82B1DED8 **)((char *)node + off - 0x10) = dstBlk;

    item = (Item_82B1DED8 *)(((srcBlk->f24 & 1) == 0) ? srcBlk->f24 : 0);
    f0 = item->f0;
    val = fn_82ACA920(ctx, f0, *(int *)(item->f0 + 0xc));
    fn_82AD20C0(item, item->f0, ctx);

    linkUnlink_82B1DED8((unsigned int)item);
    linkInsert_82B1DED8(&newBlk->head, (unsigned int)item);
    item->block = newBlk;

    anchor = &newBlk->f18;
    node = fn_82B841E8(ctx, newBlk, anchor, 0x5e, 0, 0);
    off = fn_82ABDD90(ctx, 0x5e, 0, 0);
    op = (unsigned int *)((char *)node + off - 0xc);
    *op = (*op & 0xfffffff0u) | 9u;
    AppendBlockNode_82B1DED8(ctx, newBlk, node);

    node = fn_82B841E8(ctx, newBlk, anchor, 0x69, 3, 4);
    op = fn_82AD17B0(ctx, arg5);
    *op = (*op & 0xf1ffffffu) | 0x8000000u;
    fn_82AD1270(op, 0);
    *op = (*op & 0xffffe01fu) | 0x80u;
    node->f2c = fn_82AD1978(node, op);

    op = fn_82AD17B0(ctx, arg6);
    *op = (*op & 0xf1ffffffu) | 0x8000000u;
    fn_82AD1270(op, 0);
    *op = *op & 0xffffe01fu;
    node->f30 = fn_82AD1978(node, op);

    node->f34 = fn_82AD1978(node, fn_82AD17B0(ctx, arg7));
    ctx->f234 = newBlk;

    node = (Node_82B1DED8 *)fn_82B860F0(ctx, fn_82AD17B0(ctx, (unsigned int)node), 0x20f, item, 0)->fc;
    AppendBlockNode_82B1DED8(ctx, newBlk, node);

    node = fn_82B84350(ctx, newBlk, anchor, 1);
    node->f2c = fn_82AD1978(node, (void *)val);
    node = (Node_82B1DED8 *)fn_82B860F0(ctx, fn_82AD17B0(ctx, (unsigned int)node), 0x211, item, 1)->fc;
    AppendBlockNode_82B1DED8(ctx, newBlk, node);

    fn_82B44B88(ctx);
}
