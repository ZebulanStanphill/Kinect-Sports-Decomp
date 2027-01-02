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

static __forceinline Val_82965C70 *ValueAt(Ctx_82965C70 *ctx, unsigned index)
{
    Val_82965C70 **values = ctx->vals;
    Val_82965C70 *v = values[index];
    return v;
}

static __forceinline unsigned RegisterFlags(Ctx_82965C70 *ctx, Val_82965C70 *v)
{
    Reg_82965C70 *reg = ctx->regs[v->regIdx];
    return reg->flags;
}

static __forceinline unsigned Argument(Ins_82965C70 *ins, unsigned index)
{
    unsigned *args = ins->args;
    return args[index];
}

static __forceinline double ConstantValue(Ctx_82965C70 *ctx, unsigned index)
{
    return ValueAt(ctx, index)->value;
}

static __forceinline Ins_82965C70 *Definition(Ctx_82965C70 *ctx, Val_82965C70 *v)
{
    unsigned index = v->defIns;
    Ins_82965C70 **ins = ctx->insns;
    return ins[index];
}

extern unsigned int fn_82964628(Ctx_82965C70 *ctx, unsigned int a, int b, int c, double value);

int fn_82965C70(Ctx_82965C70 *ctx, unsigned int valIdx, unsigned int *pVar, unsigned int *pMinGt,
                unsigned int *pMinGe, unsigned int *pMaxLt, unsigned int *pMaxLe)
{
    Val_82965C70 *val = ValueAt(ctx, valIdx);
    Ins_82965C70 *def;
    unsigned int idx;
    unsigned int op;

    if (val->idx8 != -1) {
        return (int)0x80004005;
    }
    if (!(val->flags & 1)) {
        return (int)0x80004005;
    }
    if (!(RegisterFlags(ctx, val) & 2)) {
        return (int)0x80004005;
    }

    def = Definition(ctx, val);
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
        int hr = fn_82965C70(ctx, Argument(def, idx), pVar, pMinGt, pMinGe, pMaxLt, pMaxLe);
        if (hr < 0) {
            return hr;
        }
        return 0;
    }

    if (op == 0x20500000) {
        unsigned int a = Argument(def, idx);
        unsigned int b = Argument(def, def->outCount + idx);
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
        unsigned int a = Argument(def, idx);
        unsigned int b = Argument(def, def->outCount + idx);
        if (curVar == (unsigned int)-1 || b == curVar) {
            if ((RegisterFlags(ctx, ValueAt(ctx, a)) & 0x100) && ValueAt(ctx, a)->idx8 == -1) {
                if (*pMinGt == (unsigned int)-1 || ConstantValue(ctx, *pMinGt) < ConstantValue(ctx, a)) {
                    *pVar = b;
                    *pMinGt = a;
                }
                return 0;
            }
        }
        if (curVar == (unsigned int)-1 || a == curVar) {
            if ((RegisterFlags(ctx, ValueAt(ctx, b)) & 0x100) && ValueAt(ctx, b)->idx8 == -1) {
                if (*pMaxLe == (unsigned int)-1 || ConstantValue(ctx, *pMaxLe) > ConstantValue(ctx, b)) {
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
        unsigned int a = Argument(def, idx);
        unsigned int b = Argument(def, def->outCount + idx);
        if (curVar == (unsigned int)-1 || b == curVar) {
            if ((RegisterFlags(ctx, ValueAt(ctx, a)) & 0x100) && ValueAt(ctx, a)->idx8 == -1) {
                if (*pMaxLt == (unsigned int)-1 || ConstantValue(ctx, *pMaxLt) > ConstantValue(ctx, a)) {
                    *pVar = b;
                    *pMaxLt = a;
                }
                return 0;
            }
        }
        if (curVar == (unsigned int)-1 || a == curVar) {
            if ((RegisterFlags(ctx, ValueAt(ctx, b)) & 0x100) && ValueAt(ctx, b)->idx8 == -1) {
                if (*pMinGe == (unsigned int)-1 || ConstantValue(ctx, *pMinGe) < ConstantValue(ctx, b)) {
                    *pVar = a;
                    *pMinGe = b;
                }
                return 0;
            }
        }
        return (int)0x80004005;
    }

    if (op == 0x30000000) {
        Val_82965C70 *v1 = ValueAt(ctx, Argument(def, def->outCount + idx));
        Val_82965C70 *v2 = ValueAt(ctx, Argument(def, def->outCount * 2 + idx));
        unsigned int condIdx;
        Val_82965C70 *vCond;
        Ins_82965C70 *condDef;
        unsigned int condOp;
        unsigned int condPos;
        unsigned int lhs;
        unsigned int rhs;
        unsigned int curVar;

        if (!(RegisterFlags(ctx, v1) & 0x100) || v1->idx8 != -1) {
            return (int)0x80004005;
        }
        if (!(RegisterFlags(ctx, v2) & 0x100) || v2->idx8 != -1) {
            return (int)0x80004005;
        }
        if (!((0.0 == v1->value && 1.0 == v2->value) || (1.0 == v1->value && 0.0 == v2->value))) {
            return (int)0x80004005;
        }

        condIdx = Argument(def, idx);
        vCond = ValueAt(ctx, condIdx);
        if (!(RegisterFlags(ctx, vCond) & 2)) {
            return (int)0x80004005;
        }
        condDef = Definition(ctx, vCond);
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
            rhs = Argument(condDef, condPos);
            if (lhs == (unsigned int)-1) {
                return (int)0x8007000e;
            }
        } else {
            unsigned int i;
            for (i = 0; i < 2; i++) {
                unsigned int negIdx = Argument(condDef, (1 - i) * condDef->outCount + condPos);
                Val_82965C70 *vNeg = ValueAt(ctx, negIdx);
                if (RegisterFlags(ctx, vNeg) & 2) {
                    Ins_82965C70 *negDef = Definition(ctx, vNeg);
                    if ((negDef->op & 0xfff00000) == 0x10100000) {
                        unsigned int j;
                        for (j = 0; j < negDef->outCount; j++) {
                            if (negIdx == negDef->outs[j]) {
                                break;
                            }
                        }
                        rhs = Argument(negDef, j);
                        lhs = Argument(condDef, condDef->outCount * i + condPos);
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
            Val_82965C70 *vr = ValueAt(ctx, rhs);
            if ((RegisterFlags(ctx, vr) & 0x100) && vr->idx8 == -1) {
                if (v1->value == 1.0) {
                    if (*pMinGe == (unsigned int)-1 ||
                        ConstantValue(ctx, *pMinGe) < ConstantValue(ctx, rhs)) {
                        *pVar = lhs;
                        *pMinGe = rhs;
                    }
                } else {
                    if (*pMaxLe == (unsigned int)-1 ||
                        ConstantValue(ctx, *pMaxLe) > ConstantValue(ctx, rhs)) {
                        *pVar = lhs;
                        *pMaxLe = rhs;
                    }
                }
                return 0;
            }
        }

        if (curVar == (unsigned int)-1 || rhs == curVar) {
            Val_82965C70 *vl = ValueAt(ctx, lhs);
            if ((RegisterFlags(ctx, vl) & 0x100) && vl->idx8 == -1) {
                if (v1->value == 1.0) {
                    if (*pMaxLt == (unsigned int)-1 ||
                        ConstantValue(ctx, *pMaxLt) > ConstantValue(ctx, lhs)) {
                        *pVar = rhs;
                        *pMaxLt = lhs;
                    }
                } else {
                    if (*pMinGt == (unsigned int)-1 ||
                        ConstantValue(ctx, *pMinGt) < ConstantValue(ctx, lhs)) {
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
