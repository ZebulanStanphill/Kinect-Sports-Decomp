#include <string.h>

struct RegInfo_829A8088 {
    unsigned int f00;
    unsigned int flags; // 0x04
};

struct Val_829A8088 {
    unsigned int f00;
    unsigned int regIdx; // 0x04
    unsigned int f08;
    unsigned int f0c;
    unsigned int comp; // 0x10
    unsigned int pad14[3];
    double literal; // 0x20
    unsigned int pad28[8];
    unsigned int defInst; // 0x48
    unsigned int f4c;     // 0x4c
    unsigned int f50;     // 0x50
    unsigned int f54;     // 0x54
};

struct Inst_829A8088;
struct Ctx_829A8088;

extern "C" {
void *fn_82963998(unsigned int size);
Inst_829A8088 *fn_829632A0(Inst_829A8088 *inst);
int fn_82963A30(Inst_829A8088 *inst, unsigned int op, unsigned int numSrc, unsigned int numDst, int arg);
int fn_829632F0(Inst_829A8088 *dst, Inst_829A8088 *src);
void fn_82BA02A8(Inst_829A8088 *inst);
void fn_829639F0(void *inst);
void fn_82975B00(Ctx_829A8088 *ctx, unsigned int loc, unsigned int code, const char *msg);
}

struct Inst_829A8088 {
    unsigned int op;     // 0x00
    unsigned int numSrc; // 0x04
    unsigned int *srcs;  // 0x08
    unsigned int numDst; // 0x0c
    unsigned int *dsts;  // 0x10
    unsigned char pad14[0x3c - 0x14];
    unsigned int loc; // 0x3c
    unsigned char pad40[0x74 - 0x40];

    static void *operator new(unsigned int size) { return fn_82963998(size); }
    static void operator delete(void *p) { fn_829639F0(p); }
    Inst_829A8088();
    ~Inst_829A8088() { fn_82BA02A8(this); }
};

struct Ctx_829A8088 {
    unsigned char pad00[0x10];
    RegInfo_829A8088 **regs; // 0x10
    Val_829A8088 **vals;     // 0x14
    Inst_829A8088 **insts;   // 0x18
    unsigned char pad1C[0x100 - 0x1c];
    unsigned int curIdx;    // 0x100
    Inst_829A8088 *curInst; // 0x104
};

#pragma intrinsic(memset)

extern "C" int fn_829A8088(Ctx_829A8088 *ctx)
{
    Inst_829A8088 *cur = ctx->curInst;
    unsigned int width = cur->op & 0xfffff;
    unsigned int numGroups;
    unsigned int g;
    unsigned int valIds[4];
    unsigned int instIds[4];

    if (width == 0) {
        return 1;
    }

    numGroups = cur->numSrc / width;
    for (g = 0; g < numGroups; g++) {
            unsigned int srcA = 0xffffffff;
            unsigned int srcB = 0xffffffff;
            Inst_829A8088 *movA = 0;
            Inst_829A8088 *movB = 0;
            Inst_829A8088 *oneInst = 0;
            Inst_829A8088 *mulInst = 0;
            unsigned int count = 0;
            unsigned int i;

            memset(instIds, 0xff, sizeof(instIds));

            for (i = 0; i < width; i++) {
                unsigned int valId = cur->srcs[g * width + i];
            Val_829A8088 *v = ctx->vals[valId];
            switch (v->comp) {
            case 0:
                if (v->defInst != 0xffffffff && oneInst == 0) {
                    valIds[count] = valId;
                    instIds[count] = v->defInst;
                    oneInst = ctx->insts[v->defInst];
                    count++;
                }
                break;
            case 1:
                if (v->defInst != 0xffffffff && mulInst == 0) {
                    valIds[count] = valId;
                    instIds[count] = v->defInst;
                    mulInst = ctx->insts[v->defInst];
                    count++;
                }
                break;
            case 2:
                if (srcA == 0xffffffff) {
                    valIds[count] = valId;
                    instIds[count] = 0xffffffff;
                    srcA = valId;
                    if (v->defInst != 0xffffffff) {
                        unsigned int def = v->defInst;
                        movA = ctx->insts[def];
                        if ((movA->op & 0xfff00000) == 0x10000000) {
                            unsigned int n = movA->op & 0xfffff;
                            unsigned int j;
                            for (j = 0; j < n; j++) {
                                if (movA->dsts[j] == srcA) {
                                    srcA = movA->srcs[j];
                                    break;
                                }
                            }
                        } else {
                            movA = 0;
                        }
                    }
                    count++;
                }
                break;
            case 3:
                if (srcB == 0xffffffff) {
                    valIds[count] = valId;
                    instIds[count] = 0xffffffff;
                    srcB = valId;
                    if (v->defInst != 0xffffffff) {
                        unsigned int def = v->defInst;
                        movB = ctx->insts[def];
                        if ((movB->op & 0xfff00000) == 0x10000000) {
                            unsigned int n = movB->op & 0xfffff;
                            unsigned int j;
                            for (j = 0; j < n; j++) {
                                if (movB->dsts[j] == srcB) {
                                    srcB = movB->srcs[j];
                                    break;
                                }
                            }
                        } else {
                            movB = 0;
                        }
                    }
                    count++;
                }
                break;
            }
        }

        if (count == width && count > 1) {
            int bad = 0;
            if (mulInst != 0) {
                if (mulInst->op != 0x20500001) {
                    bad = 1;
                } else {
                    if (srcA != 0xffffffff && srcA != mulInst->srcs[0] && srcA != mulInst->srcs[1]) {
                        bad = 1;
                    }
                    if (srcB != 0xffffffff) {
                        if (srcB != mulInst->srcs[0] && srcB != mulInst->srcs[1]) {
                            bad = 1;
                        }
                        if (srcA != 0xffffffff) {
                            if (srcB != srcA) {
                                if (mulInst->srcs[0] == mulInst->srcs[1]) {
                                    bad = 1;
                                }
                            } else if (mulInst->srcs[0] != mulInst->srcs[1]) {
                                bad = 1;
                            }
                        }
                    }
                }
            }
            if (oneInst != 0) {
                Val_829A8088 *v;
                if (oneInst->op != 0x10000001) {
                    continue;
                }
                v = ctx->vals[oneInst->srcs[0]];
                if ((ctx->regs[v->regIdx]->flags & 0x100) == 0 || v->literal != 1.0) {
                    bad = 1;
                }
            }
            if (!bad) {
                unsigned int c;
                for (c = 0; c < count; c++) {
                    unsigned int target = instIds[c];
                    if (target != 0xffffffff) {
                        int ok = 1;
                        unsigned int outCount = width;
                        unsigned int k;
                        for (k = 0; k < width; k++) {
                            Val_829A8088 *v = ctx->vals[cur->srcs[g * width + k]];
                            ok = ok & (v->f50 >= ctx->curIdx) & (v->f4c <= target);
                            if ((movA == 0 && v->comp == 2) || (movB == 0 && v->comp == 3)) {
                                outCount--;
                            } else {
                                ok = ok & (v->f54 >= target);
                            }
                        }
                        for (k = 0; k < count; k++) {
                            if (instIds[k] != 0xffffffff) {
                                Inst_829A8088 *inst = ctx->insts[instIds[k]];
                                unsigned int s;
                                for (s = 0; s < inst->numSrc; s++) {
                                    Val_829A8088 *v = ctx->vals[inst->srcs[s]];
                                    if ((v->defInst > target && v->defInst != 0xffffffff) || v->f50 < target) {
                                        ok = 0;
                                    }
                                }
                            }
                        }
                        if (ok) {
                            unsigned int dstSlot = instIds[c];
                            if (dstSlot != 0xffffffff && outCount >= 2) {
                                Inst_829A8088 *newInst = new Inst_829A8088();
                                int hr;
                                unsigned int j;
                                unsigned int outIdx;
                                if (newInst == 0) {
                                    return 0x8007000e;
                                }
                                hr = fn_82963A30(newInst, (outCount & 0xfffff) | 0x70900000, outCount * 2, outCount, 0);
                                if (hr < 0) {
                                    delete newInst;
                                    return hr;
                                }
                                hr = fn_829632F0(newInst, ctx->curInst);
                                if (hr < 0) {
                                    delete newInst;
                                    return hr;
                                }
                                for (j = 0; j < outCount; j++) {
                                    if (mulInst != 0) {
                                        newInst->srcs[j] = mulInst->srcs[0];
                                        newInst->srcs[j + outCount] = mulInst->srcs[1];
                                    } else if (srcB == 0xffffffff) {
                                        if (srcA == 0xffffffff) {
                                            fn_82975B00(ctx, ctx->curInst->loc, 0x12d9, "internal error: DST test failure");
                                            delete newInst;
                                            return 1;
                                        }
                                        newInst->srcs[j] = srcA;
                                        newInst->srcs[j + outCount] = srcA;
                                    } else {
                                        if (srcA != 0xffffffff) {
                                            fn_82975B00(ctx, ctx->curInst->loc, 0x12d9, "internal error: DST test failure");
                                            delete newInst;
                                            return 1;
                                        }
                                        newInst->srcs[j] = srcB;
                                        newInst->srcs[j + outCount] = srcB;
                                    }
                                }
                                outIdx = 0;
                                for (j = 0; j < count; j++) {
                                    Val_829A8088 *v = ctx->vals[valIds[j]];
                                    if ((movA != 0 || v->comp != 2) && (movB != 0 || v->comp != 3)) {
                                        newInst->dsts[outIdx] = valIds[j];
                                        outIdx++;
                                    }
                                    if (outIdx > outCount) {
                                        fn_82975B00(ctx, ctx->curInst->loc, 0x12da, "internal error: DST test failure");
                                        delete newInst;
                                        return 1;
                                    }
                                }
                                for (j = 0; j < newInst->numDst; j++) {
                                    unsigned int m;
                                    for (m = j + 1; m < newInst->numDst; m++) {
                                        Val_829A8088 *vj = ctx->vals[newInst->dsts[j]];
                                        Val_829A8088 *vm = ctx->vals[newInst->dsts[m]];
                                        if (vj->comp > vm->comp) {
                                            unsigned int tmp = newInst->dsts[m];
                                            newInst->dsts[m] = newInst->dsts[j];
                                            newInst->dsts[j] = tmp;
                                        }
                                        if (vj->comp == vm->comp) {
                                            fn_82975B00(ctx, ctx->curInst->loc, 0x12db, "internal error: multiple write to same output");
                                            delete newInst;
                                            return 0x80004005;
                                        }
                                    }
                                }
                                for (j = 0; j < count; j++) {
                                    if (instIds[j] != 0xffffffff) {
                                        ctx->insts[instIds[j]]->op = 0;
                                    }
                                }
                                if (movA != 0) {
                                    if (movA->op == 0x10000001) {
                                        movA->op = 0;
                                    } else if (movA->op == 0x10000002) {
                                        if (movA->srcs[0] == srcA && movA->srcs[1] == srcB) {
                                            movA->op = 0;
                                        }
                                        if (movA->srcs[1] == srcA && movA->srcs[0] == srcB) {
                                            movA->op = 0;
                                        }
                                    }
                                }
                                if (movB != 0) {
                                    if (movB->op == 0x10000001) {
                                        movB->op = 0;
                                    } else if (movB->op == 0x10000002) {
                                        if (movB->srcs[0] == srcA && movB->srcs[1] == srcB) {
                                            movB->op = 0;
                                        }
                                        if (movB->srcs[1] == srcA && movB->srcs[0] == srcB) {
                                            movB->op = 0;
                                        }
                                    }
                                }
                                delete ctx->insts[dstSlot];
                                ctx->insts[dstSlot] = newInst;
                                return 0;
                            }
                            break;
                        }
                    }
                }
            }
        }
    }

    return 1;
}
