typedef struct Reg_829708A8 {
    unsigned int pad0;
    unsigned int flags; /* 0x04 */
} Reg_829708A8;

typedef struct Val_829708A8 {
    unsigned int flags;  /* 0x00 */
    unsigned int regIdx; /* 0x04 */
    unsigned int idx8;   /* 0x08 */
    int pad0c[2];
    unsigned int field14; /* 0x14 */
    unsigned int field18; /* 0x18 */
    int pad1c[5];
    unsigned int saved14; /* 0x30 */
    int pad34[3];
    unsigned int saved18; /* 0x40 */
    int pad44;
    unsigned int defIns; /* 0x48 */
} Val_829708A8;

typedef struct Ins_829708A8 {
    unsigned int op;       /* 0x00 */
    unsigned int argCount; /* 0x04 */
    unsigned int *args;    /* 0x08 */
    unsigned int outCount; /* 0x0c */
    unsigned int *outs;    /* 0x10 */
} Ins_829708A8;

typedef struct Ctx_829708A8 {
    int pad00[2];
    unsigned int valCount; /* 0x08 */
    unsigned int insCount; /* 0x0c */
    Reg_829708A8 **regs;   /* 0x10 */
    Val_829708A8 **vals;   /* 0x14 */
    Ins_829708A8 **insns;  /* 0x18 */
} Ctx_829708A8;

extern void fn_82969740(Ctx_829708A8 *ctx, Val_829708A8 *a, Val_829708A8 *b);
extern void fn_8296CF68(Ctx_829708A8 *ctx);
extern void fn_82BA02A8(void *buf);

int fn_829708A8(Ctx_829708A8 *ctx)
{
    int changed = 0;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    unsigned char localBuf[0x84];

    for (i = 0; i < ctx->valCount; i++) {
        Val_829708A8 *v = ctx->vals[i];
        Reg_829708A8 *r = ctx->regs[v->regIdx];
        v->saved14 = v->field14;
        v->saved18 = v->field18;
        if (r->flags & 0x10) {
            v->field18 = 1;
            v->field14 = (unsigned int)-1;
        } else if (!(r->flags & 0x11028)) {
            v->field18 = 0;
            v->field14 = (unsigned int)-1;
        }
    }

    for (i = ctx->insCount; i != 0;) {
        Ins_829708A8 *ins;
        unsigned int op;
        i--;
        ins = ctx->insns[i];
        if ((ins->op & 0xfff00000) == 0) {
            continue;
        }
        for (j = 1; j < ins->outCount; j++) {
            fn_82969740(ctx, ctx->vals[ins->outs[0]], ctx->vals[ins->outs[j]]);
        }
        for (j = 1; j < ins->outCount; j++) {
            ctx->vals[ins->outs[j]]->field14 = ctx->vals[ins->outs[0]]->field14;
            ctx->vals[ins->outs[j]]->field18 = ctx->vals[ins->outs[0]]->field18;
        }

        op = ins->op & 0xfff00000;
        if (op == 0x20700000 || op == 0x20800000 || op == 0x11500000) {
            for (j = 0; j < ins->outCount; j++) {
                fn_82969740(ctx, ctx->vals[ins->outs[j]], ctx->vals[ctx->vals[ins->args[j]]->field14]);
                fn_82969740(ctx, ctx->vals[ctx->vals[ins->args[j]]->field14], ctx->vals[ins->outs[j]]);
            }
        } else if (op == 0x11200000) {
            unsigned int nGroups = ins->argCount / (ins->op & 0xfffff);
            for (j = 0; j < ins->outCount; j++) {
                for (k = 0; k < nGroups; k++) {
                    unsigned int arg = ins->args[k * ins->outCount + j];
                    while (arg != (unsigned int)-1) {
                        fn_82969740(ctx, ctx->vals[arg], ctx->vals[ctx->vals[ins->outs[j]]->field14]);
                        arg = ctx->vals[arg]->idx8;
                    }
                }
            }
        } else if ((ins->op & 0xf0000000) >= 0x10000000 && (ins->op & 0xf0000000) <= 0x40000000) {
            unsigned int nGroups = ins->argCount / (ins->op & 0xfffff);
            for (j = 0; j < ins->outCount; j++) {
                for (k = 0; k < nGroups; k++) {
                    unsigned int arg = ins->args[k * ins->outCount + j];
                    while (arg != (unsigned int)-1) {
                        fn_82969740(ctx, ctx->vals[arg], ctx->vals[ins->outs[j]]);
                        arg = ctx->vals[arg]->idx8;
                    }
                }
            }
        } else if (ins->outCount == 0) {
            for (j = 0; j < ins->argCount; j++) {
                ctx->vals[ins->args[j]]->field14 = (unsigned int)-1;
                ctx->vals[ins->args[j]]->field18 = 1;
            }
        } else {
            for (j = 0; j < ins->argCount; j++) {
                unsigned int arg = ins->args[j];
                while (arg != (unsigned int)-1) {
                    fn_82969740(ctx, ctx->vals[arg], ctx->vals[ins->outs[0]]);
                    arg = ctx->vals[arg]->idx8;
                }
            }
        }
    }

    fn_82BA02A8(localBuf);

    for (i = 0; i < ctx->insCount; i++) {
        Ins_829708A8 *ins = ctx->insns[i];
        unsigned int op = ins->op & 0xfff00000;
        if (op != 0 && op != 0x10f00000 && op != 0x20700000 && op != 0x11100000 && op != 0x11200000 &&
            op != 0x11300000 && op != 0x11400000 && op != 0x20800000 && op != 0x20900000 &&
            op != 0x11500000) {
            Val_829708A8 *v = ctx->vals[ins->outs[0]];
            if (!(ctx->regs[v->regIdx]->flags & 0x1000)) {
                unsigned int depth = 0;
                unsigned int maxDep = 0;
                unsigned int p;
                unsigned int cnt;

                cnt = 0;
                for (p = v->field14; p != (unsigned int)-1; p = ctx->vals[p]->field14) {
                    cnt++;
                }
                if (cnt > depth) {
                    depth = cnt;
                }

                for (p = v->idx8; p != (unsigned int)-1; p = ctx->vals[p]->idx8) {
                    unsigned int q;
                    cnt = 0;
                    for (q = ctx->vals[p]->field14; q != (unsigned int)-1; q = ctx->vals[q]->field14) {
                        cnt++;
                    }
                    if (cnt > maxDep) {
                        maxDep = cnt;
                    }
                }

                for (j = 0; j < ins->argCount; j++) {
                    for (p = ins->args[j]; p != (unsigned int)-1; p = ctx->vals[p]->idx8) {
                        unsigned int q;
                        cnt = 0;
                        for (q = ctx->vals[p]->field14; q != (unsigned int)-1; q = ctx->vals[q]->field14) {
                            cnt++;
                        }
                        if (cnt > maxDep) {
                            maxDep = cnt;
                        }
                    }
                }

                p = v->field14;
                if (maxDep < depth) {
                    unsigned int diff = depth - maxDep;
                    for (k = 0; k < diff; k++) {
                        if (ctx->regs[ctx->vals[p]->regIdx]->flags & 0x8000) {
                            for (j = 0; j < ins->outCount; j++) {
                                ctx->vals[ins->outs[j]]->field18 = ctx->vals[p]->field18;
                                ctx->vals[ins->outs[j]]->field14 = ctx->vals[p]->field14;
                            }
                        }
                        p = ctx->vals[p]->field14;
                    }
                }
            }
        }
    }

    for (i = 0; i < ctx->valCount; i++) {
        Val_829708A8 *v = ctx->vals[i];
        if (v->saved14 != v->field14 || v->saved18 != v->field18) {
            changed = 1;
        }
    }

    if (changed) {
        int done;
        fn_8296CF68(ctx);
        do {
            done = 1;
            for (i = ctx->insCount; i != 0;) {
                Ins_829708A8 *ins;
                i--;
                ins = ctx->insns[i];
                if ((ins->op & 0xfff00000) != 0) {
                    unsigned int target = i;
                    for (j = 0; j < ins->outCount; j++) {
                        unsigned int f14 = ctx->vals[ins->outs[j]]->field14;
                        if (f14 != (unsigned int)-1 && target < ctx->vals[f14]->defIns) {
                            target = ctx->vals[f14]->defIns;
                        }
                    }
                    for (j = 0; j < ins->argCount; j++) {
                        unsigned int d = ctx->vals[ins->args[j]]->defIns;
                        if (d != (unsigned int)-1 && target < d) {
                            target = d;
                        }
                    }
                    if (i != target) {
                        for (j = i; j < target; j++) {
                            ctx->insns[j] = ctx->insns[j + 1];
                        }
                        ctx->insns[target] = ins;
                        fn_8296CF68(ctx);
                        done = 0;
                    }
                }
            }
        } while (!done);
        fn_82BA02A8(localBuf);
        return 0;
    }

    fn_82BA02A8(localBuf);
    return 1;
}
