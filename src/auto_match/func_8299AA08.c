extern void *memset(void *, int, unsigned int);

typedef struct Reg_8299AA08 {
    int pad00;
    unsigned int flags;
} Reg_8299AA08;

typedef struct Val_8299AA08 {
    unsigned int flags;
    unsigned int reg;
    int relIdx;
    unsigned int stage;
    unsigned int comp;
    int blockIdx;
    char pad18[0x20 - 0x18];
    double value;
    char pad28[0x38 - 0x28];
    int aliasIdx;
    unsigned int f3c;
    unsigned int f40;
    char pad44[0x6c - 0x44];

    union {
        unsigned int word;

        struct {
            unsigned short f6c;
            unsigned char stageByte;
            unsigned char typeByte;
        } bytes;
    } sem;
} Val_8299AA08;

typedef struct Inst_8299AA08 {
    unsigned int op;
    unsigned int srcCount;
    unsigned int *src;
    unsigned int dstCount;
    unsigned int *dst;
    char pad14[0x24 - 0x14];
    unsigned int visited;
    char pad28[0x3c - 0x28];
    void *loc;
    char pad40[0x74 - 0x40];
} Inst_8299AA08;

typedef struct Ctx_8299AA08 {
    char pad00[0x10];
    Reg_8299AA08 **regs;
    Val_8299AA08 **vals;
    char pad18[0x3c - 0x18];
    unsigned int numStages;
    char pad40[0x4c - 0x40];
    unsigned int maxStages;
    char pad50[0x80 - 0x50];
    unsigned int texCoordReg;
    unsigned int pad84;
    unsigned int tempReg;
    char pad8c[0xc8 - 0x8c];

    union {
        unsigned int word;

        struct {
            unsigned short hi;
            unsigned short lo;
        } halves;

        struct {
            unsigned char b0, b1, b2, b3;
        } bytes;
    } version;

    char padcc[0x410 - 0xcc];
    unsigned int stageReg[6];
    unsigned int stageVal[6];
} Ctx_8299AA08;

extern Inst_8299AA08 *fn_829632A0(void *);
extern void *fn_82963998(unsigned int);
extern void fn_829639F0(void *);
extern int fn_82963A30(Inst_8299AA08 *, unsigned int, unsigned int, unsigned int, unsigned int);
extern int fn_82963FA8(Val_8299AA08 *, Val_8299AA08 *);
extern int fn_829644B8(Ctx_8299AA08 *, Inst_8299AA08 *);
extern int fn_82964628(Ctx_8299AA08 *, unsigned int, unsigned int, unsigned int, double);
extern int fn_82975B00(Ctx_8299AA08 *, void *, int, const char *, ...);
extern int fn_8299A410(Ctx_8299AA08 *, Inst_8299AA08 **, unsigned int, unsigned int, unsigned int,
                       unsigned int, int *);
extern int fn_8299A5E0(Ctx_8299AA08 *, Inst_8299AA08 **, unsigned int, unsigned int, unsigned int,
                       unsigned int, int *);
extern void fn_82BA02A8(void *);

int fn_8299AA08(Ctx_8299AA08 *ctx, Inst_8299AA08 **outInsts, unsigned int *outCount, Inst_8299AA08 **texInsts,
                unsigned int nTex, Inst_8299AA08 **arithInsts, unsigned int nArith)
{
    int dstMap[4];
    int srcMap[4];
    unsigned int maxComp[6];
    unsigned int i, j;
    unsigned int stage;
    unsigned int pass;

    memset(maxComp, 0, sizeof(maxComp));

    for (i = 0; i < nTex + nArith; i++) {
        Inst_8299AA08 *inst = (i < nTex) ? texInsts[i] : arithInsts[i - nTex];
        if (inst != 0) {
            unsigned int top = inst->op & 0xfff00000;
            if (top != 0 && inst->visited != 1) {
                if ((top != 0x60000000 && top != 0x60500000 && top != 0x60a00000 && top != 0x60f00000 &&
                     top != 0x11000000 && top != 0x72c00000 && top != 0x72d00000) ||
                    i >= nTex) {
                    {
                        Inst_8299AA08 *inst2 = inst;
                        for (j = 0; j < inst2->srcCount; j++) {
                            Val_8299AA08 *v = ctx->vals[inst2->src[j]];
                            if (v->reg == ctx->texCoordReg) {
                                unsigned char s = v->sem.bytes.stageByte;
                                if (s > 5) {
                                    break;
                                }
                                if (v->sem.bytes.typeByte == 3) {
                                    if (i >= nTex) {
                                        if (v->comp + 1 > maxComp[s] && v->f3c != 0) {
                                            maxComp[s] = v->comp + 1;
                                        }
                                    } else {
                                        if (v->comp + 1 > maxComp[s]) {
                                            maxComp[s] = v->comp + 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    for (stage = 0; stage < ctx->numStages; stage++) {
        if (maxComp[stage] != 0) {
            unsigned int n = maxComp[stage];
            void *mem = fn_82963998(0x74);
            Inst_8299AA08 *inst = mem ? fn_829632A0(mem) : 0;
            int hr;
            if (!inst) {
                return 0x8007000e;
            }
            hr = fn_82963A30(inst, (n & 0xfffff) | 0x72100000, n, n, 0);
            if (hr < 0) {
                fn_82BA02A8(inst);
                fn_829639F0(inst);
                return hr;
            }
            for (j = 0; j < maxComp[stage]; j++) {
                int vIdx = fn_82964628(ctx, ctx->tempReg, stage, j, 0.0);
                Val_8299AA08 *v;
                dstMap[j] = vIdx;
                if (vIdx == -1) {
                    fn_82BA02A8(inst);
                    fn_829639F0(inst);
                    return 0x8007000e;
                }
                inst->dst[j] = vIdx;
                v = ctx->vals[vIdx];
                v->sem.word = (stage << 8) | 3;
                v->f3c = 0;
                v->aliasIdx = -1;
            }
            hr = fn_8299A410(ctx, texInsts, nTex, 3, stage, n, dstMap);
            if (hr < 0) {
                fn_82BA02A8(inst);
                fn_829639F0(inst);
                return hr;
            }
            hr = fn_8299A5E0(ctx, arithInsts, nArith, 3, stage, n, dstMap);
            if (hr < 0) {
                fn_82BA02A8(inst);
                fn_829639F0(inst);
                return hr;
            }
            for (j = 0; j < maxComp[stage]; j++) {
                int vIdx = fn_82964628(ctx, ctx->texCoordReg, stage, j, 0.0);
                Val_8299AA08 *v;
                srcMap[j] = vIdx;
                if (vIdx == -1) {
                    fn_82BA02A8(inst);
                    fn_829639F0(inst);
                    return 0x8007000e;
                }
                v = ctx->vals[vIdx];
                v->sem.word = (stage << 8) | 3;
                v->f3c = 0;
                inst->src[j] = vIdx;
            }
            if (outInsts[stage] != 0) {
                fn_82975B00(ctx, 0, 0x11a4,
                            "cannot read from a texcoord which was used as input in a sampler",
                            ctx->version.bytes.b3);
                fn_82BA02A8(inst);
                fn_829639F0(inst);
                return 0x80004005;
            }
            hr = fn_829644B8(ctx, inst);
            if (hr < 0) {
                return hr;
            }
            outInsts[stage] = inst;
        }
    }

    for (pass = 1; pass < 3; pass++) {
        for (i = 0; i < nTex; i++) {
            Inst_8299AA08 *inst;
            if (i >= 0x200) {
                fn_82975B00(ctx, 0, 0x11a2, "program too big");
                return 0x80004005;
            }
            inst = (i < nTex) ? texInsts[i] : texInsts[i - nTex];
            if (inst != 0 && inst->visited != 1) {
                unsigned int top = inst->op & 0xfff00000;
                if (top == 0x60000000 || top == 0x60500000 || top == 0x60a00000 || top == 0x60f00000 ||
                    top == 0x72e00000 || top == 0x60700000 || top == 0x11000000 || top == 0x72c00000 ||
                    top == 0x72d00000) {
                    unsigned int coordIdx = inst->op & 0xfffff;
                    Val_8299AA08 *coordVal;
                    Val_8299AA08 *sampVal;
                    if (top == 0x11000000) {
                        coordIdx = 0;
                    }
                    coordVal = ctx->vals[inst->src[coordIdx]];
                    if (coordIdx == 0) {
                        sampVal = 0;
                    } else {
                        sampVal = ctx->vals[inst->src[0]];
                    }
                    if (coordVal->reg == ctx->texCoordReg && (ctx->version.word & 0xffff) != 0x104 &&
                        pass == 1) {
                        unsigned int s = coordVal->sem.bytes.stageByte;
                        if (s >= 6) {
                            break;
                        }
                        if (sampVal != 0) {
                            unsigned int flags = ctx->regs[sampVal->reg]->flags;
                            if ((flags & 0x840) != 0) {
                                if (s != sampVal->stage) {
                                    if ((flags & 0x800) != 0) {
                                        fn_82975B00(ctx, inst->loc, 0x11a3,
                                                    "cannot bind sampler to user specified stage. In "
                                                    "ps_1_%i, samplers must be bound to the same stage as "
                                                    "their TEXCOORD",
                                                    ctx->version.word & 0xff);
                                    } else {
                                        fn_82975B00(ctx, inst->loc, 0x11a3,
                                                    "cannot bind sampler to sampler array. In ps_1_%i, "
                                                    "samplers must be bound to the same stage as their "
                                                    "TEXCOORD",
                                                    ctx->version.word & 0xff);
                                    }
                                    return 0x80004005;
                                }
                            } else {
                                sampVal->stage = s;
                            }
                        }
                        if (ctx->stageVal[s] != (unsigned int)-1 || outInsts[s] != 0) {
                            fn_82975B00(ctx, inst->loc, 0x11a4,
                                        "cannot read from same texcoord. In ps_1_%i, each sampler "
                                        "must have a unique TEXCOORD",
                                        ctx->version.bytes.b3);
                            return 0x80004005;
                        }
                        if (sampVal != 0) {
                            int newIdx;
                            Val_8299AA08 *newVal;
                            ctx->stageReg[s] = sampVal->reg;
                            ctx->stageVal[s] = inst->src[0];
                            newIdx =
                                fn_82964628(ctx, sampVal->reg, sampVal->stage, sampVal->comp, sampVal->value);
                            for (j = 0; j < (inst->op & 0xfffff); j++) {
                                inst->src[j] = newIdx;
                            }
                            newVal = ctx->vals[newIdx];
                            fn_82963FA8(newVal, sampVal);
                            newVal->stage = s;
                            sampVal->f40 = 1;
                            newVal->f40 = 0;
                        }
                        outInsts[s] = inst;
                        texInsts[i]->visited = 1;
                    } else {
                        if (pass == 2) {
                            unsigned int s;
                            if (sampVal != 0) {
                                Reg_8299AA08 *r = ctx->regs[sampVal->reg];
                                s = sampVal->stage;
                                if (s >= 6) {
                                    break;
                                }
                                if ((r->flags & 0x840) != 0) {
                                    if (ctx->stageVal[s] == (unsigned int)-1 && outInsts[s] == 0) {
                                        ctx->stageReg[s] = sampVal->reg;
                                        ctx->stageVal[s] = inst->src[0];
                                    } else {
                                        if (ctx->stageVal[s] != inst->src[0]) {
                                            if ((r->flags & 0x800) != 0) {
                                                fn_82975B00(ctx, 0, 0x11a5,
                                                            "conflicting user defined sampler bindings. If "
                                                            "two samplers have the same user binding, they "
                                                            "cannot both be used in the same shader");
                                            } else {
                                                fn_82975B00(ctx, 0, 0x11a5,
                                                            "conflicting sampler array bindings");
                                            }
                                            return 0x80004005;
                                        }
                                        if (outInsts[s] != 0) {
                                            fn_82975B00(ctx, 0, 0x11a6,
                                                        "cannot perform texture lookup twice from a user "
                                                        "bound or similar array access sampler in ps_1_%i",
                                                        ctx->version.bytes.b3);
                                            return 0x80004005;
                                        }
                                    }
                                    goto set_out;
                                }
                            }
                            {
                                for (j = 0; j < ctx->maxStages; j++) {
                                    if (outInsts[j] == 0 && (ctx->stageVal[j] == inst->src[0] ||
                                                             ctx->stageVal[j] == (unsigned int)-1)) {
                                        break;
                                    }
                                }
                                if (j == ctx->maxStages) {
                                    fn_82975B00(ctx, 0, 0x11a7,
                                                "too many texture loads and reads from texcoords");
                                    return 0x80004005;
                                }
                                s = j;
                                if (sampVal != 0) {
                                    int newIdx;
                                    Val_8299AA08 *newVal;
                                    if (ctx->version.halves.lo == 0x104 ||
                                        coordVal->reg == ctx->texCoordReg) {
                                        ctx->stageReg[j] = sampVal->reg;
                                        ctx->stageVal[j] = inst->src[0];
                                    }
                                    newIdx = fn_82964628(ctx, sampVal->reg, sampVal->stage, sampVal->comp,
                                                         sampVal->value);
                                    for (j = 0; j < (inst->op & 0xfffff); j++) {
                                        inst->src[j] = newIdx;
                                    }
                                    newVal = ctx->vals[newIdx];
                                    fn_82963FA8(newVal, sampVal);
                                    newVal->stage = s;
                                    sampVal->f40 = 1;
                                    newVal->f40 = 0;
                                }
                            }
                        set_out:
                            outInsts[s] = inst;
                        } else {
                            continue;
                        }
                        texInsts[i]->visited = 1;
                    }
                }
            }
        }
    }

    for (i = 0; i < ctx->numStages; i++) {
        if (outInsts[i] == 0) {
            void *mem = fn_82963998(0x74);
            outInsts[i] = mem ? fn_829632A0(mem) : 0;
            if (!outInsts[i]) {
                return 0x8007000e;
            }
            fn_82963A30(outInsts[i], 0, 0, 0, 0);
            fn_829644B8(ctx, outInsts[i]);
        }
    }
    *outCount = ctx->numStages;
    for (i = 0; i < nTex; i++) {
        if (texInsts[i] != 0 && texInsts[i]->visited != 1 && texInsts[i]->op != 0) {
            outInsts[(*outCount)++] = texInsts[i];
            texInsts[i]->visited = 1;
        }
    }
    return 0;
}
