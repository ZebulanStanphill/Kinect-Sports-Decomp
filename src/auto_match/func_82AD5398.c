typedef struct Inst_82AD5398 Inst_82AD5398;
typedef struct Block_82AD5398 Block_82AD5398;

typedef struct Edge_82AD5398 {
    unsigned int pad0;
    Block_82AD5398 *block; /* 0x04 */
    unsigned int pad8;
    struct Edge_82AD5398 *next; /* 0x0c */
} Edge_82AD5398;

typedef struct Succ_82AD5398 {
    unsigned int pad0[2];
    void *next; /* 0x08 */
} Succ_82AD5398;

struct Block_82AD5398 {
    unsigned int prevLink;  /* 0x00 */
    unsigned int nextLink;  /* 0x04 */
    Edge_82AD5398 *edges;   /* 0x08 */
    Succ_82AD5398 *succs;   /* 0x0c */
    unsigned int pad10[2];  /* 0x10 */
    unsigned int list1Tail; /* 0x18 */
    unsigned int list1Head; /* 0x1c */
    unsigned int list2Tail; /* 0x20 */
    unsigned int list2Head; /* 0x24 */
    unsigned int *domBits;  /* 0x28 */
    unsigned int pad2c;     /* 0x2c */
    unsigned int idWord;    /* 0x30 */
    Block_82AD5398 *idom;   /* 0x34 */
    char pad38[0x28];
    Inst_82AD5398 *pending; /* 0x60 */
};

struct Inst_82AD5398 {
    void *uses;
    void *users;
    unsigned int flags; /* 0x08 */
    unsigned int pad0c[4];
    Block_82AD5398 *block; /* 0x1c */
    void *nextFree;        /* 0x20 */
    unsigned int nextLink; /* 0x24 */
    unsigned int prevLink; /* 0x28 */
    void *args[2];         /* 0x2c */
};

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern unsigned char fn_82ABDAA0(Inst_82AD5398 *inst);
extern unsigned char fn_82ABDBE8(void *a, void *b);
extern void *fn_82AC9F80(void *ctx, Inst_82AD5398 *inst, int arg);
extern Inst_82AD5398 *fn_82AD1400(void *ctx, Inst_82AD5398 *inst);
extern void *fn_82AD17B0(void *ctx, Inst_82AD5398 *inst);
extern void *fn_82AD18C0(void *ctx, Inst_82AD5398 *inst, int arg);
extern void *fn_82AD1978(Inst_82AD5398 *inst, void *use);
extern Inst_82AD5398 *fn_82AD2020(void *ctx, Block_82AD5398 *block);
extern void fn_82AD2128(Inst_82AD5398 *inst, int one, Inst_82AD5398 *other, void *ctx);
extern void fn_82AD4E58(void *ctx, Block_82AD5398 *curBlock, Block_82AD5398 *domBlock,
                        Block_82AD5398 *prevDom, int opcode, Inst_82AD5398 *val);
extern Inst_82AD5398 *fn_82B841E8(void *ctx, Block_82AD5398 *block, unsigned int *list, int opcode,
                                  int opCount, int extraCount);
extern void fn_82B8AE98(void *ctx, Inst_82AD5398 *inst);

static __forceinline Inst_82AD5398 *Head1(Block_82AD5398 *b)
{
    return (b->list1Head & 1) ? 0 : (Inst_82AD5398 *)b->list1Head;
}

static __forceinline Inst_82AD5398 *Head2(Block_82AD5398 *b)
{
    return (b->list2Head & 1) ? 0 : (Inst_82AD5398 *)b->list2Head;
}

static __forceinline Inst_82AD5398 *NextInst(Inst_82AD5398 *i)
{
    unsigned int n = ((Inst_82AD5398 *)((unsigned int)i & ~1u))->prevLink;
    if (n & 1)
        return 0;
    return (Inst_82AD5398 *)n;
}

static __forceinline Block_82AD5398 *NextBlock(Block_82AD5398 *b)
{
    unsigned int n = ((Block_82AD5398 *)((unsigned int)b & ~1u))->nextLink;
    if (n & 1)
        return 0;
    return (Block_82AD5398 *)n;
}

static __forceinline Block_82AD5398 *PrevBlock(Block_82AD5398 *b)
{
    unsigned int p = ((Block_82AD5398 *)((unsigned int)b & ~1u))->prevLink;
    if (p & 1)
        return 0;
    return (Block_82AD5398 *)((p & ~1u) - 4);
}

typedef struct Links_82AD5398 {
    unsigned int tail;
    unsigned int head;
} Links_82AD5398;

static __forceinline Inst_82AD5398 *LastInst2(Links_82AD5398 *l)
{
    if (l->head & 1)
        return 0;
    return (Inst_82AD5398 *)((l->tail & ~1u) - 0x28);
}

static __forceinline unsigned char HasSucc(Block_82AD5398 *b)
{
    if (b->succs != 0 && b->succs->next != 0)
        return 1;
    return 0;
}

static __forceinline int HasEdge(Edge_82AD5398 *e)
{
    if (e != 0)
        return 1;
    return 0;
}

static __forceinline unsigned int BlockId(Block_82AD5398 *b)
{
    return b->idWord & 0x7ffffu;
}

static __forceinline int BitTest(unsigned int *bits, unsigned int id)
{
    return (bits[(id >> 5) + 1] & (1u << (id & 31))) != 0;
}

void fn_82AD5398(void *ctx, Block_82AD5398 *block, Inst_82AD5398 *inst, Block_82AD5398 *targetBlock,
                 Block_82AD5398 *domBlock)
{
    unsigned int *domBits = domBlock->domBits;
    Block_82AD5398 *curBlock = block;
    Edge_82AD5398 *e;
    Inst_82AD5398 *dInst;
    Inst_82AD5398 *cInst;
    Inst_82AD5398 *val;
    Inst_82AD5398 *newInst;

    while (!BitTest(domBits, BlockId(curBlock))) {
        curBlock = curBlock->idom;
    }

    for (e = curBlock->edges; HasEdge(e); e = e->next) {
        if (BitTest(e->block->domBits, BlockId(curBlock))) {
            if (!BitTest(domBits, BlockId(curBlock))) {
                curBlock = PrevBlock(curBlock);
                if (curBlock == 0 || (curBlock->list2Head & 1) ||
                    (LastInst2((Links_82AD5398 *)&curBlock->list2Tail)->flags & 0x3f80) != 0x2a00) {
                    fn_82AA66A8(ctx, 0xdcf);
                }
            }
            break;
        }
    }

    dInst = Head2(domBlock);
    while (dInst != 0) {
        if ((dInst->flags & 0x3f80) == 0x2100) {
            cInst = Head1(curBlock);
            while (cInst != 0) {
                unsigned int op = (cInst->flags >> 7) & 0x7f;
                if (op == 0x6d || (op == 0x42 && (cInst->flags & 0x80000000u) != 0)) {
                    if (fn_82ABDBE8(dInst->args[0], cInst->args[0])) {
                        Inst_82AD5398 *found = 0;
                        Block_82AD5398 *b = NextBlock(block);
                        while (b != 0) {
                            unsigned int *bits = b->domBits;
                            if (!BitTest((unsigned int *)((char *)bits +
                                                          ((((bits[0] & 0x7ffffu) + 31) >> 5) << 2)),
                                         BlockId(block)))
                                break;
                            found = Head2(b);
                            while (found != 0) {
                                if ((found->flags & 0x3f80) == 0x2080 && fn_82AD1400(ctx, found) == cInst) {
                                    goto found_match;
                                }
                                found = NextInst(found);
                            }
                            b = NextBlock(b);
                        }
                        if (found != 0)
                            goto found_match;
                    }
                }
                cInst = NextInst(cInst);
            }
        }
        dInst = NextInst(dInst);
    }

    cInst = inst;
    while (!BitTest(curBlock->domBits, BlockId(cInst->block))) {
        if (!fn_82ABDAA0(cInst))
            fn_82AA66A8(ctx, 0x12c0);
        cInst = fn_82AD1400(ctx, cInst);
        if (cInst == 0)
            fn_82AA66A8(ctx, 0x12c0);
    }
    if (!fn_82ABDAA0(cInst))
        fn_82AA66A8(ctx, 0x12c0);
    val = fn_82AD1400(ctx, cInst);
    if (val == 0)
        fn_82AA66A8(ctx, 0x12c0);

    {
        Inst_82AD5398 *dummy = fn_82B841E8(ctx, curBlock, &curBlock->list1Tail, 0x78, 0, 1);
        cInst = fn_82B841E8(ctx, curBlock, &curBlock->list1Tail, 0x6d, 2, 1);
        cInst->args[0] = fn_82AD1978(cInst, fn_82AD18C0(ctx, val, 0));
        cInst->args[1] = fn_82AD1978(cInst, fn_82AD18C0(ctx, dummy, 0));
        cInst->flags |= 0x80000000u;
        fn_82AD4E58(ctx, curBlock, domBlock, PrevBlock(domBlock), 0x42, val);
    }

found_match:
    {
        unsigned int *tail = &targetBlock->list2Tail;
        newInst = Head2(targetBlock);
        while (newInst != 0) {
            if ((newInst->flags & 0x3f80) == 0x2080 && fn_82AD1400(ctx, newInst) == cInst)
                return;
            newInst = NextInst(newInst);
        }

        newInst = fn_82B841E8(ctx, targetBlock, 0, 0x41, 0, 1);
        newInst->flags |= 0x60000u;
        fn_82AD1978(newInst, fn_82AD17B0(ctx, cInst));
        if (fn_82ABDAA0(cInst))
            cInst->flags |= 0x80000000u;

        {
            Block_82AD5398 *b = targetBlock;
            do {
                if (!HasSucc(b)) {
                    Inst_82AD5398 *last = fn_82AD2020(ctx, b);
                    if (last != 0 && (last->flags & 0x3f80) == 0x2a80)
                        fn_82B8AE98(ctx, last);
                }
                b = b->idom;
            } while (b != 0);
        }

        {
            unsigned int *link = (unsigned int *)(((unsigned int)newInst & ~1u) + 0x24);
            link[0] = *tail;
            *(unsigned int *)(*tail & ~1u) = (unsigned int)link - 0x24;
            link[1] = ((unsigned int)tail - 0x24) | 1;
            *tail = (unsigned int)(link + 1);
        }

        {
            Inst_82AD5398 *p = targetBlock->pending;
            void *u;
            if (p != 0) {
                u = fn_82AC9F80(ctx, p, 7);
            } else {
                Inst_82AD5398 *d = fn_82B841E8(ctx, targetBlock, &targetBlock->list1Tail, 0x78, 0, 0);
                d->flags |= 0x40;
                u = fn_82AC9F80(ctx, d, 7);
            }
            fn_82AD1978(newInst, u);
            if (targetBlock->pending != 0)
                fn_82AD2128(newInst, 1, targetBlock->pending, ctx);
            targetBlock->pending = newInst;
            newInst->flags |= 0x2000000u;
        }
    }
}
