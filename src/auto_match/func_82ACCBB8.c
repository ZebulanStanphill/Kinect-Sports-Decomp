typedef struct Edge_82ACCBB8 Edge_82ACCBB8;
typedef struct Inst_82ACCBB8 Inst_82ACCBB8;
typedef struct Block_82ACCBB8 Block_82ACCBB8;

typedef union EdgeBits_82ACCBB8 {
    unsigned int word;

    struct {
        unsigned int bit31 : 1;
        unsigned int bit30 : 1;
        unsigned int pad28 : 2;
        unsigned int regClass : 3; /* 0x0e000000 (bits 4..6) */
        unsigned int pad7 : 18;
        unsigned int comp : 2; /* bits 25..26 */
        unsigned int low5 : 5;
    } b;
} EdgeBits_82ACCBB8;

struct Edge_82ACCBB8 {
    EdgeBits_82ACCBB8 bits; /* 0x00 */
    Edge_82ACCBB8 *nextSrc; /* 0x04 */
    Edge_82ACCBB8 *nextDef; /* 0x08 */
    Inst_82ACCBB8 *inst;    /* 0x0c */
    unsigned int owner;     /* 0x10 */
};

typedef struct Link_82ACCBB8 {
    unsigned int prev; /* 0x00 (inst + 0x24) */
    unsigned int next; /* 0x04 (inst + 0x28) */
} Link_82ACCBB8;

typedef union InstFlags_82ACCBB8 {
    unsigned int word;

    struct {
        unsigned int pad0 : 5;
        unsigned int bit26 : 1; /* bit 5 (>>26) */
        unsigned int pad6 : 2;
        unsigned int bit23 : 1; /* bit 8 (>>23) */
        unsigned int pad9 : 1;
        unsigned int numOps : 3; /* bits 10..12 (>>19) */
        unsigned int pad13 : 2;
        unsigned int needCnt : 3; /* bits 15..17 (>>14) */
        unsigned int op : 7;      /* bits 18..24 (0x3f80) */
        unsigned int pad25 : 1;
        unsigned int bit5 : 1; /* bit 26 (>>5) */
        unsigned int mask : 4; /* bits 27..30 (>>1) */
        unsigned int bit0 : 1;
    } b;
} InstFlags_82ACCBB8;

typedef union InstFlags2_82ACCBB8 {
    unsigned int word;

    struct {
        unsigned int pad0 : 6;
        unsigned int bit25 : 1; /* bit 6 (>>25) */
        unsigned int rest : 25;
    } b;
} InstFlags2_82ACCBB8;

struct Inst_82ACCBB8 {
    Edge_82ACCBB8 *srcs;      /* 0x00 */
    Edge_82ACCBB8 *defs;      /* 0x04 */
    InstFlags_82ACCBB8 flags; /* 0x08 */
    unsigned int pad0c;
    InstFlags2_82ACCBB8 flags2; /* 0x10 */
    unsigned int reg;           /* 0x14 */
    unsigned int pad18[3];
    Link_82ACCBB8 link;    /* 0x24 */
    Edge_82ACCBB8 *ops[1]; /* 0x2c */
};

struct Block_82ACCBB8 {
    unsigned int pad00[4];
    unsigned int tailPtr;  /* 0x10 */
    unsigned int tailFlag; /* 0x14 */
    unsigned int pad18;
    unsigned int head; /* 0x1c */
};

typedef struct BitArray_82ACCBB8 {
    unsigned int data;
} BitArray_82ACCBB8;

typedef struct Allocator_82ACCBB8 {
    struct Allocator_82ACCBB8 *next; /* 0x00 */
    BitArray_82ACCBB8 bits;          /* 0x04 */
} Allocator_82ACCBB8;

typedef struct FreeList_82ACCBB8 {
    unsigned int pad00;
    Allocator_82ACCBB8 *head; /* 0x04 (ctx + 0x3d0) */
} FreeList_82ACCBB8;

typedef struct Compiler_82ACCBB8 {
    char pad00[0x3cc];
    FreeList_82ACCBB8 freeList; /* 0x3cc */
} Compiler_82ACCBB8;

extern __declspec(noreturn) void fn_82AA66A8(Compiler_82ACCBB8 *ctx, int code, ...);
extern Allocator_82ACCBB8 *fn_82ABE250(Compiler_82ACCBB8 *ctx, unsigned int size, int tag);
extern unsigned int fn_82AC8750(Edge_82ACCBB8 *edge);
extern unsigned int fn_82ACACA8(BitArray_82ACCBB8 *bits, unsigned int first, unsigned int last);
extern void fn_82ACADA8(BitArray_82ACCBB8 *bits, unsigned int first, unsigned int last, unsigned int val);
extern unsigned char fn_82ACB098(Inst_82ACCBB8 *inst);
extern void fn_82ACB1D8(BitArray_82ACCBB8 *bits);
extern void fn_82ACB390(Allocator_82ACCBB8 *alloc, unsigned int reg, Inst_82ACCBB8 *inst);
extern void fn_82ACBB48(BitArray_82ACCBB8 *bits, unsigned int size);
extern void fn_82ACBBF8(Allocator_82ACCBB8 *alloc, unsigned int reg);
extern int fn_82ACBC68(Allocator_82ACCBB8 *alloc, unsigned int count, unsigned char flag);
extern void fn_82ACBDA8(Allocator_82ACCBB8 *alloc, unsigned int reg);
extern void fn_82ACC398(Allocator_82ACCBB8 *alloc, Compiler_82ACCBB8 *ctx);
extern void fn_82ACC410(Allocator_82ACCBB8 *dst, Allocator_82ACCBB8 *src);
extern void fn_82ACC490(Allocator_82ACCBB8 *alloc, unsigned int reg);
extern void fn_82ACC4F0(Allocator_82ACCBB8 *alloc, unsigned int reg);
extern void *memset(void *dst, int val, unsigned int size);

static __forceinline int alive(void *p)
{
    if (p) {
        return 1;
    }
    return 0;
}

static __forceinline Inst_82ACCBB8 *PrevInst_82ACCBB8(Inst_82ACCBB8 *inst)
{
    unsigned int prev = ((Inst_82ACCBB8 *)((unsigned int)inst & ~1u))->link.prev;
    if (prev & 1) {
        return 0;
    }
    return (Inst_82ACCBB8 *)((prev & ~1u) - 0x28);
}

static __forceinline Inst_82ACCBB8 *NextInst_82ACCBB8(Inst_82ACCBB8 *inst)
{
    unsigned int next = ((Inst_82ACCBB8 *)((unsigned int)inst & ~1u))->link.next;
    if (next & 1) {
        return 0;
    }
    return (Inst_82ACCBB8 *)next;
}

static __forceinline unsigned char IsDefKilled_82ACCBB8(Edge_82ACCBB8 *defs)
{
    Edge_82ACCBB8 *d;
    for (d = defs; alive(d); d = d->nextDef) {
        if (d->bits.b.regClass != 0) {
            if ((unsigned char)d->bits.b.bit30) {
                return 1;
            }
            break;
        }
    }
    return 0;
}

static __forceinline void PushFree_82ACCBB8(FreeList_82ACCBB8 *fl, Allocator_82ACCBB8 *a)
{
    a->next = fl->head;
    fl->head = a;
}

static __forceinline void FreeAllocator_82ACCBB8(Compiler_82ACCBB8 *ctx, Allocator_82ACCBB8 *a)
{
    fn_82ACB1D8(&a->bits);
    PushFree_82ACCBB8(&ctx->freeList, a);
}

void fn_82ACCBB8(Compiler_82ACCBB8 *ctx, Inst_82ACCBB8 *inst, Block_82ACCBB8 *block,
                 Allocator_82ACCBB8 *alloc, Inst_82ACCBB8 *stopInst)
{
    unsigned int dstReg = 0;
    Edge_82ACCBB8 *edge;
    Allocator_82ACCBB8 *liveAlloc;
    Allocator_82ACCBB8 *prefAlloc;

    if ((unsigned char)inst->flags.b.bit5) {
        Edge_82ACCBB8 *def;
        for (def = inst->defs; alive(def); def = def->nextDef) {
            if (def->owner != 0 && def->bits.b.regClass != 0) {
                break;
            }
        }
        inst->flags.b.mask = (def->bits.word >> 13) & 0xf;
    } else {
        unsigned int regField = inst->reg >> 13;
        if ((regField & 0xf) != 0) {
            dstReg = regField & 0xfff;
            fn_82ACBDA8(alloc, dstReg);
        } else if ((inst->flags.word & 0x3f80) != 0x3c00) {
            Edge_82ACCBB8 *def;
            for (def = inst->defs; alive(def); def = def->nextDef) {
                if (def->owner != 0 && def->bits.b.regClass != 0) {
                    dstReg = (((def->bits.word >> 12) & 0x1fe0) | (inst->flags.word & 0x1e)) >> 1;
                    fn_82ACC4F0(alloc, dstReg);
                    fn_82ACB390(alloc, dstReg, 0);
                    break;
                }
            }
            if (dstReg == 0 && (inst->flags.word & 0x1c000) != 0) {
                fn_82AA66A8(ctx, 0x12c0);
            }
        }
    }

    for (edge = inst->srcs; alive(edge); edge = edge->nextSrc) {
        if (edge->bits.b.regClass != 0) {
            Inst_82ACCBB8 *srcInst = edge->inst;
            if ((unsigned char)srcInst->flags.b.bit23) {
                unsigned int reg = fn_82AC8750(edge);
                fn_82ACC490(alloc, reg);
                fn_82ACB390(alloc, reg, srcInst);
            }
        }
    }

    liveAlloc = 0;
    prefAlloc = 0;
    for (edge = inst->srcs; alive(edge); edge = edge->nextSrc) {
        unsigned int bits = edge->bits.word;
        unsigned int bit30 = edge->bits.b.bit30;
        unsigned char hasLive = (unsigned char)(bit30 != 0 || (bits & 0x0e000000) != 0);
        if (hasLive) {
            Inst_82ACCBB8 *srcInst = edge->inst;
            unsigned char onlyBit30 = (unsigned char)(bit30 != 0 && (bits & 0x0e000000) == 0);
            if (!onlyBit30 && ((~(bits >> 30)) & 1) != 0 && (srcInst->reg & 0x1e000) == 0) {
                Inst_82ACCBB8 *limitInst;
                Inst_82ACCBB8 *curInst;
                unsigned char wrapped;
                unsigned int assignedReg;

                if (liveAlloc == 0) {
                    liveAlloc = fn_82ABE250(ctx, 8, 0x22);
                } else {
                    fn_82ACB1D8(&liveAlloc->bits);
                }
                fn_82ACC410(liveAlloc, alloc);

                limitInst = srcInst;
                if ((srcInst->flags.word & 0x3f80) == 0x3700) {
                    Edge_82ACCBB8 *se;
                    for (se = srcInst->srcs; alive(se); se = se->nextSrc) {
                        Inst_82ACCBB8 *cand = se->inst;
                        if ((unsigned char)cand->flags.b.bit26 && !(unsigned char)cand->flags2.b.bit25) {
                            limitInst = (stopInst != 0) ? PrevInst_82ACCBB8(stopInst) : 0;
                            break;
                        }
                        {
                            unsigned char canWrap = 1;
                            Inst_82ACCBB8 *walk = cand;
                            while (walk != limitInst) {
                                if (walk == inst) {
                                    goto skip_cand;
                                }
                                walk = NextInst_82ACCBB8(walk);
                                if (walk == 0) {
                                    if (!canWrap) {
                                        fn_82AA66A8(ctx, 0x12c0);
                                    }
                                    canWrap = 0;
                                    walk = (block->head & 1) ? 0 : (Inst_82ACCBB8 *)block->head;
                                }
                            }
                            limitInst = cand;
                        }
                    skip_cand:;
                    }
                }

                curInst = inst;
                wrapped = 0;
                do {
                    curInst = PrevInst_82ACCBB8(curInst);
                    if (curInst == 0) {
                        if (wrapped || fn_82ACB098(srcInst)) {
                            break;
                        }
                        wrapped = 1;
                        if (block->tailFlag & 1) {
                            curInst = 0;
                        } else {
                            curInst = (Inst_82ACCBB8 *)((block->tailPtr & ~1u) - 0x28);
                        }
                    }
                    if (curInst == limitInst) {
                        break;
                    }
                    if ((unsigned char)curInst->flags.b.bit23) {
                        Edge_82ACCBB8 *defs = curInst->defs;
                        if (IsDefKilled_82ACCBB8(defs)) {
                            Edge_82ACCBB8 *d;
                            for (d = defs; alive(d) && d->bits.b.regClass == 0; d = d->nextDef) {
                            }
                            fn_82ACC490(liveAlloc,
                                        (((d->bits.word >> 12) & 0x1fe0) | (curInst->flags.word & 0x1e)) >>
                                            1);
                        }
                    }
                    {
                        Edge_82ACCBB8 *se;
                        for (se = curInst->srcs; alive(se); se = se->nextSrc) {
                            if (se->bits.b.regClass != 0 && (unsigned char)se->inst->flags.b.bit23) {
                                unsigned int reg = fn_82AC8750(se);
                                fn_82ACC490(liveAlloc, reg);
                            }
                        }
                    }
                } while (curInst != stopInst);

                if ((inst->flags.word & 0x3f80) != 0x3700) {
                    unsigned int compMask = 0;
                    unsigned int needCount = srcInst->flags.b.needCnt;
                    Edge_82ACCBB8 *se;

                    for (se = srcInst->srcs; alive(se); se = se->nextSrc) {
                        if (se->bits.b.regClass != 0 && (unsigned char)se->inst->flags.b.bit23) {
                            unsigned int reg = fn_82AC8750(se);
                            unsigned int base = (reg >> 2) & ~3u;
                            unsigned int used = fn_82ACACA8(&liveAlloc->bits, base, base + 3);
                            compMask |= (reg & ~used) & 0xf;
                        }
                    }

                    if (compMask != 0 &&
                        ((unsigned int)(((0x8da691691448ULL >> compMask) >> compMask) >> compMask) & 7) >=
                            needCount) {
                        unsigned int maxBit;
                        if (prefAlloc == 0) {
                            prefAlloc = fn_82ABE250(ctx, 8, 0x22);
                        } else {
                            fn_82ACB1D8(&prefAlloc->bits);
                        }
                        fn_82ACC398(prefAlloc, ctx);
                        if ((~liveAlloc->bits.data & 1) == 0) {
                            maxBit = 0x1f;
                        } else {
                            maxBit = (*(unsigned int *)liveAlloc->bits.data << 5) - 1;
                        }
                        fn_82ACBB48(&prefAlloc->bits, maxBit);
                        if ((~prefAlloc->bits.data & 1) == 0) {
                            prefAlloc->bits.data = 0xffffffffu;
                        } else {
                            unsigned int *buf = (unsigned int *)prefAlloc->bits.data;
                            memset(buf + 1, 0xff, buf[0] << 2);
                        }
                        for (se = srcInst->srcs; alive(se); se = se->nextSrc) {
                            if (se->bits.b.regClass != 0 && (unsigned char)se->inst->flags.b.bit23) {
                                unsigned int reg = fn_82AC8750(se);
                                unsigned int base = (reg >> 2) & ~3u;
                                unsigned int liveUsed = fn_82ACACA8(&liveAlloc->bits, base, base + 3);
                                unsigned int prefUsed = fn_82ACACA8(&prefAlloc->bits, base, base + 3);
                                unsigned int freeMask = (prefUsed & ~liveUsed) & reg & 0xf;
                                if (freeMask != 0) {
                                    unsigned int combined = (reg & ~0xfu) | (freeMask & 0xfu);
                                    unsigned int b = (combined >> 2) & ~3u;
                                    fn_82ACADA8(&prefAlloc->bits, b, b + 3, combined & 0xf);
                                }
                            }
                        }
                        {
                            int res = fn_82ACBC68(prefAlloc, needCount, 0);
                            if (res != -1) {
                                assignedReg = (unsigned int)res;
                                goto assign_reg;
                            }
                        }
                    }
                    assignedReg = (unsigned int)fn_82ACBC68(liveAlloc, needCount, 1);
                    fn_82ACBB48(&alloc->bits, ((assignedReg >> 4) + 1) * 4);
                } else {
                    unsigned int availMask = dstReg & 0xf;
                    unsigned int needMask = srcInst->flags.b.mask;
                    unsigned int chosenMask = 0;
                    unsigned int i = 0;
                    for (i = 0; i < inst->flags.b.numOps; i++) {
                        unsigned int bit = availMask & ~(availMask - 1);
                        availMask -= bit;
                        if (inst->ops[i]->inst == srcInst) {
                            chosenMask |= bit;
                            needMask &= ~(1u << inst->ops[i]->bits.b.comp);
                        }
                    }
                    {
                        unsigned int base = (dstReg >> 2) & ~3u;
                        unsigned int used = fn_82ACACA8(&alloc->bits, base, base + 3);
                        availMask &= ~used;
                    }
                    while (needMask != 0) {
                        unsigned int nbit = needMask & ~(needMask - 1);
                        unsigned int abit = availMask & ~(availMask - 1);
                        needMask -= nbit;
                        availMask -= abit;
                        chosenMask |= abit;
                    }
                    assignedReg = (dstReg & ~0xfu) | (chosenMask & 0xf);
                }

            assign_reg:
                fn_82ACBBF8(alloc, assignedReg);
                fn_82ACB390(alloc, assignedReg, srcInst);
                srcInst->reg = ((assignedReg << 13) & 0x01ffe000u) | (srcInst->reg & ~0x01ffe000u);
            }
        }
    }

    if (liveAlloc != 0) {
        FreeAllocator_82ACCBB8(ctx, liveAlloc);
    }
    if (prefAlloc != 0) {
        FreeAllocator_82ACCBB8(ctx, prefAlloc);
    }
}
