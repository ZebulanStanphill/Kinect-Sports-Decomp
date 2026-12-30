typedef struct RegTypeInfo_82BB2520 {
    int f0;
    unsigned char f4;
    unsigned char pad[7];
} RegTypeInfo_82BB2520;

typedef struct BitSet_82BB2520 {
    unsigned int count;
    unsigned int nbits;
    unsigned int words[1];
} BitSet_82BB2520;

typedef struct InstFlags_82BB2520 {
    unsigned int pad12 : 20;
    unsigned int bit11 : 1;
    unsigned int pad10 : 1;
    unsigned int bit9 : 1;
    unsigned int bit8 : 1;
    unsigned int bit7 : 1;
    unsigned int bit6 : 1;
    unsigned int pad3 : 3;
    unsigned int bit2 : 1;
    unsigned int bit1 : 1;
    unsigned int bit0 : 1;
} InstFlags_82BB2520;

typedef struct OptFlags_82BB2520 {
    unsigned int pad12 : 20;
    unsigned int bypassZeroVirt : 1;
    unsigned int pad0 : 11;
} OptFlags_82BB2520;

typedef struct Inst_82BB2520 Inst_82BB2520;

typedef struct InstVtbl_82BB2520 {
    void *pad00[11];
    unsigned int (*isFixed)(Inst_82BB2520 *); /* 0x2c */
    void *pad30[12];
    void (*remove)(Inst_82BB2520 *); /* 0x60 */
} InstVtbl_82BB2520;

struct Inst_82BB2520 {
    InstVtbl_82BB2520 *vtbl;
    Inst_82BB2520 *prev; /* 0x04 */
    Inst_82BB2520 *next; /* 0x08 */
    int pad0c;           /* 0x0c */
    int f10;             /* 0x10 */
    int extraCount;      /* 0x14 */
    int pad18[8];        /* 0x18..0x34 */
    int regId;           /* 0x38 */
    int pad3c[5];        /* 0x3c..0x4c */
    int regType;         /* 0x50 */
    int pad54[36];       /* 0x54..0xe0 */

    union {
        unsigned int bits;
        InstFlags_82BB2520 bf;
    } flags; /* 0xe4 */

    int padE8;             /* 0xe8 */
    Inst_82BB2520 *src[4]; /* 0xec */
};

typedef struct Block_82BB2520 {
    void *vtbl;
    struct Block_82BB2520 *prev; /* 0x04 */
    struct Block_82BB2520 *next; /* 0x08 */
    int pad0c[4];                /* 0x0c..0x18 */
    Inst_82BB2520 *firstInst;    /* 0x1c */
    int pad20[18];               /* 0x20..0x64 */
    BitSet_82BB2520 *liveBits;   /* 0x68 */
} Block_82BB2520;

typedef struct Ctx_82BB2520 {
    char pad00[0x5b0];
    void *heap; /* 0x5b0 */
    char pad5b4[0x20];
    int coalesceIter; /* 0x5d4 */
    char pad5d8[0x1c];
    int lastRegNum; /* 0x5f4 */
    char pad5f8[0x260];

    union {
        unsigned int bits;
        OptFlags_82BB2520 bf;
    } optFlags; /* 0x858 */

    char pad85c[0x23c];
    int maxCoalesceLoops; /* 0xa98 */
    char padA9c[0x14];
    void *cfg; /* 0xab0 */
} Ctx_82BB2520;

typedef struct CFG_82BB2520 {
    char pad00[0x0c];
    Ctx_82BB2520 *ctx; /* 0x0c */
    char pad10[0x70];
    int blockListHead;          /* 0x80 */
    int pad84;                  /* 0x84 */
    Block_82BB2520 *firstBlock; /* 0x88 */
    char pad8c[0x784];
    void *graph; /* 0x810 */
    char pad814[0x0c];
    int numPhysical; /* 0x820 */
} CFG_82BB2520;

extern RegTypeInfo_82BB2520 lbl_820E7F98[];
extern unsigned int lbl_83223EC0;

extern void *fn_82B7BD28(void *heap, int size);
extern void fn_82B7BEB0(void *heap, void *ptr);
extern void fn_82BA02A8(Ctx_82BB2520 *ctx, const char *fmt, ...);
extern Inst_82BB2520 *fn_82BA0450(Inst_82BB2520 *inst);
extern void fn_82BA05E8(Inst_82BB2520 *inst, int slot, Inst_82BB2520 *val);
extern Block_82BB2520 **fn_82BA0968(CFG_82BB2520 *cfg);
extern BitSet_82BB2520 *fn_82BA0FD8(int nbits, void *heap);
extern unsigned char fn_82BABD38(Inst_82BB2520 *inst);
extern unsigned char fn_82BB1C18(BitSet_82BB2520 *bits, int extra);
extern void fn_82BB1D38(CFG_82BB2520 *cfg);
extern void fn_82BB1EB0(CFG_82BB2520 *cfg, void *graph, int nPhys, int nTotal, unsigned char flag);
extern int fn_82BBFE28(void *list);
extern Inst_82BB2520 *fn_82BC24F0(int opcode, Ctx_82BB2520 *ctx);
extern void fn_82BC5628(Block_82BB2520 *blk, Inst_82BB2520 *before, Inst_82BB2520 *inst);
extern void fn_82BCFB88(void *cfg);
extern void fn_82BCFCE0(CFG_82BB2520 *cfg, int nTotal);
extern int fn_82BD0730(void *graph, int reg, unsigned char flag);
extern void fn_82BD0910(void *graph);
extern void *fn_82BD0C10(void *mem, int nPhys, int nTotal, Ctx_82BB2520 *ctx);
extern void fn_82BD0D30(void *graph, int a, int b);
extern void fn_82BD0DB8(void *graph);
extern void fn_82BD0F28(void *graph, int a, int b);
extern void fn_82BD1078(void *graph);
extern unsigned char fn_82BD10E8(void *graph, int a, int b);
extern void fn_82BD1358(void *graph);
extern void fn_82BD19F8(void *graph);

static __forceinline unsigned char IsVirtual(Inst_82BB2520 *inst)
{
    if (inst->f10 != 0 && !(unsigned char)inst->flags.bf.bit1 && lbl_820E7F98[inst->regType].f4 != 0) {
        return 1;
    }
    return 0;
}

void fn_82BB2520(CFG_82BB2520 *cfg)
{
    int nPhys;
    int nVirt;
    int nTotal;
    Block_82BB2520 *blk;
    void *heap;
    void **mem;
    void *graph;
    Block_82BB2520 **blocks;
    int movRemoved;
    int pwFailed;
    int pwCoalesced;
    int movAdded;
    int loopCount;
    unsigned char changed;

    fn_82BB1D38(cfg);
    nVirt = cfg->ctx->lastRegNum + 1;
    nPhys = cfg->numPhysical + 1;
    lbl_83223EC0 = 0;
    nTotal = nPhys + nVirt;

    if ((unsigned char)cfg->ctx->optFlags.bf.bypassZeroVirt && nVirt == 0) {
        lbl_83223EC0 = 0;
        fn_82BA02A8(cfg->ctx, "Special : 0 virtuals -> bypass global allocation\n");
        return;
    }

    for (blk = cfg->firstBlock; (int)blk->next != 0; blk = blk->next) {
        Inst_82BB2520 *inst;
        for (inst = blk->firstInst; (int)inst->next != 0; inst = inst->next) {
            if ((inst->flags.bits & 1) && !(unsigned char)inst->flags.bf.bit6) {
                if (IsVirtual(inst)) {
                    inst->regType = 0;
                    inst->flags.bits |= 0x80;
                    inst->regId = inst->regId + nPhys;
                }
            }
        }
    }

    fn_82BA02A8(cfg->ctx, "Register allocation : Repartition -> %d physical + %d virtual = %d registers\n",
                nPhys, nVirt, nTotal);
    fn_82BCFCE0(cfg, nTotal);

    heap = cfg->ctx->heap;
    mem = (void **)fn_82B7BD28(heap, 0x18);
    *mem = heap;
    if (mem + 1 != 0) {
        graph = fn_82BD0C10(mem + 1, nPhys, nTotal, cfg->ctx);
    } else {
        graph = 0;
    }
    cfg->graph = graph;

    movRemoved = 0;
    changed = 0;
    loopCount = 0;
    pwCoalesced = 0;
    movAdded = 0;
    blocks = fn_82BA0968(cfg);

    do {
        int blockIdx;
        int numBlocks;

        pwFailed = 0;
        cfg->ctx->coalesceIter++;
        if (loopCount > 0) {
            fn_82BD1078(cfg->graph);
            fn_82BD0910(cfg->graph);
        }
        fn_82BB1EB0(cfg, cfg->graph, nPhys, nTotal, changed);
        changed = 0;

        blockIdx = 0;
        numBlocks = fn_82BBFE28(&cfg->blockListHead);
        if (numBlocks > 0) {
            Block_82BB2520 **blockPtr = blocks;
            do {
                Block_82BB2520 *curBlk = *blockPtr;
                unsigned char startBundle = 1;
                Inst_82BB2520 *inst;

                for (inst = curBlk->firstInst; (int)inst->next != 0; inst = inst->next) {
                    if (startBundle) {
                        Inst_82BB2520 *cur;
                        startBundle = 0;
                        for (cur = inst; cur != 0 && !startBundle; cur = cur->next) {
                            if ((cur->flags.bits & 1) && cur->vtbl->isFixed(cur) == 0) {
                                if ((unsigned char)cur->flags.bf.bit9) {
                                    int dstReg = fn_82BD0730(cfg->graph, cur->regId, changed);
                                    Inst_82BB2520 *srcInst = fn_82BA0450(cur);
                                    int srcReg = fn_82BD0730(cfg->graph, srcInst->regId, changed);
                                    if (srcReg != dstReg) {
                                        if (!(unsigned char)cur->flags.bf.bit6 ||
                                            !(unsigned char)srcInst->flags.bf.bit6) {
                                            unsigned char ok = fn_82BD10E8(cfg->graph, dstReg, srcReg);
                                            changed |= ok;
                                            if (ok) {
                                                pwCoalesced++;
                                            } else {
                                                pwFailed++;
                                            }
                                        } else {
                                            int newReg = nTotal;
                                            Inst_82BB2520 *mov = fn_82BC24F0(0x31, cfg->ctx);
                                            Block_82BB2520 *b2;
                                            int r;

                                            mov->regId = nTotal;
                                            mov->regType = 0;
                                            fn_82BA05E8(mov, 1, srcInst);
                                            mov->flags.bits |= 0x880;
                                            fn_82BC5628(curBlk, inst, mov);
                                            movAdded++;
                                            if ((unsigned char)cur->flags.bf.bit9) {
                                                cur->src[cur->extraCount - 1] = mov;
                                            } else {
                                                cur->extraCount++;
                                                cur->src[cur->extraCount - 1] = mov;
                                                cur->flags.bits |= 0x200;
                                            }
                                            nTotal++;
                                            fn_82BD0DB8(cfg->graph);
                                            for (b2 = cfg->firstBlock; (int)b2->next != 0; b2 = b2->next) {
                                                if (!fn_82BB1C18(b2->liveBits, 1)) {
                                                    BitSet_82BB2520 *oldBits = b2->liveBits;
                                                    BitSet_82BB2520 *newBits =
                                                        fn_82BA0FD8(nTotal, cfg->ctx->heap);
                                                    unsigned int w;
                                                    b2->liveBits = newBits;
                                                    for (w = 0; w < oldBits->count; w++) {
                                                        newBits->words[w] = oldBits->words[w];
                                                    }
                                                }
                                            }
                                            for (r = 0; r < nTotal; r++) {
                                                if ((curBlk->liveBits->words[(unsigned int)r >> 5] >>
                                                     ((unsigned int)r & 31)) &
                                                    1) {
                                                    int liveReg = fn_82BD0730(cfg->graph, r, 1);
                                                    fn_82BD0F28(cfg->graph, newReg, liveReg);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (fn_82BABD38(cur) && !(unsigned char)cur->flags.bf.bit11) {
                                        int dstReg = fn_82BD0730(cfg->graph, cur->regId, changed);
                                        Inst_82BB2520 *srcInst = cur->src[0];
                                        if (IsVirtual(srcInst)) {
                                            int srcReg = fn_82BD0730(cfg->graph, srcInst->regId, changed);
                                            unsigned char ok = 0;
                                            if (cfg->ctx->maxCoalesceLoops > 0) {
                                                ok = fn_82BD10E8(cfg->graph, dstReg, srcReg);
                                            }
                                            changed |= ok;
                                            if (ok) {
                                                movRemoved++;
                                                cur->vtbl->remove(cur);
                                            } else if (dstReg >= nPhys) {
                                                fn_82BD0D30(cfg->graph, dstReg, srcReg);
                                            }
                                        }
                                    }
                                }
                            }
                            startBundle = (unsigned char)((~cur->flags.bits >> 2) & 1);
                        }
                    }
                    startBundle = (unsigned char)((~inst->flags.bits >> 2) & 1);
                }
                blockIdx++;
                blockPtr++;
                numBlocks = fn_82BBFE28(&cfg->blockListHead);
            } while (blockIdx < numBlocks);
        }
        loopCount++;
    } while (changed && loopCount < cfg->ctx->maxCoalesceLoops);

    if (pwCoalesced > 0 || movRemoved > 0 || movAdded != 0) {
        int r;
        for (r = 0; r < nTotal; r++) {
            fn_82BD0730(cfg->graph, r, 1);
        }
        if (movAdded != 0) {
            fn_82BA02A8(cfg->ctx,
                        "Optimization : Coalesce -> %d mov(s) added for pw conflicts between physicals\n",
                        movAdded);
        }
    }
    if (pwCoalesced != 0 || pwFailed != 0) {
        fn_82BA02A8(cfg->ctx, "Optimization : Coalesce -> %d of %d partial write(s) coalesced\n", pwCoalesced,
                    pwFailed + pwCoalesced);
    }
    if (movRemoved > 0) {
        fn_82BA02A8(cfg->ctx, "Optimization : Coalesce -> %d mov(s) removed in %d loop(s)\n", movRemoved,
                    loopCount);
    }

    fn_82BCFB88(cfg->ctx->cfg);
    fn_82BD1358(cfg->graph);
    fn_82BB1D38(cfg);
    fn_82BA02A8(cfg->ctx, "Register allocation : %d total register(s) used\n", cfg->numPhysical + 1);

    graph = cfg->graph;
    if (graph != 0) {
        fn_82BD19F8(graph);
        fn_82B7BEB0(((void **)graph)[-1], (void **)graph - 1);
    }
}
