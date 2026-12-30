typedef struct Inst_82AEFEA8 Inst_82AEFEA8;

typedef struct PredOp_82AEFEA8 {
    unsigned int flags;
    struct PredOp_82AEFEA8 *next; /* 0x04 */
    int unk8;
    Inst_82AEFEA8 *def; /* 0x0c */
} PredOp_82AEFEA8;

typedef struct Use_82AEFEA8 {
    unsigned int pad28 : 4;
    unsigned int count : 3;
    unsigned int pad13 : 12;
    unsigned int swizzle : 8;
    unsigned int flags : 5;
    int unk4;
    struct Use_82AEFEA8 *next;
    Inst_82AEFEA8 *def; /* 0x0c */
} Use_82AEFEA8;

struct Inst_82AEFEA8 {
    PredOp_82AEFEA8 *preds; /* 0x00 */
    int unk4;               /* 0x04 */
    unsigned int pad26 : 6;
    unsigned int bit25 : 1;
    unsigned int pad14 : 11;
    unsigned int opcode : 7;
    unsigned int pad6 : 1;
    unsigned int bit5 : 1;
    unsigned int pad0 : 5;
    char pad0c[0x20];
    Use_82AEFEA8 *op0; /* 0x2c */
    Use_82AEFEA8 *op1; /* 0x30 */
};

extern unsigned char fn_82ABDBE8(Use_82AEFEA8 *a, Use_82AEFEA8 *b);
extern Use_82AEFEA8 *fn_82ACA920(void *ctx, Use_82AEFEA8 *use, Inst_82AEFEA8 *def);
extern void fn_82AD1270(Use_82AEFEA8 *use, int flags);
extern Use_82AEFEA8 *fn_82AD17B0(void *ctx, Inst_82AEFEA8 *def);
extern void fn_82AEFCD8(Inst_82AEFEA8 *def);
extern unsigned char fn_82AF4D10(void *ctx, Use_82AEFEA8 *op0, Inst_82AEFEA8 *i0, Use_82AEFEA8 *op1,
                                 Inst_82AEFEA8 *i1, Use_82AEFEA8 *op2, Inst_82AEFEA8 *i2, void *buf);
extern unsigned char fn_82AF9290(void *ctx, Use_82AEFEA8 **op0, Use_82AEFEA8 **op1, Use_82AEFEA8 **op2);
extern Inst_82AEFEA8 *fn_82B8A3A0(void *ctx, int count, float x, float y, float z, float w);
extern unsigned char fn_82B8D2B8(void *ctx, Inst_82AEFEA8 *instB, Inst_82AEFEA8 *instA, int a, int b);

static __forceinline void CopySwizzle_82AEFEA8(Use_82AEFEA8 **dstPtr, Use_82AEFEA8 *src)
{
    unsigned int s;
    unsigned int d;
    (*dstPtr)->count = src->count;
    s = src->swizzle;
    d = (*dstPtr)->swizzle;
    (*dstPtr)->swizzle =
        (((d >> ((s >> 5) & 6) & 3) << 2 | (d >> ((s >> 3) & 6) & 3)) << 2 | (d >> ((s >> 1) & 6) & 3)) << 2 |
        (d >> ((s << 1) & 6) & 3);
}

static __forceinline unsigned char SwizzleMatches_82AEFEA8(Use_82AEFEA8 *a, unsigned int sRaw,
                                                           Use_82AEFEA8 *b)
{
    unsigned int aRaw = *(unsigned int *)a;
    unsigned int bRaw = *(unsigned int *)b;
    unsigned int aSwiz = (aRaw >> 5) & 0xff;
    unsigned int composed =
        (((aSwiz >> ((sRaw >> 10) & 6) & 3) << 2 | (aSwiz >> ((sRaw >> 8) & 6) & 3)) << 2 |
         (aSwiz >> ((sRaw >> 6) & 6) & 3))
            << 2 |
        (aSwiz >> ((sRaw >> 4) & 6) & 3);
    unsigned int aMask = (1u << (((aRaw >> 25) & 7) * 2)) - 1u;
    unsigned int bMask = (1u << (((bRaw >> 25) & 7) * 2)) - 1u;
    return (composed & aMask) == (((bRaw >> 5) & 0xff) & bMask);
}

static __forceinline unsigned char IsPredMatch_82AEFEA8(unsigned int flags)
{
    if ((flags & 0x40000000u) != 0 && (flags & 0x0e000000u) == 0) {
        return 1;
    }
    return 0;
}

static __forceinline int NotNull_82AEFEA8(PredOp_82AEFEA8 *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

unsigned char fn_82AEFEA8(void *ctx, Inst_82AEFEA8 *instA, Inst_82AEFEA8 *instB, Use_82AEFEA8 *use1,
                          Use_82AEFEA8 *use2, Use_82AEFEA8 **outTriple)
{
    Inst_82AEFEA8 *thirdInst;
    Use_82AEFEA8 *op0;
    Use_82AEFEA8 *op1;
    Use_82AEFEA8 *u2 = use2;
    unsigned int raw1;
    unsigned int op;
    unsigned int out;

    if ((unsigned char)instA->bit5 != 0 || (unsigned char)instA->bit25 != 0) {
        return 0;
    }
    raw1 = *(unsigned int *)use1;
    if ((raw1 & 0x1b) != 0) {
        return 0;
    }
    if (u2->def == instB) {
        return 0;
    }

    thirdInst = instA;
    op = instB->opcode;
    if (op == 2) {
        op0 = fn_82ACA920(ctx, instB->op0, instB->op0->def);
        CopySwizzle_82AEFEA8(&op0, use1);
        op1 = fn_82ACA920(ctx, instB->op1, instB->op1->def);
        CopySwizzle_82AEFEA8(&op1, use1);
        if (use1->flags != 0) {
            fn_82AD1270(op0, 4);
        }
    } else if (op == 1) {
        Use_82AEFEA8 *a = instB->op0;
        Use_82AEFEA8 *b = instB->op1;
        float scale;
        Inst_82AEFEA8 *cInst;
        Use_82AEFEA8 *cUse;
        unsigned int count;

        op0 = a;
        op1 = b;
        if (!fn_82ABDBE8(a, b)) {
            unsigned char matched = 0;
            if (fn_82ABDBE8(a, u2) && (raw1 & 0x1f) == 0 && SwizzleMatches_82AEFEA8(a, raw1, u2)) {
                op1 = u2;
                use2 = b;
                thirdInst = instB;
                use2 = fn_82ACA920(ctx, b, b->def);
                matched = 1;
                CopySwizzle_82AEFEA8(&use2, use1);
                u2 = use2;
                b = op1;
                a = op0;
            }
            if (!matched) {
                unsigned int raw1b;
                if (!fn_82ABDBE8(b, u2) || (raw1b = *(unsigned int *)use1, (raw1b & 0x1f) != 0) ||
                    !SwizzleMatches_82AEFEA8(b, raw1b, u2)) {
                    return 0;
                }
                op0 = u2;
                use2 = a;
                thirdInst = instB;
                use2 = fn_82ACA920(ctx, a, a->def);
                CopySwizzle_82AEFEA8(&use2, use1);
                a = op0;
            }
        }
        op0 = fn_82ACA920(ctx, a, a->def);
        op0->count = use1->count;
        scale = 2.0f;
        {
            unsigned int s = use1->swizzle;
            unsigned int d = op0->swizzle;
            op0->swizzle = (((d >> ((s >> 5) & 6) & 3) << 2 | (d >> ((s >> 3) & 6) & 3)) << 2 |
                            (d >> ((s >> 1) & 6) & 3))
                               << 2 |
                           (d >> ((s << 1) & 6) & 3);
        }
        if (use1->flags != 0) {
            scale = -2.0f;
        }
        cInst = fn_82B8A3A0(ctx, 1, scale, 0.0f, 0.0f, 0.0f);
        count = use1->count;
        cUse = fn_82AD17B0(ctx, cInst);
        cUse->count = count;
        fn_82AD1270(cUse, 0);
        cUse->swizzle = 0;
        op1 = cUse;
        fn_82AEFCD8(cInst);
        *(unsigned int *)((char *)cInst + 8) |= 0x01000000;
    } else {
        return 0;
    }

    if (fn_82AF9290(ctx, &op0, &op1, &use2) && fn_82B8D2B8(ctx, instB, instA, 1, 0) &&
        fn_82AF4D10(ctx, op0, instB, op1, instB, use2, thirdInst, &out)) {
        Inst_82AEFEA8 *d1 = 0;
        Inst_82AEFEA8 *d2 = 0;
        PredOp_82AEFEA8 *p;

        for (p = instB->preds; NotNull_82AEFEA8(p); p = p->next) {
            if (IsPredMatch_82AEFEA8(p->flags) && (p->flags & 0x01ffe000u) == 0) {
                d1 = p->def;
                break;
            }
        }
        for (p = instA->preds; NotNull_82AEFEA8(p); p = p->next) {
            if (IsPredMatch_82AEFEA8(p->flags) && (p->flags & 0x01ffe000u) == 0) {
                d2 = p->def;
                break;
            }
        }
        if (d1 == 0 || d2 == 0 || d1 == d2) {
            outTriple[0] = op0;
            outTriple[1] = op1;
            outTriple[2] = use2;
            return 1;
        }
    }
    return 0;
}
