typedef struct Reg_82965C70 {
    unsigned int pad0;
    unsigned int flags; /* 0x04 */
} Reg_82965C70;

typedef struct Val_82965C70 {
    unsigned int flags;  /* 0x00 */
    unsigned int regIdx; /* 0x04 */
    int idx8;            /* 0x08 */
    int pad0c[5];
    double value; /* 0x20 */
    int pad28[2];
    unsigned int alias; /* 0x30 */
    int pad34[5];
    unsigned int defIns; /* 0x48 */
} Val_82965C70;

typedef struct Ins_82965C70 {
    unsigned int op;       /* 0x00 */
    unsigned int argCount; /* 0x04 */
    unsigned int *args;    /* 0x08 */
    unsigned int outCount; /* 0x0c */
    unsigned int *outs;    /* 0x10 */
} Ins_82965C70;

typedef struct Ctx_82965C70 {
    char pad00[0x10];
    Reg_82965C70 **regs;  /* 0x10 */
    Val_82965C70 **vals;  /* 0x14 */
    Ins_82965C70 **insns; /* 0x18 */
    char pad1c[0x5c];
    unsigned int field78; /* 0x78 */
} Ctx_82965C70;

extern unsigned int fn_82964628(Ctx_82965C70 *ctx, unsigned int a, int b, int c, double value);

int fn_82965C70(Ctx_82965C70 *ctx, unsigned int valIdx, unsigned int *pVar, unsigned int *pMinGt,
                unsigned int *pMinGe, unsigned int *pMaxLt, unsigned int *pMaxLe)
{
    Val_82965C70 *val = ctx->vals[valIdx];
    Ins_82965C70 *def;
    unsigned int idx;
    unsigned int op;

    if (val->idx8 != -1) {
        return (int)0x80004005;
    }
    if (!(val->flags & 1)) {
        return (int)0x80004005;
    }
    if (!(ctx->regs[val->regIdx]->flags & 2)) {
        return (int)0x80004005;
    }

    def = ctx->insns[val->defIns];
    for (idx = 0; idx < def->outCount; idx++) {
        if (def->outs[idx] == valIdx) {
            break;
        }
    }
    if (idx == def->outCount) {
        return (int)0x80004005;
    }

    op = def->op & 0xfff00000;
    if (op == 0x10000000) {
        int hr = fn_82965C70(ctx, def->args[idx], pVar, pMinGt, pMinGe, pMaxLt, pMaxLe);
        if (hr < 0) {
            return hr;
        }
        return 0;
    }

    if (op == 0x20500000) {
        unsigned int a = def->args[idx];
        unsigned int b = def->args[def->outCount + idx];
        int hr = fn_82965C70(ctx, a, pVar, pMinGt, pMinGe, pMaxLt, pMaxLe);
        if (hr < 0) {
            return hr;
        }
        if (a != b) {
            hr = fn_82965C70(ctx, b, pVar, pMinGt, pMinGe, pMaxLt, pMaxLe);
            if (hr < 0) {
                return hr;
            }
        }
        return 0;
    }

    if (op == 0x20200000) {
        unsigned int curVar = *pVar;
        unsigned int a = def->args[idx];
        unsigned int b = def->args[def->outCount + idx];
        if (curVar == (unsigned int)-1 || b == curVar) {
            if ((ctx->regs[ctx->vals[a]->regIdx]->flags & 0x100) && ctx->vals[a]->idx8 == -1) {
                if (*pMinGt == (unsigned int)-1 || ctx->vals[*pMinGt]->value < ctx->vals[a]->value) {
                    *pVar = b;
                    *pMinGt = a;
                }
                return 0;
            }
        }
        if (curVar == (unsigned int)-1 || a == curVar) {
            if ((ctx->regs[ctx->vals[b]->regIdx]->flags & 0x100) && ctx->vals[b]->idx8 == -1) {
                if (*pMaxLe == (unsigned int)-1 || ctx->vals[*pMaxLe]->value > ctx->vals[b]->value) {
                    *pVar = a;
                    *pMaxLe = b;
                }
                return 0;
            }
        }
        return (int)0x80004005;
    }

    if (op == 0x20300000) {
        unsigned int curVar = *pVar;
        unsigned int a = def->args[idx];
        unsigned int b = def->args[def->outCount + idx];
        if (curVar == (unsigned int)-1 || b == curVar) {
            if ((ctx->regs[ctx->vals[a]->regIdx]->flags & 0x100) && ctx->vals[a]->idx8 == -1) {
                if (*pMaxLt == (unsigned int)-1 || ctx->vals[*pMaxLt]->value > ctx->vals[a]->value) {
                    *pVar = b;
                    *pMaxLt = a;
                }
                return 0;
            }
        }
        if (curVar == (unsigned int)-1 || a == curVar) {
            if ((ctx->regs[ctx->vals[b]->regIdx]->flags & 0x100) && ctx->vals[b]->idx8 == -1) {
                if (*pMinGe == (unsigned int)-1 || ctx->vals[*pMinGe]->value < ctx->vals[b]->value) {
                    *pVar = a;
                    *pMinGe = b;
                }
                return 0;
            }
        }
        return (int)0x80004005;
    }

    if (op == 0x30000000) {
        Val_82965C70 *v1 = ctx->vals[def->args[def->outCount + idx]];
        Val_82965C70 *v2 = ctx->vals[def->args[def->outCount * 2 + idx]];
        unsigned int condIdx;
        Val_82965C70 *vCond;
        Ins_82965C70 *condDef;
        unsigned int condOp;
        unsigned int condOutCount;
        unsigned int condPos;
        unsigned int lhs;
        unsigned int rhs;
        unsigned int curVar;

        if (!(ctx->regs[v1->regIdx]->flags & 0x100) || v1->idx8 != -1) {
            return (int)0x80004005;
        }
        if (!(ctx->regs[v2->regIdx]->flags & 0x100) || v2->idx8 != -1) {
            return (int)0x80004005;
        }
        if ((0.0 == v1->value && 1.0 == v2->value) || (1.0 == v1->value && 0.0 == v2->value)) {
        } else {
            return (int)0x80004005;
        }

        condIdx = def->args[idx];
        vCond = ctx->vals[condIdx];
        if (!(ctx->regs[vCond->regIdx]->flags & 2)) {
            return (int)0x80004005;
        }
        condDef = ctx->insns[vCond->defIns];
        condOp = condDef->op & 0xfff00000;
        if (condOp != 0x20400000 && condOp != 0x10100000) {
            return (int)0x80004005;
        }
        for (condPos = 0; condPos < condDef->outCount; condPos++) {
            if (condDef->outs[condPos] == condIdx) {
                break;
            }
        }

        lhs = 0;
        rhs = 0;
        if (condOp == 0x10100000) {
            lhs = fn_82964628(ctx, ctx->field78, 0, 0, 0.0);
            rhs = condDef->args[condPos];
            if (lhs == (unsigned int)-1) {
                return (int)0x8007000e;
            }
        } else {
            unsigned int i;
            for (i = 0; i < 2; i++) {
                unsigned int negIdx = condDef->args[(1 - i) * condDef->outCount + condPos];
                Val_82965C70 *vNeg = ctx->vals[negIdx];
                if (ctx->regs[vNeg->regIdx]->flags & 2) {
                    Ins_82965C70 *negDef = ctx->insns[vNeg->defIns];
                    if ((negDef->op & 0xfff00000) == 0x10100000) {
                        unsigned int j;
                        for (j = 0; j < negDef->outCount; j++) {
                            if (negIdx == negDef->outs[j]) {
                                break;
                            }
                        }
                        rhs = negDef->args[j];
                        lhs = condDef->args[condDef->outCount * i + condPos];
                        break;
                    }
                }
            }
            if (i == 2) {
                return (int)0x80004005;
            }
        }

        curVar = *pVar;
        if (curVar == (unsigned int)-1 || lhs == curVar) {
            Val_82965C70 *vr = ctx->vals[rhs];
            if ((ctx->regs[vr->regIdx]->flags & 0x100) && vr->idx8 == -1) {
                if (v1->value == 1.0) {
                    if (*pMinGe == (unsigned int)-1 || ctx->vals[*pMinGe]->value < ctx->vals[rhs]->value) {
                        *pVar = lhs;
                        *pMinGe = rhs;
                    }
                } else {
                    if (*pMaxLe == (unsigned int)-1 || ctx->vals[*pMaxLe]->value > ctx->vals[rhs]->value) {
                        *pVar = lhs;
                        *pMaxLe = rhs;
                    }
                }
                return 0;
            }
        }

        if (curVar == (unsigned int)-1 || rhs == curVar) {
            Val_82965C70 *vl = ctx->vals[lhs];
            if ((ctx->regs[vl->regIdx]->flags & 0x100) && vl->idx8 == -1) {
                if (v1->value == 1.0) {
                    if (*pMaxLt == (unsigned int)-1 || ctx->vals[*pMaxLt]->value > ctx->vals[lhs]->value) {
                        *pVar = rhs;
                        *pMaxLt = lhs;
                    }
                } else {
                    if (*pMinGt == (unsigned int)-1 || ctx->vals[*pMinGt]->value < ctx->vals[lhs]->value) {
                        *pVar = rhs;
                        *pMinGt = lhs;
                    }
                }
                return 0;
            }
        }
    }

    return (int)0x80004005;
}
