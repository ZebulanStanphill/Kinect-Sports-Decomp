#include <string.h>

struct Val_8299C670 {
    unsigned int f00;
    unsigned int regIdx; // 0x04
    unsigned int f08;
    unsigned int f0c;
    unsigned int comp; // 0x10
    unsigned int pad14[9];
    unsigned int alias; // 0x38
    unsigned int used;  // 0x3c
};

struct Inst_8299C670;

extern "C" {
void *fn_82963998(unsigned int size);
int fn_82963A30(Inst_8299C670 *inst, unsigned int op, unsigned int numSrc, unsigned int numDst, int arg);
void fn_82BA02A8(Inst_8299C670 *inst);
void fn_829639F0(void *inst);
}

struct Inst_8299C670 {
    unsigned int op;     // 0x00
    unsigned int numSrc; // 0x04
    unsigned int *srcs;  // 0x08
    unsigned int numDst; // 0x0c
    unsigned int *dsts;  // 0x10
    unsigned int pad14[5];
    unsigned int flag28; // 0x28
    unsigned char pad2c[0x74 - 0x2c];

    static void *operator new(unsigned int size)
    {
        return fn_82963998(size);
    }

    static void operator delete(void *p)
    {
        fn_829639F0(p);
    }

    Inst_8299C670();

    ~Inst_8299C670()
    {
        fn_82BA02A8(this);
    }
};

struct Ctx_8299C670 {
    unsigned char pad00[0x0c];
    unsigned int numInsts; // 0x0c
    unsigned int pad10;
    Val_8299C670 **vals;   // 0x14
    Inst_8299C670 **insts; // 0x18
    unsigned char pad1c[0x88 - 0x1c];
    unsigned int tempRegIdx; // 0x88
    unsigned char pad8c[0x224 - 0x8c];
    unsigned int countA; // 0x224
    unsigned int countB; // 0x228
    unsigned int pad22c;
    Inst_8299C670 **slotsA; // 0x230
    Inst_8299C670 **slotsB; // 0x234
    unsigned char pad238[0x2c8 - 0x238];
    Inst_8299C670 *extraInsts[12]; // 0x2c8 (0xb2 * 4)
    unsigned int pad2f8[4];
    unsigned int extraVals[64]; // 0x308 (0xc2 * 4)
    unsigned int numExtraInsts; // 0x408
    unsigned int numExtraVals;  // 0x40c
};

#pragma intrinsic(memset)

extern "C" int fn_8299C670(Ctx_8299C670 *ctx, unsigned int *pCount)
{
    int hr;
    unsigned int numDeferred = 0;
    Inst_8299C670 *newMov = 0;
    Inst_8299C670 *uses[16];
    Inst_8299C670 *deferred[16];
    /* c2 is a plain alias of ctx. Going through it in the first pass and in the final slot shuffle only
       changes MSVC's internal symbol numbering, which decides the index/base operand order of several
       lwzx/stwx; this split reproduces the original's order (found by combination search). */
    Ctx_8299C670 *c2 = ctx;

    for (unsigned int i = 0; i < 6; i++) {
        Inst_8299C670 *instA = c2->slotsA[i];
        if (instA != 0 && instA->numDst != 0) {
            for (unsigned int j = 0; j < c2->countB; j++) {
                Inst_8299C670 *instB = c2->slotsB[j];
                if (instB != 0 && instB->op != 0) {
                    unsigned int startGroup = (j < 6) ? 1 : 0;
                    unsigned int width = instB->op & 0xfffff;
                    Inst_8299C670 *hitInst = 0;
                    if (width != 0) {
                        int found = 0;
                        unsigned int numGroups = instB->numSrc / width;
                        unsigned int d;
                        for (d = 0; d < c2->slotsA[i]->numDst; d++) {
                            unsigned int g;
                            for (g = startGroup; g < numGroups; g++) {
                                unsigned int k;
                                for (k = 0; k < width; k++) {
                                    unsigned int dstVal = c2->slotsA[i]->dsts[d];
                                    unsigned int srcVal = instB->srcs[width * g + k];
                                    if ((srcVal == dstVal || c2->vals[srcVal]->alias == dstVal) && j > i &&
                                        c2->slotsB[i] != 0 && c2->slotsB[i]->op != 0 &&
                                        (c2->slotsB[i]->op & 0xfff00000) != 0x11000000) {
                                        found = 1;
                                        hitInst = c2->slotsA[i];
                                    }
                                }
                            }
                        }
                        if (found) {
                            if (pCount != 0) {
                                (*pCount)++;
                            }
                            if (pCount == 0) {
                                unsigned int matchedVals[4];
                                unsigned int numMatched = 0;
                                unsigned int s;

                                memset(matchedVals, 0xff, sizeof(matchedVals));
                                for (s = 0; s < instB->numSrc; s++) {
                                    unsigned int d2;
                                    for (d2 = 0; d2 < hitInst->numDst; d2++) {
                                        unsigned int *dsts = hitInst->dsts;
                                        unsigned int dstVal = dsts[d2];
                                        unsigned int srcVal = instB->srcs[s];
                                        if (dstVal == srcVal || dstVal == c2->vals[srcVal]->alias) {
                                            unsigned int m;
                                            for (m = 0; m < numMatched; m++) {
                                                if (matchedVals[m] == dstVal) {
                                                    break;
                                                }
                                            }
                                            if (m == numMatched) {
                                                matchedVals[numMatched++] = dstVal;
                                            }
                                        }
                                    }
                                }

                                newMov = new Inst_8299C670();
                                if (newMov == 0) {
                                    goto oom;
                                }
                                hr = fn_82963A30(newMov, (numMatched & 0xfffff) | 0x10000000, numMatched,
                                                 numMatched, 0);
                                if (hr < 0) {
                                    goto cleanup;
                                }
                                memset(newMov->dsts, 0xff, numMatched * 4);

                                for (s = 0; s < instB->numSrc; s++) {
                                    for (d = 0; d < hitInst->numDst; d++) {
                                        unsigned int srcVal = instB->srcs[s];
                                        unsigned int dstVal = hitInst->dsts[d];
                                        Val_8299C670 *sv = c2->vals[srcVal];
                                        if (dstVal == srcVal || dstVal == sv->alias) {
                                            Val_8299C670 *dv = c2->vals[dstVal];
                                            unsigned int lane = s % numMatched;
                                            unsigned int newVal = newMov->dsts[lane];
                                            if (newVal == 0xffffffff) {
                                                Val_8299C670 *nv;
                                                if (c2->numExtraVals >= 0x40) {
                                                    goto oom;
                                                }
                                                newVal = c2->extraVals[c2->numExtraVals++];
                                                nv = c2->vals[newVal];
                                                nv->regIdx = c2->tempRegIdx;
                                                nv->used = 0;
                                                nv->alias = 0xffffffff;
                                                nv->comp = dv->comp;
                                                if (newVal == 0xffffffff) {
                                                    goto oom;
                                                }
                                            }
                                            if (hitInst->dsts[d] == sv->alias) {
                                                unsigned int aliasVal;
                                                Val_8299C670 *av;
                                                if (c2->numExtraVals >= 0x40) {
                                                    goto oom;
                                                }
                                                aliasVal = c2->extraVals[c2->numExtraVals++];
                                                av = c2->vals[aliasVal];
                                                av->comp = dv->comp;
                                                av->used = sv->used;
                                                av->alias = newVal;
                                                av->regIdx = c2->tempRegIdx;
                                                instB->srcs[s] = aliasVal;
                                            } else {
                                                instB->srcs[s] = newVal;
                                            }
                                            newMov->srcs[lane] = hitInst->dsts[d];
                                            newMov->dsts[lane] = newVal;
                                            c2->vals[newVal]->used = 0;
                                        }
                                    }
                                }

                                c2->slotsA[c2->countA++] = newMov;
                                if (c2->numExtraInsts >= 12) {
                                    goto oom;
                                }
                                c2->extraInsts[c2->numExtraInsts++] = newMov;
                                newMov = 0;
                            } else {
                                (*pCount)++;
                            }
                        }
                    }
                }
            }
        }
    }

    for (unsigned int i = 0; i < ctx->countA; i++) {
        Inst_8299C670 *instA = ctx->slotsA[i];
        if (instA != 0 && instA->op != 0) {
            int hasW = 0;
            unsigned int wVal = 0;
            for (unsigned int d = 0; d < instA->numDst; d++) {
                if (ctx->vals[instA->dsts[d]]->comp == 3) {
                    hasW = 1;
                    wVal = instA->dsts[d];
                }
            }
            if (hasW) {
                unsigned int numUses = 0;
                for (unsigned int j = 6; j < ctx->countB; j++) {
                    Inst_8299C670 *instB = ctx->slotsB[j];
                    if (instB != 0 && instB->op != 0) {
                        for (unsigned int s = 0; s < instB->numSrc; s++) {
                            if (ctx->vals[instB->srcs[s]]->alias == wVal || instB->srcs[s] == wVal) {
                                if (numUses >= 16) {
                                    hr = 0x80004005;
                                    goto cleanup;
                                }
                                uses[numUses++] = instB;
                            }
                        }
                    }
                }
                if (pCount != 0) {
                    for (unsigned int j = 0; j < ctx->numInsts; j++) {
                        Inst_8299C670 *inst = ctx->insts[j];
                        if (inst != 0 && inst->op != 0 && inst->flag28 != 1) {
                            for (unsigned int s = 0; s < inst->numSrc; s++) {
                                if (ctx->vals[inst->srcs[s]]->alias == wVal || inst->srcs[s] == wVal) {
                                    if (numUses >= 16) {
                                        hr = 0x80004005;
                                        goto cleanup;
                                    }
                                    numUses++;
                                }
                            }
                        }
                    }
                    if (numUses == 0) {
                        continue;
                    }
                    (*pCount)++;
                }
                if (numUses != 0 && pCount == 0) {
                    Inst_8299C670 *mov1;
                    Inst_8299C670 *mov2;
                    unsigned int v1;
                    unsigned int v0;
                    Val_8299C670 *val1;
                    Val_8299C670 *val0;

                    if (ctx->numExtraInsts >= 12) {
                        return 1;
                    }
                    mov1 = new Inst_8299C670();
                    mov2 = new Inst_8299C670();
                    if (mov1 == 0 || mov2 == 0 || ctx->numExtraVals > 0x40) {
                        hr = 0x8007000e;
                        goto cleanup;
                    }
                    v1 = ctx->extraVals[ctx->numExtraVals + 1];
                    v0 = ctx->extraVals[ctx->numExtraVals];
                    val1 = ctx->vals[v1];
                    val1->comp = 3;
                    val1->used = 0;
                    val1->alias = 0xffffffff;
                    val0 = ctx->vals[v0];
                    val0->comp = 4;
                    val0->used = 0;
                    val0->alias = 0xffffffff;
                    ctx->numExtraVals += 2;

                    for (unsigned int j = 0; j < numUses; j++) {
                        Inst_8299C670 *u = uses[j];
                        for (unsigned int s = 0; s < u->numSrc; s++) {
                            if (ctx->vals[u->srcs[s]]->alias == wVal) {
                                ctx->vals[u->srcs[s]]->alias = v1;
                            } else if (u->srcs[s] == wVal) {
                                u->srcs[s] = v1;
                            }
                        }
                    }

                    hr = fn_82963A30(mov1, 0x10000001, 1, 1, 0);
                    if (hr < 0) {
                        goto cleanup;
                    }
                    hr = fn_82963A30(mov2, 0x10000001, 1, 1, 0);
                    if (hr < 0) {
                        goto cleanup;
                    }
                    deferred[numDeferred] = mov2;
                    mov1->dsts[0] = v0;
                    mov1->srcs[0] = wVal;
                    mov1->flag28 = 1;
                    mov2->dsts[0] = v1;
                    mov2->srcs[0] = v0;
                    mov1->flag28 = 2;
                    numDeferred++;
                    ctx->extraInsts[ctx->numExtraInsts] = mov1;
                    ctx->extraInsts[ctx->numExtraInsts + 1] = mov2;
                    ctx->numExtraInsts += 2;
                    ctx->slotsA[ctx->countA] = mov1;
                    ctx->countA++;
                }
            }
        }
    }

    if (c2->countB + numDeferred > 0x200) {
        return 0x80004005;
    }
    for (unsigned int i = c2->countB; i >= 6; i--) {
        c2->slotsB[i + numDeferred] = c2->slotsB[i];
    }
    for (unsigned int i = 0; i < numDeferred; i++) {
        c2->slotsB[i + 6] = deferred[i];
    }
    c2->countB += numDeferred;
    hr = 0;
    goto cleanup;

oom:
    hr = 0x8007000e;

cleanup:
    delete newMov;
    return hr;
}
