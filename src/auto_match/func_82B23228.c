void *memset(void *dst, int val, unsigned int size);
#pragma intrinsic(memset)

typedef struct Use_82B23228 {
    int pad0;
    int pad4;
    struct Use_82B23228 *next; /* 0x8 */
    struct Inst_82B23228 *def; /* 0xc */
    unsigned int active;       /* 0x10 */
} Use_82B23228;

typedef struct Inst_82B23228 {
    int pad0;
    Use_82B23228 *uses;  /* 0x4 */
    unsigned int flags8; /* 0x8 */
    int padC[2];
    unsigned int flags14; /* 0x14 */
    int pad18;
    unsigned int field1c; /* 0x1c */
    int pad20;
    unsigned int prevLink;    /* 0x24 */
    unsigned int nextLink;    /* 0x28 */
    unsigned int operands[8]; /* 0x2c */
} Inst_82B23228;

typedef struct List_82B23228 {
    unsigned int tail;
    unsigned int head;
} List_82B23228;

typedef struct Block_82B23228 {
    unsigned int prevLink; /* 0x0 */
    unsigned int nextLink; /* 0x4 */
    int pad8[2];
    List_82B23228 constList; /* 0x10 (head at 0x14) */
    List_82B23228 instList;  /* 0x18 (head at 0x1c) */
} Block_82B23228;

typedef struct Ctx_82B23228 {
    unsigned int blockTail; /* 0x0 */
    unsigned int blockHead; /* 0x4 */
    char pad8[0x24];
    unsigned int flags2c; /* 0x2c */
} Ctx_82B23228;

extern const double lbl_82005710;
extern __declspec(noreturn) void fn_82AA66A8(Ctx_82B23228 *ctx, int code);
extern int fn_82ABDD90(Ctx_82B23228 *ctx, int op, unsigned int arg, int zero);
extern unsigned char fn_82ABF768(unsigned int val, double d);
extern unsigned int fn_82AD1978(Inst_82B23228 *inst, unsigned int val);
extern unsigned int fn_82B471E8(Ctx_82B23228 *ctx, unsigned int val, unsigned int idx);
extern Inst_82B23228 *fn_82B84350(Ctx_82B23228 *ctx, unsigned int field1c, void *zero, unsigned int count);
extern Inst_82B23228 *fn_82B86888(Ctx_82B23228 *ctx, unsigned int count, float *vals, unsigned int flags);
extern void fn_82B8AC10(Ctx_82B23228 *ctx, Inst_82B23228 *inst, int a, int b);
extern void fn_82B8AE98(Ctx_82B23228 *ctx, Inst_82B23228 *inst);

#define UNTAG(x) ((x) & ~1U)
#define FIRST(x) (((x) & 1U) ? 0U : (x))

static __forceinline int Active(void *p)
{
    if (p)
        return 1;
    return 0;
}

static __forceinline Inst_82B23228 *NextInst(Inst_82B23228 *inst)
{
    unsigned int p = ((Inst_82B23228 *)UNTAG((unsigned int)inst))->nextLink;
    if (p & 1)
        return 0;
    return (Inst_82B23228 *)p;
}

static __forceinline Inst_82B23228 *FirstInst(List_82B23228 *list)
{
    unsigned int p = list->head;
    if (p & 1)
        return 0;
    return (Inst_82B23228 *)p;
}

static __forceinline Block_82B23228 *NextBlock(Block_82B23228 *blk)
{
    unsigned int p = ((Block_82B23228 *)UNTAG((unsigned int)blk))->nextLink;
    if (p & 1)
        return 0;
    return (Block_82B23228 *)p;
}

static __forceinline int ReadBits(const unsigned int *arr, unsigned int pos)
{
    unsigned int hi = (pos + 1) & 31;
    unsigned int lo = pos & 31;
    unsigned int mask = ((2U << hi) - 1U) & (~0U << lo);
    return (int)((arr[pos >> 5] & mask) >> lo);
}

static __forceinline void ReplaceUses(Inst_82B23228 *oldInst, Inst_82B23228 *newInst)
{
    Use_82B23228 **pp = &oldInst->uses;
    Use_82B23228 *u;
    while (Active(u = *pp)) {
        if (u->active != 0) {
            Use_82B23228 **q = &u->def->uses;
            Use_82B23228 *cur;
            while ((cur = *q) != u) {
                q = &cur->next;
            }
            *q = u->next;
            u->next = newInst->uses;
            newInst->uses = u;
            u->def = newInst;
        }
        if (*pp == u) {
            pp = &u->next;
        }
    }
}

void fn_82B23228(Ctx_82B23228 *ctx)
{
    unsigned char changed = 0;
    Inst_82B23228 *inst;
    unsigned int bits[1];
    float vals[4];
    List_82B23228 *cl;

    cl = &((Block_82B23228 *)FIRST(ctx->blockHead))->constList;
    if (!(cl->head & 1)) {
        inst = (Inst_82B23228 *)cl->head;
        if (inst != 0) {
            do {
                if ((inst->flags8 & 0x3f80) == 0x3e80) {
                    unsigned int mask = (inst->flags14 >> 2) & 0xff;
                    if (mask != 0) {
                        unsigned int i = 0;
                        memset(bits, 0, sizeof(bits));
                        bits[0] |= (inst->flags14 >> 2) & 0xff;
                        if ((inst->flags8 & 0x1c000) != 0) {
                            unsigned int pos = 0;
                            float *pf = (float *)inst->operands;
                            do {
                                switch (ReadBits(bits, pos)) {
                                case 1:
                                    *pf = (float)(*(int *)pf);
                                    break;
                                case 2:
                                    *pf = (float)(*(unsigned int *)pf);
                                    break;
                                }
                                i++;
                                pf++;
                                pos += 2;
                            } while (i < ((inst->flags8 >> 14) & 7));
                        }
                        changed = 1;
                        inst->flags14 &= ~0x3fcU;
                    }
                }
                inst = NextInst(inst);
            } while (inst != 0);
        }
    }

    if (changed) {
        Inst_82B23228 *prev = 0;
        cl = &((Block_82B23228 *)FIRST(ctx->blockHead))->constList;
        if (!(cl->head & 1)) {
            inst = (Inst_82B23228 *)cl->head;
            if (inst != 0) {
                do {
                    if ((inst->flags8 & 0x3f80) == 0x3e80) {
                        unsigned int count = (inst->flags8 >> 14) & 7;
                        unsigned int i = 0;
                        Inst_82B23228 *canon;
                        if (count != 0) {
                            do {
                                vals[i] = ((float *)inst->operands)[i];
                                i++;
                                count = (inst->flags8 >> 14) & 7;
                            } while (i < count);
                        }
                        memset(bits, 0, sizeof(bits));
                        canon = fn_82B86888(ctx, count, vals, bits[0]);
                        if (canon != inst) {
                            ReplaceUses(inst, canon);
                            fn_82B8AC10(ctx, inst, 0, 1);
                        }
                    }
                    if (prev != 0) {
                        if (inst == NextInst(prev)) {
                            prev = inst;
                            inst = NextInst(inst);
                        } else {
                            unsigned int p = ((Inst_82B23228 *)UNTAG((unsigned int)prev))->nextLink;
                            if (p & 1) {
                                break;
                            }
                            inst = (Inst_82B23228 *)p;
                        }
                    } else {
                        if (inst == FirstInst(&((Block_82B23228 *)FIRST(ctx->blockHead))->constList)) {
                            prev = inst;
                            inst = NextInst(inst);
                        } else {
                            unsigned int p = ((Block_82B23228 *)FIRST(ctx->blockHead))->constList.head;
                            if (p & 1) {
                                break;
                            }
                            inst = (Inst_82B23228 *)p;
                        }
                    }
                } while (inst != 0);
            }
        }
    }

    if ((ctx->flags2c & 0x600) != 0) {
        if (!(ctx->blockHead & 1)) {
            Block_82B23228 *blk = (Block_82B23228 *)ctx->blockHead;
            if (blk != 0) {
                double zero = lbl_82005710;
                do {
                restart_block:
                    inst = FirstInst(&blk->instList);
                    while (inst != 0) {
                        unsigned int flags = inst->flags8;
                        if ((flags & 0x3f80) == 0x3380) {
                            unsigned int kind =
                                *(unsigned int *)((char *)inst - 4 +
                                                  fn_82ABDD90(ctx, 0x67, (flags >> 19) & 7, 0));
                            if (kind >= 6) {
                                if (kind != 0xf) {
                                    fn_82AA66A8(ctx, 0xe22);
                                }
                                if (fn_82ABF768(inst->operands[0], zero) != 0) {
                                    fn_82AA66A8(ctx, 0xe3b);
                                }
                                inst->flags8 &= ~0x02000000U;
                                fn_82B8AE98(ctx, inst);
                                goto restart_block;
                            } else {
                                unsigned int count = (flags >> 14) & 7;
                                unsigned int field1c = inst->field1c;
                                unsigned int op0 = inst->operands[0];
                                Inst_82B23228 *newInst = fn_82B84350(ctx, field1c, 0, count);
                                unsigned int *oldPrevPtr =
                                    &((Inst_82B23228 *)UNTAG((unsigned int)inst))->prevLink;
                                unsigned int *newPrevPtr =
                                    &((Inst_82B23228 *)UNTAG((unsigned int)newInst))->prevLink;
                                unsigned int i;
                                *newPrevPtr = *oldPrevPtr;
                                *(unsigned int *)UNTAG(*oldPrevPtr) = (unsigned int)newPrevPtr - 0x24;
                                newPrevPtr[1] = (unsigned int)oldPrevPtr - 0x24;
                                *oldPrevPtr = (unsigned int)&newPrevPtr[1];
                                for (i = 0; i < count; i++) {
                                    newInst->operands[i] = fn_82AD1978(newInst, fn_82B471E8(ctx, op0, i));
                                }
                                ReplaceUses(inst, newInst);
                                fn_82B8AC10(ctx, inst, 0, 1);
                                inst = newInst;
                            }
                        }
                        inst = NextInst(inst);
                    }
                    blk = NextBlock(blk);
                } while (blk != 0);
            }
        }
    }
}
