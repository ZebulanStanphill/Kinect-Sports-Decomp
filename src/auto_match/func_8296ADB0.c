typedef struct Reg_8296ADB0 {
    unsigned int pad0;
    unsigned int flags; /* 0x04 */
} Reg_8296ADB0;

typedef struct Val_8296ADB0 {
    unsigned int flags; /* 0x00 */
    unsigned int regIdx; /* 0x04 */
    int idx8; /* 0x08 */
    int pad0c[5];
    double value; /* 0x20 */
    int pad28[2];
    unsigned int alias; /* 0x30 */
    int pad34[5];
    unsigned int defIns; /* 0x48 */
} Val_8296ADB0;

typedef struct Ins_8296ADB0 {
    unsigned int op; /* 0x00 */
    unsigned int argCount; /* 0x04 */
    unsigned int *args; /* 0x08 */
    unsigned int outCount; /* 0x0c */
    unsigned int *outs; /* 0x10 */
    unsigned int pad14[24]; /* total 0x74 bytes */
} Ins_8296ADB0;

typedef struct Ctx_8296ADB0 {
    char pad00[0x10];
    Reg_8296ADB0 **regs; /* 0x10 */
    Val_8296ADB0 **vals; /* 0x14 */
    Ins_8296ADB0 **insns; /* 0x18 */
} Ctx_8296ADB0;

extern void fn_829632A0(Ins_8296ADB0 *ins);
extern int fn_829632F0(Ins_8296ADB0 *dst, Ins_8296ADB0 *src);
extern int fn_82963A30(Ins_8296ADB0 *ins, unsigned int op, unsigned int numIn, unsigned int numOut, int unk);
extern int fn_829699A0(Ctx_8296ADB0 *ctx, Ins_8296ADB0 *ins, unsigned int dst, unsigned int s0, unsigned int s1);
extern void fn_82BA02A8(Ins_8296ADB0 *ins);

static __forceinline int EmitNewIns_8296ADB0(Ctx_8296ADB0 *ctx, Ins_8296ADB0 *ins, Ins_8296ADB0 *newIns,
                                             unsigned int opMask, unsigned int dstIdx, unsigned int xAlias,
                                             unsigned int innerAlias)
{
    int hr;
    hr = fn_82963A30(newIns, opMask, 2, 1, 0);
    if (hr < 0) {
        return hr;
    }
    hr = fn_829632F0(newIns, ins);
    if (hr < 0) {
        return hr;
    }
    newIns->outs[0] = dstIdx;
    newIns->args[0] = xAlias;
    newIns->args[1] = innerAlias;
    return fn_829699A0(ctx, newIns, dstIdx, xAlias, innerAlias);
}

int fn_8296ADB0(Ctx_8296ADB0 *ctx, Ins_8296ADB0 *ins, unsigned int dstIdx, unsigned int src0Idx,
                unsigned int src1Idx, unsigned int src2Idx)
{
    Val_8296ADB0 *dst = ctx->vals[dstIdx];
    unsigned int a0 = ctx->vals[src0Idx]->alias;
    unsigned int a1 = ctx->vals[src1Idx]->alias;
    unsigned int a2 = ctx->vals[src2Idx]->alias;
    Val_8296ADB0 *v0 = ctx->vals[a0];
    Val_8296ADB0 *v1 = ctx->vals[a1];
    Val_8296ADB0 *v2 = ctx->vals[a2];
    unsigned int dstFlags = dst->flags;
    unsigned int hasFlag40 = dstFlags & 0x40;
    unsigned int dstRegFlags = ctx->regs[dst->regIdx]->flags;
    unsigned int r0Flags;
    unsigned int r1IsConst;

    if (!(dstRegFlags & 1)) {
        return 0;
    }
    if (dstRegFlags & 0x1000) {
        return 0;
    }

    if (!(dstFlags & 0xe000000) && (ins->op & 0xfff00000) == 0x30000000) {
        unsigned int combined = v2->flags | v1->flags;
        if (combined & 0x8000000) {
            dst->flags = dstFlags | 0x8000000;
        } else if (combined & 0x4000000) {
            dst->flags = dstFlags | 0x4000000;
        } else if (combined & 0x2000000) {
            dst->flags = dstFlags | 0x2000000;
        }
        dst->flags |= (v2->flags & v1->flags & 0x1f);
    }

    if (((v2->flags | v1->flags) & 0x40) && (ins->op & 0xfff00000) == 0x30000000) {
        hasFlag40 = 0x40;
        dst->flags |= 0x40;
    }

    if ((ins->op & 0xfff00000) == 0x30000000) {
        if (v0->flags & 0x40) {
            hasFlag40 = 0x40;
        }
        dst->flags |= (v2->flags & v1->flags & 0x1f);
        if (a0 == a1 && (v2->flags & 4)) {
            dst->flags |= 4;
        }
        if (a0 == a2 && (v1->flags & 8)) {
            dst->flags |= 8;
        }
    }

    if ((ins->op & 0xfff00000) != 0x30000000) {
        return 0;
    }

    if (!hasFlag40 && (v0->flags & 4)) {
        dst->alias = a1;
        return 0;
    }

    r0Flags = ctx->regs[v0->regIdx]->flags;
    if ((r0Flags & 0x100) && v0->idx8 == -1) {
        dst->alias = (v0->value >= 0.0) ? a1 : a2;
        return 0;
    }

    if (a1 == a2) {
        dst->alias = a1;
        return 0;
    }

    r1IsConst = ctx->regs[v1->regIdx]->flags & 0x100;
    if (r1IsConst && v1->idx8 == -1 && (ctx->regs[v2->regIdx]->flags & 0x100) && v2->idx8 == -1 &&
        v1->value == v2->value) {
        dst->alias = a1;
        return 0;
    }

    if (hasFlag40) {
        return 0;
    }

    if (v0->idx8 == -1 && (r0Flags & 2)) {
        Ins_8296ADB0 *def = ctx->insns[v0->defIns];
        if ((def->op & 0xfff00000) == 0x10100000 && r1IsConst && v1->idx8 == -1 && v1->value == 0.0 &&
            (ctx->regs[v2->regIdx]->flags & 0x100) && v2->idx8 == -1 && v2->value == 1.0) {
            unsigned int idx;
            unsigned int argAlias;
            for (idx = 0; idx < def->outCount; idx++) {
                if (def->outs[idx] == a0) {
                    break;
                }
            }
            argAlias = ctx->vals[def->args[idx]]->alias;
            if (ctx->vals[argAlias]->flags & 1) {
                dst->alias = argAlias;
                return 0;
            }
        }
    }

    if (v0->idx8 == -1 && (r0Flags & 2)) {
        Ins_8296ADB0 *def = ctx->insns[v0->defIns];
        if ((def->op & 0xfff00000) == 0x20500000 && r1IsConst && v1->idx8 == -1 && v1->value == 0.0 &&
            (ctx->regs[v2->regIdx]->flags & 0x100) && v2->idx8 == -1 && v2->value == 1.0) {
            unsigned int idx;
            unsigned int i;
            for (idx = 0; idx < def->outCount; idx++) {
                if (def->outs[idx] == a0) {
                    break;
                }
            }
            for (i = 0; i < 2; i++) {
                unsigned int xAlias = ctx->vals[def->args[def->outCount * i + idx]]->alias;
                unsigned int yAlias = ctx->vals[def->args[def->outCount * (1 - i) + idx]]->alias;
                Val_8296ADB0 *vy = ctx->vals[yAlias];
                if ((ctx->vals[xAlias]->flags & 1) && (ctx->regs[vy->regIdx]->flags & 0x100) &&
                    vy->idx8 == -1 && vy->value < 0.0) {
                    dst->alias = xAlias;
                    return 0;
                }
            }
        }
    }

    if (v0->idx8 == -1 && (r0Flags & 2)) {
        Ins_8296ADB0 *def = ctx->insns[v0->defIns];
        if ((def->op & 0xfff00000) == 0x20400000) {
            unsigned int opMask = (unsigned int)-1;
            unsigned int idx;
            unsigned int i;
            if (r1IsConst && v1->idx8 == -1 && (ctx->regs[v2->regIdx]->flags & 0x100) && v2->idx8 == -1) {
                if (v1->value == 0.0 && v2->value == 1.0) {
                    opMask = 0x20200001;
                } else if (v1->value == 1.0 && v2->value == 0.0) {
                    opMask = 0x20300001;
                }
            }
            for (idx = 0; idx < def->outCount; idx++) {
                if (def->outs[idx] == a0) {
                    break;
                }
            }
            for (i = 0; i < 2; i++) {
                unsigned int xAlias = ctx->vals[def->args[def->outCount * i + idx]]->alias;
                unsigned int yAlias = ctx->vals[def->args[def->outCount * (1 - i) + idx]]->alias;
                Val_8296ADB0 *vy = ctx->vals[yAlias];
                if (vy->idx8 == -1 && (ctx->regs[vy->regIdx]->flags & 2)) {
                    Ins_8296ADB0 *yDef = ctx->insns[vy->defIns];
                    if ((yDef->op & 0xfff00000) == 0x10100000) {
                        unsigned int j;
                        unsigned int innerAlias;
                        for (j = 0; j < yDef->outCount; j++) {
                            if (yDef->outs[j] == yAlias) {
                                break;
                            }
                        }
                        innerAlias = ctx->vals[yDef->args[j]]->alias;
                        if (opMask == (unsigned int)-1) {
                            if (a1 == innerAlias && a2 == xAlias) {
                                opMask = 0x20000001;
                            } else if (a1 == xAlias && a2 == innerAlias) {
                                opMask = 0x20100001;
                            } else {
                                continue;
                            }
                        }
                        {
                            Ins_8296ADB0 newIns;
                            int hr;
                            fn_829632A0(&newIns);
                            hr = EmitNewIns_8296ADB0(ctx, ins, &newIns, opMask, dstIdx, xAlias, innerAlias);
                            fn_82BA02A8(&newIns);
                            return hr;
                        }
                    }
                }
            }
        }
    }

    return 0;
}
