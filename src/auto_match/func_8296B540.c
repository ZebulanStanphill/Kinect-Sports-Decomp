typedef struct RegType_8296B540 {
    unsigned int f0;
    unsigned int flags;
} RegType_8296B540;

typedef struct Node_8296B540 {
    unsigned int flags;
    unsigned int regType;
    int f8;
    unsigned int padc[5];
    double val;
    unsigned int pad28[2];
    unsigned int alias;
} Node_8296B540;

typedef struct Inst_8296B540 {
    unsigned int opcode;
    unsigned int numInputs;
    unsigned int *inputs;
    unsigned int numOutputs;
    unsigned int *outputs;
} Inst_8296B540;

typedef struct Compiler_8296B540 {
    unsigned int pad0[4];
    RegType_8296B540 **regTypes;
    Node_8296B540 **nodes;
    unsigned int pad18[21];
    unsigned int flags;
    unsigned int pad70[2];
    unsigned int constRegType;
} Compiler_8296B540;

extern unsigned int fn_82964628(Compiler_8296B540 *ctx, unsigned int regType, int a, int b, double val);
extern void *memcpy(void *dst, const void *src, unsigned int size);

int fn_8296B540(Compiler_8296B540 *ctx, Inst_8296B540 *inst, int useAlias) {
    unsigned int op = inst->opcode;

    if ((op & 0xfff00000) == 0x50000000) {
        Node_8296B540 *outNode = ctx->nodes[inst->outputs[0]];
        unsigned int regFlags = ctx->regTypes[outNode->regType]->flags;

        if ((regFlags & 1) != 0 && (regFlags & 0x1000) == 0) {
            unsigned int n = op & 0xfffff;
            unsigned int mask = 0xe;
            unsigned int i;
            unsigned int numZero;
            unsigned int numNonZero;
            unsigned int trailingZero;
            int modified;

            for (i = 0; i < n; i++) {
                Node_8296B540 *a = ctx->nodes[inst->inputs[i]];
                Node_8296B540 *b = ctx->nodes[inst->inputs[i + n]];
                unsigned int f;

                if (useAlias) {
                    Node_8296B540 **nodes = ctx->nodes;
                    a = nodes[a->alias];
                    b = nodes[b->alias];
                }
                f = 0;
                if (((a->flags & 4) && (b->flags & 4)) || ((a->flags & 8) && (b->flags & 8)) || a == b) {
                    f = 4;
                }
                if (((a->flags & 4) && (b->flags & 8)) || ((a->flags & 8) && (b->flags & 4))) {
                    f |= 8;
                }
                if ((a->flags & 2) && (b->flags & 2)) {
                    f |= 2;
                }
                mask &= f;
            }
            outNode->flags |= mask;

            if (useAlias) {
                double sum = 0.0;
                unsigned int numConst = 0;
                unsigned int unitIdx = 0xffffffff;
                unsigned int numUnit = 0;

                for (i = 0; i < n; i++) {
                    unsigned int ai = ctx->nodes[inst->inputs[i]]->alias;
                    unsigned int bi = ctx->nodes[inst->inputs[i + n]]->alias;
                    Node_8296B540 *a = ctx->nodes[ai];
                    Node_8296B540 *b = ctx->nodes[bi];
                    int aConst = ((ctx->regTypes[a->regType]->flags & 0x100) != 0 && a->f8 == -1);
                    int bConst = ((ctx->regTypes[b->regType]->flags & 0x100) != 0 && b->f8 == -1);

                    if ((aConst && a->val == 0.0) || (bConst && b->val == 0.0)) {
                        numConst++;
                    } else if (aConst && bConst) {
                        sum += b->val * a->val;
                        numConst++;
                    } else if (aConst) {
                        if (a->val != 1.0) {
                            break;
                        }
                        unitIdx = bi;
                        numUnit++;
                    } else if (bConst) {
                        if (b->val != 1.0) {
                            break;
                        }
                        unitIdx = ai;
                        numUnit++;
                    } else {
                        break;
                    }
                }
                if (numUnit == 1 && n - 1 == numConst && sum == 0.0) {
                    inst->opcode = 0;
                    outNode->alias = unitIdx;
                    return 0;
                }
                if (n == numConst) {
                    unsigned int newIdx;
                    inst->opcode = 0;
                    newIdx = fn_82964628(ctx, ctx->constRegType, 0, 0, sum);
                    outNode->alias = newIdx;
                    ctx->nodes[newIdx]->alias = newIdx;
                    return 0;
                }
            }

            numZero = 0;
            numNonZero = 0;
            trailingZero = 0;
            modified = 0;
            if (n != 0) {
                for (i = 0; i < n; i++) {
                    Node_8296B540 *a = ctx->nodes[inst->inputs[i]];
                    Node_8296B540 *b = ctx->nodes[inst->inputs[i + n]];

                    if (useAlias) {
                        Node_8296B540 **nodes = ctx->nodes;
                        a = nodes[a->alias];
                        b = nodes[b->alias];
                    }
                    if (((ctx->regTypes[a->regType]->flags & 0x100) != 0 && a->f8 == -1 && a->val == 0.0) ||
                        ((ctx->regTypes[b->regType]->flags & 0x100) != 0 && b->f8 == -1 && b->val == 0.0)) {
                        numZero++;
                        trailingZero++;
                    } else {
                        numNonZero++;
                        trailingZero = 0;
                    }
                }
                if (numZero != 0 &&
                    (numNonZero != 2 || (ctx->flags & 0x2000000) != 0) &&
                    (numNonZero == 1 || numZero == trailingZero ||
                     ((ctx->flags & 0x10000000) == 0 && (ctx->flags & 0x20000000) == 0))) {
                    if (numNonZero != 0) {
                        unsigned int k = 0;
                        for (i = 0; i < n; i++) {
                            Node_8296B540 **nodes = ctx->nodes;
                            unsigned int bi = inst->inputs[i + n];
                            unsigned int ai = inst->inputs[i];
                            Node_8296B540 *a;
                            Node_8296B540 *b;

                            if (useAlias) {
                                bi = nodes[bi]->alias;
                                ai = nodes[ai]->alias;
                            }
                            a = nodes[ai];
                            b = nodes[bi];
                            if (!((ctx->regTypes[a->regType]->flags & 0x100) != 0 && a->f8 == -1 && a->val == 0.0) &&
                                !((ctx->regTypes[b->regType]->flags & 0x100) != 0 && b->f8 == -1 && b->val == 0.0)) {
                                inst->inputs[k] = inst->inputs[i];
                                inst->inputs[n + k] = inst->inputs[n + i];
                                k++;
                            }
                        }
                        memcpy(inst->inputs + k, inst->inputs + n, k * sizeof(unsigned int));
                        inst->opcode = (k == 1) ? 0x20500001 : ((k & 0xfffff) | 0x50000000);
                        inst->numOutputs = 1;
                        inst->numInputs = k * 2;
                        modified = (k != n);
                        n = k;
                    } else {
                        inst->opcode = 0;
                        return 0;
                    }
                }
            }

            if (n <= 1 || (n == 2 && (ctx->flags & 0x2000000) == 0)) {
                for (i = 0; i < n; i++) {
                    Node_8296B540 **nodes = ctx->nodes;
                    unsigned int ai = inst->inputs[i];
                    unsigned int bi = inst->inputs[i + n];
                    Node_8296B540 *a;
                    Node_8296B540 *b;

                    if (useAlias) {
                        ai = nodes[ai]->alias;
                        bi = nodes[bi]->alias;
                    }
                    a = nodes[ai];
                    b = nodes[bi];
                    if (!((ctx->regTypes[a->regType]->flags & 0x100) != 0 && a->f8 == -1 && a->val == 1.0) &&
                        !((ctx->regTypes[b->regType]->flags & 0x100) != 0 && b->f8 == -1 && b->val == 1.0)) {
                        break;
                    }
                }
                if (i == n) {
                    for (i = 0; i < n; i++) {
                        Node_8296B540 **nodes = ctx->nodes;
                        unsigned int ai = inst->inputs[i];
                        Node_8296B540 *a;
                        if (useAlias) {
                            ai = nodes[ai]->alias;
                        }
                        a = nodes[ai];
                        if ((ctx->regTypes[a->regType]->flags & 0x100) != 0 && a->f8 == -1 && a->val == 1.0) {
                            inst->inputs[i] = inst->inputs[n + i];
                        }
                    }
                    if (n == 2) {
                        inst->opcode = 0x20400001;
                        inst->numInputs = 2;
                    } else {
                        inst->opcode = 0x10000001;
                        inst->numInputs = 1;
                    }
                    modified = 1;
                }
            }
            return !modified;
        }
    }
    return 1;
}
