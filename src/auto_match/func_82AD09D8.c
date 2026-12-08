typedef struct Ctx_82AD09D8 Ctx_82AD09D8;
typedef struct Block_82AD09D8 Block_82AD09D8;
typedef struct Node_82AD09D8 Node_82AD09D8;
typedef struct Use_82AD09D8 Use_82AD09D8;

typedef struct {
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int pad2 : 2;
    unsigned int numComps : 3;
    unsigned int regMask : 12;
    unsigned int swizzle : 8;
    unsigned int pad27 : 5;
} UseBits_82AD09D8;

typedef struct {
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int pad2 : 2;
    unsigned int numComps : 3;
    unsigned int reg : 8;
    unsigned int mask : 4;
    unsigned int swizzle : 8;
    unsigned int pad27 : 5;
} UseBitsSplit_82AD09D8;

typedef union {
    unsigned int raw;
    UseBits_82AD09D8 bf;
    UseBitsSplit_82AD09D8 split;
} UseWord_82AD09D8;

struct Use_82AD09D8 {
    UseWord_82AD09D8 w;
    Use_82AD09D8 *nextSrc;
    Use_82AD09D8 *nextDef;
    Node_82AD09D8 *defNode;
    void *f10;
};

typedef struct {
    unsigned int pad0 : 8;
    unsigned int isLive : 1;
    unsigned int pad9 : 6;
    unsigned int numDst : 3;
    unsigned int op : 7;
    unsigned int flag25 : 1;
    unsigned int flag26 : 1;
    unsigned int writeMask : 4;
    unsigned int pad31 : 1;
} NodeBits_82AD09D8;

typedef union {
    unsigned int raw;
    NodeBits_82AD09D8 bf;
} NodeWord_82AD09D8;

struct Node_82AD09D8 {
    Use_82AD09D8 *uses;
    Use_82AD09D8 *defs;
    NodeWord_82AD09D8 w;
    unsigned int pad0c[2];
    unsigned int flags14;
    unsigned int pad18[3];
    unsigned int prevTagged;
    unsigned int nextTagged;
};

struct Block_82AD09D8 {
    unsigned int pad00;
    unsigned int nextTagged;
    unsigned int pad08[2];
    unsigned int tailLink;
    unsigned int headLink;
    unsigned int lastNodeLink;
    unsigned int firstNodeLink;
    unsigned int pad20[9];
    unsigned int flags44;
    unsigned int pad48[4];
    void *liveIn;
    unsigned int pad5c;
    Node_82AD09D8 *slot7;
};

struct Ctx_82AD09D8 {
    unsigned int pad00;
    unsigned int firstBlock;
    unsigned char pad08[0x6c];
    unsigned int maxNodeId;
    unsigned char pad78[0x24c];
    Node_82AD09D8 **nodes;
    unsigned char pad2c8[0x50];
    unsigned int reserved;
    unsigned int limit31c;
};

typedef struct {
    Ctx_82AD09D8 *ctx;
    unsigned int pad04;
    unsigned __int64 bits[4];
} RegMask_82AD09D8;

typedef struct {
    RegMask_82AD09D8 mask;
    Node_82AD09D8 *slots[9];
} RegState_82AD09D8;

extern const unsigned char lbl_820D7B2C[0x70];

extern __declspec(noreturn) void fn_82AA66A8(Ctx_82AD09D8 *, int, ...);
extern void fn_82AC8E50(RegState_82AD09D8 *, Ctx_82AD09D8 *);
extern unsigned int fn_82AC8910(void *, unsigned int, unsigned int);
extern void fn_82AC8ED0(void *, unsigned int);
extern void fn_82AC8F30(void *, unsigned int);
extern void fn_82AE5AC8(RegMask_82AD09D8 *, unsigned int, unsigned int);
extern unsigned char fn_82ABE190(Use_82AD09D8 *);
extern unsigned int fn_82AC8750(Use_82AD09D8 *);
extern unsigned char fn_82ACB0F8(Node_82AD09D8 *, Node_82AD09D8 *);
extern unsigned int fn_82AD01A0(RegMask_82AD09D8 *, unsigned int, unsigned char);
extern unsigned int fn_82AD0248(Ctx_82AD09D8 *, RegMask_82AD09D8 *, Node_82AD09D8 *, Node_82AD09D8 *,
                                unsigned int *);
extern unsigned int fn_82ACFEF0(Ctx_82AD09D8 *, unsigned int, unsigned int, Node_82AD09D8 *,
                                Node_82AD09D8 *, unsigned int *);
extern void fn_82B81D80(Node_82AD09D8 *, unsigned int, unsigned int);
extern void fn_82AE5A50(RegState_82AD09D8 *, unsigned int);

static __forceinline int alive(Use_82AD09D8 *u) {
    if (u != 0) {
        return 1;
    }
    return 0;
}

static __forceinline Node_82AD09D8 *PrevNode_82AD09D8(Node_82AD09D8 *n) {
    unsigned int link = ((Node_82AD09D8 *)((unsigned int)n & ~1U))->prevTagged;
    if ((link & 1U) != 0) {
        return 0;
    }
    return (Node_82AD09D8 *)((link & ~1U) - 0x28);
}

static __forceinline unsigned int MakeRegMask_82AD09D8(Use_82AD09D8 *u, Node_82AD09D8 *n) {
    NodeWord_82AD09D8 nw = n->w;
    nw.raw = (nw.raw & ~0x1fe0U) | ((u->w.raw >> 12) & 0x1fe0U);
    return (nw.raw >> 1) & 0xfffU;
}

static __forceinline void InitExtraMask_82AD09D8(RegMask_82AD09D8 *m, Ctx_82AD09D8 *ctx) {
    unsigned int start;
    unsigned __int64 *p = m->bits;
    m->ctx = ctx;
    start = ctx->reserved;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    if (start == 0) {
        start = 0x20;
    }
    if (start < 0x40) {
        fn_82AE5AC8(m, start, 0x40 - start);
    }
}

unsigned int fn_82AD09D8(Ctx_82AD09D8 *ctx) {
    unsigned int maxId = ctx->maxNodeId + 1;
    unsigned int words = (maxId + 0x3f) >> 6;
    unsigned int ret = 0;
    unsigned int blkTag = ctx->firstBlock;
    unsigned int swizzleOut;
    RegState_82AD09D8 regState;
    RegMask_82AD09D8 tmpMask;
    RegMask_82AD09D8 extraMask;

    if ((blkTag & 1U) == 0 && blkTag != 0) {
        do {
            Block_82AD09D8 *blk = (Block_82AD09D8 *)blkTag;
            unsigned int *nodeList = &blk->lastNodeLink;
            unsigned int nTag = blk->firstNodeLink;
            Node_82AD09D8 *curNode;

            if ((nTag & 1U) == 0 && nTag != 0) {
                do {
                    ((Node_82AD09D8 *)nTag)->flags14 &= ~0x40000000U;
                    nTag = ((Node_82AD09D8 *)(nTag & ~1U))->nextTagged;
                } while ((nTag & 1U) == 0 && nTag != 0);
            }

            fn_82AC8E50(&regState, ctx);

            if (blk->liveIn != 0) {
                unsigned int idx = fn_82AC8910(blk->liveIn, 0, words);
                unsigned int limit = maxId - 1;
                while (idx <= limit) {
                    Node_82AD09D8 *node = ctx->nodes[idx];
                    Use_82AD09D8 *u = node->defs;
                    while (alive(u)) {
                        if (u->f10 != 0 && (u->w.raw & 0x0e000000U) != 0) {
                            fn_82AC8ED0(&regState, MakeRegMask_82AD09D8(u, node));
                            break;
                        }
                        u = u->nextDef;
                    }
                    if (idx == limit) {
                        idx = 0xffffffffU;
                    } else {
                        idx = fn_82AC8910(blk->liveIn, idx + 1, words);
                    }
                }
            }

            if (blk->slot7 != 0) {
                if (regState.slots[7] != 0) {
                    fn_82AA66A8(regState.mask.ctx, 0x12c0);
                }
                regState.slots[7] = blk->slot7;
            }

            InitExtraMask_82AD09D8(&extraMask, ctx);

            if ((nodeList[1] & 1U) == 0) {
                curNode = (Node_82AD09D8 *)((nodeList[0] & ~1U) - 0x28);
                while (curNode != 0) {
                    unsigned int curRegMask = 0;
                    Use_82AD09D8 *u;

                    if ((unsigned char)curNode->w.bf.flag26 != 0) {
                        u = curNode->defs;
                        while (alive(u)) {
                            if (u->f10 != 0 && (u->w.raw & 0x0e000000U) != 0) {
                                break;
                            }
                            u = u->nextDef;
                        }
                        curNode->w.bf.writeMask = u->w.split.mask;
                    } else if ((curNode->w.raw & 0x3f80U) != 0x3c00U) {
                        u = curNode->defs;
                        while (alive(u)) {
                            if (u->f10 != 0 && (u->w.raw & 0x0e000000U) != 0) {
                                curRegMask = MakeRegMask_82AD09D8(u, curNode);
                                fn_82AC8F30(&regState, curRegMask);
                                if ((curNode->flags14 & 0x40000000U) != 0) {
                                    unsigned int remMask = curRegMask & 0xfU;
                                    Node_82AD09D8 *scan = PrevNode_82AD09D8(curNode);
                                    while (scan != 0) {
                                        if ((scan->flags14 & 0x40000000U) != 0) {
                                            Use_82AD09D8 *su = scan->defs;
                                            unsigned int srm;
                                            unsigned int curReg;
                                            unsigned int scanReg;
                                            while (alive(su)) {
                                                if ((su->w.raw & 0x0e000000U) != 0) {
                                                    break;
                                                }
                                                su = su->nextDef;
                                            }
                                            curReg = curRegMask >> 4;
                                            srm = MakeRegMask_82AD09D8(su, scan);
                                            scanReg = srm >> 4;
                                            if (scanReg == curReg) {
                                                remMask &= ~(srm & 0xfU);
                                            }
                                        }
                                        scan = PrevNode_82AD09D8(scan);
                                    }
                                    if (remMask != 0) {
                                        fn_82AC8F30(&extraMask,
                                                    (curRegMask & ~0xfU) | (remMask & 0xfU));
                                    }
                                }
                                break;
                            }
                            u = u->nextDef;
                        }
                    }

                    {
                        unsigned char clearSlots = (unsigned char)curNode->w.bf.flag25;
                        if (clearSlots == 0) {
                            unsigned int op = curNode->w.bf.op;
                            clearSlots = (unsigned char)(op >= 0x20 && op <= 0x52);
                        }
                        if (clearSlots != 0) {
                            int k;
                            for (k = 0; k < 9; k++) {
                                if (curNode == regState.slots[k]) {
                                    regState.slots[k] = 0;
                                }
                            }
                        }
                    }

                    u = curNode->uses;
                    while (alive(u)) {
                        if ((u->w.raw & 0x0e000000U) != 0 &&
                            (unsigned char)u->defNode->w.bf.isLive != 0) {
                            fn_82AC8ED0(&regState, u->w.bf.regMask);
                        }
                        u = u->nextSrc;
                    }

                    u = curNode->uses;
                    while (alive(u)) {
                        unsigned int uw = u->w.raw;
                        unsigned int b1 = (uw >> 30) & 1U;
                        unsigned char hasUse = (unsigned char)(b1 != 0 || (uw & 0x0e000000U) != 0);
                        if (hasUse != 0) {
                            Node_82AD09D8 *defN = u->defNode;
                            unsigned char isSlot =
                                (unsigned char)(b1 != 0 && (uw & 0x0e000000U) == 0);
                            if (isSlot != 0) {
                                unsigned int slot = u->w.bf.regMask;
                                if (regState.slots[slot] != 0) {
                                    if (regState.slots[slot] != defN) {
                                        fn_82AA66A8(regState.mask.ctx, 0x12c0);
                                    }
                                } else {
                                    regState.slots[slot] = defN;
                                }
                            } else if (((uw >> 30) & 1U) != 0) {
                                if ((defN->w.raw & 0x3f80U) != 0x3c00U && fn_82ABE190(u) != 0) {
                                    fn_82AC8ED0(&regState, fn_82AC8750(u));
                                }
                            } else {
                                Node_82AD09D8 *stopNode;
                                Node_82AD09D8 *walk;
                                unsigned char usedExtra;
                                unsigned int allocReg;

                                tmpMask = regState.mask;
                                stopNode = defN;
                                if ((defN->w.raw & 0x3f80U) == 0x3700U) {
                                    Use_82AD09D8 *du = defN->uses;
                                    while (alive(du)) {
                                        if ((du->w.raw & 0x0e000000U) != 0) {
                                            Node_82AD09D8 *srcN = du->defNode;
                                            if ((srcN->w.raw & 0x3f80U) == 0x3800U) {
                                                stopNode = ((blk->headLink & 1U) == 0)
                                                               ? (Node_82AD09D8 *)blk->headLink
                                                               : 0;
                                                break;
                                            }
                                            if (srcN != stopNode &&
                                                fn_82ACB0F8(srcN, stopNode) != 0) {
                                                stopNode = srcN;
                                            }
                                        }
                                        du = du->nextSrc;
                                    }
                                }

                                walk = curNode;
                                for (;;) {
                                    walk = PrevNode_82AD09D8(walk);
                                    if (walk == 0) {
                                        if ((blk->headLink & 1U) == 0) {
                                            walk = (Node_82AD09D8 *)((blk->tailLink & ~1U) - 0x28);
                                        } else {
                                            walk = 0;
                                        }
                                    }
                                    if (walk == stopNode) {
                                        break;
                                    }
                                    if ((unsigned char)walk->w.bf.isLive != 0) {
                                        Use_82AD09D8 *wu = walk->defs;
                                        unsigned char hasB1 = 0;
                                        while (alive(wu)) {
                                            if ((wu->w.raw & 0x0e000000U) != 0) {
                                                if ((unsigned char)wu->w.bf.b1 != 0) {
                                                    hasB1 = 1;
                                                }
                                                break;
                                            }
                                            wu = wu->nextDef;
                                        }
                                        if (hasB1 != 0) {
                                            wu = walk->defs;
                                            while (alive(wu)) {
                                                if ((wu->w.raw & 0x0e000000U) != 0) {
                                                    break;
                                                }
                                                wu = wu->nextDef;
                                            }
                                            fn_82AC8ED0(&tmpMask, MakeRegMask_82AD09D8(wu, walk));
                                        }
                                    }
                                    {
                                        Use_82AD09D8 *wu = walk->uses;
                                        while (alive(wu)) {
                                            if ((wu->w.raw & 0x0e000000U) != 0 &&
                                                (unsigned char)wu->defNode->w.bf.isLive != 0) {
                                                fn_82AC8ED0(&tmpMask, wu->w.bf.regMask);
                                            }
                                            wu = wu->nextSrc;
                                        }
                                    }
                                }

                                usedExtra = 0;
                                if ((curNode->w.raw & 0x3f80U) == 0x3700U) {
                                    unsigned int pos = (curRegMask >> 4) * 4;
                                    unsigned int v =
                                        (unsigned int)((regState.mask.bits[pos >> 6] &
                                                        ((2ULL << ((pos + 3) & 0x3f)) - 1) &
                                                        (~0ULL << (pos & 0x3f))) >>
                                                       (pos & 0x3f));
                                    allocReg = fn_82ACFEF0(ctx, curRegMask, v, curNode, defN,
                                                           &swizzleOut);
                                } else {
                                    unsigned int defRaw = defN->w.raw;
                                    unsigned int numDst = defN->w.bf.numDst;
                                    unsigned char partial = 0;
                                    if ((defRaw & 0x3f80U) != 0x3700U) {
                                        unsigned int maskUsed = 0;
                                        unsigned int nComps = u->w.bf.numComps;
                                        unsigned int i;
                                        for (i = 0; i < nComps; i++) {
                                            maskUsed |= 1U << ((u->w.bf.swizzle >> (i * 2)) & 3U);
                                        }
                                        if (maskUsed != defN->w.bf.writeMask) {
                                            partial = 1;
                                        }
                                    }
                                    if (partial != 0) {
                                        defN->flags14 |= 0x40000000U;
                                        allocReg = fn_82AD0248(ctx, &tmpMask, curNode, defN,
                                                               &swizzleOut);
                                        usedExtra = 1;
                                    } else {
                                        int i;
                                        for (i = 0; i < 4; i++) {
                                            tmpMask.bits[i] |= extraMask.bits[i];
                                        }
                                        allocReg = fn_82AD01A0(&tmpMask, numDst, 0);
                                        swizzleOut = lbl_820D7B2C[(allocReg & 0xfU) - 1];
                                    }
                                    {
                                        unsigned int lim;
                                        if (allocReg == 0xffffffffU) {
                                            goto spill_block;
                                        }
                                        lim = ctx->limit31c;
                                        if (lim == 0) {
                                            lim = ctx->reserved;
                                            if (lim == 0) {
                                                lim = 0x20;
                                            }
                                        }
                                        if ((allocReg >> 4) >= lim) {
                                        spill_block:
                                            blk->flags44 |= 0x20000000U;
                                            ret = 1;
                                            goto next_block;
                                        }
                                    }
                                }

                                fn_82B81D80(defN, allocReg, swizzleOut);
                                if (usedExtra != 0) {
                                    fn_82AC8ED0(&extraMask, allocReg);
                                    allocReg = fn_82AC8750(u);
                                }
                                fn_82AE5A50(&regState, allocReg);
                            }
                        }
                        u = u->nextSrc;
                    }

                    curNode = PrevNode_82AD09D8(curNode);
                }
            }

        next_block:
            blkTag = ((Block_82AD09D8 *)(blkTag & ~1U))->nextTagged;
        } while ((blkTag & 1U) == 0 && blkTag != 0);
    }

    return ret;
}
