typedef struct Decl_8297D2E0 {
    unsigned int id;
    unsigned int flags;
    unsigned int pad08[2];
    unsigned int regCount;
    unsigned int pad14[2];
    unsigned int *widths;
} Decl_8297D2E0;

typedef struct Node_8297D2E0 {
    unsigned int flags;
    unsigned int set;
    unsigned int parent;
    unsigned int reg;
    unsigned int comp;
    unsigned int f14;
    int f18;
    char pad1c[0x2c];
    unsigned int defInst;
    char pad4c[8];
    unsigned int firstUse;
    unsigned int lastUse;
} Node_8297D2E0;

typedef struct Inst_8297D2E0 {
    unsigned int opcode;
    unsigned int inputCount;
    unsigned int *inputs;
    unsigned int outputCount;
    unsigned int *outputs;
} Inst_8297D2E0;

typedef struct Compiler_8297D2E0 {
    unsigned int pad00;
    unsigned int declCount;
    unsigned int nodeCount;
    unsigned int instCount;
    Decl_8297D2E0 **decls;
    Node_8297D2E0 **nodes;
    Inst_8297D2E0 **insts;
    char pad1c[0x50];
    unsigned int flags6c;
    unsigned int pad70;
    unsigned int specialSet;
    char pad78[0x54];
    unsigned int flagscc;
} Compiler_8297D2E0;

extern void *memset(void *dst, int val, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *memmove(void *dst, const void *src, unsigned int size);
extern void *_blkmov(void *dst, const void *src, unsigned int size);
#pragma intrinsic(memset, memcpy)

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *ptr, unsigned int tag);
extern void fn_8296CF68(Compiler_8297D2E0 *self);
extern int fn_82979498(Compiler_8297D2E0 *self, unsigned int *arr, unsigned int count, int a4, int a5,
                       Inst_8297D2E0 *ins, int a7, unsigned int limit);
extern void *fn_82963998(unsigned int size);
extern Inst_8297D2E0 *fn_829632A0(void *mem);
extern int fn_82963A30(Inst_8297D2E0 *ins, unsigned int opcode, unsigned int inCount, unsigned int outCount,
                       int extra);
extern int fn_829632F0(Inst_8297D2E0 *dst, Inst_8297D2E0 *src);
extern void fn_82BA02A8(void *ptr);
extern void fn_829639F0(void *ptr);
extern int fn_829636A8(Inst_8297D2E0 *ins);
extern int fn_82963400(Inst_8297D2E0 *ins);
extern void fn_829684D8(Compiler_8297D2E0 *self, unsigned int *outputs, unsigned int *order,
                        unsigned int count, int flag);

int fn_8297D2E0(Compiler_8297D2E0 *self)
{
    int hr;
    int changed;
    unsigned int i;
    unsigned int totalRegs;
    unsigned int *buf;
    Inst_8297D2E0 *merged;

    if (self->flagscc & 4)
        return 1;

    changed = 0;

    for (i = 0; i < self->declCount; i++) {
        self->decls[i]->regCount = 0;
    }

    for (i = 0; i < self->nodeCount; i++) {
        Node_8297D2E0 *node = self->nodes[i];
        if (self->specialSet != node->set) {
            Decl_8297D2E0 *decl = self->decls[node->set];
            if ((decl->flags & 2) && !(decl->flags & 0x400)) {
                if (decl->regCount < node->reg + 1)
                    decl->regCount = node->reg + 1;
            }
        }
    }

    totalRegs = 0;
    for (i = 0; i < self->declCount; i++) {
        totalRegs += self->decls[i]->regCount;
    }

    buf = (unsigned int *)fn_8265C940(totalRegs * 4, 0x24810000);
    if (!buf)
        goto OutOfMemory;
    memset(buf, 0, totalRegs * 4);

    totalRegs = 0;
    for (i = 0; i < self->declCount; i++) {
        self->decls[i]->widths = self->decls[i]->regCount ? &buf[totalRegs] : 0;
        totalRegs += self->decls[i]->regCount;
    }

    for (i = 0; i < self->nodeCount; i++) {
        Node_8297D2E0 *node = self->nodes[i];
        if (self->specialSet != node->set) {
            unsigned int *widths = self->decls[node->set]->widths;
            if (widths && widths[node->reg] < node->comp + 1)
                widths[node->reg] = node->comp + 1;
        }
    }

    for (i = 0; i < self->instCount; i++) {
        Inst_8297D2E0 *ins = self->insts[i];
        if ((ins->opcode & 0xf0000000) == 0x60000000 || (ins->opcode & 0xfff00000) == 0x11000000) {
            unsigned int k;
            for (k = 0; k < ins->inputCount; k++) {
                Node_8297D2E0 *node = self->nodes[ins->inputs[k]];
                unsigned int *widths = self->decls[node->set]->widths;
                if (widths)
                    widths[node->reg] = 4;
            }
        }
    }

    if (!(self->flags6c & 0x10000000) && !(self->flags6c & 0x20000000)) {
        fn_8296CF68(self);
        for (i = 0; i < self->instCount; i++) {
            Inst_8297D2E0 *ins = self->insts[i];
            if (ins->opcode == 0x20400001) {
                Node_8297D2E0 *n0 = self->nodes[ins->inputs[0]];
                Node_8297D2E0 *n1 = self->nodes[ins->inputs[1]];
                if ((self->decls[n0->set]->flags & 2) && (self->decls[n1->set]->flags & 2)) {
                    Inst_8297D2E0 *d0 = self->insts[n0->defInst];
                    Inst_8297D2E0 *d1 = self->insts[n1->defInst];
                    if ((d0->opcode == 0x20500001 || (d0->opcode & 0xfff00000) == 0x50000000) &&
                        (d1->opcode == 0x20500001 || (d1->opcode & 0xfff00000) == 0x50000000)) {
                        unsigned int w0 = d0->inputCount >> 1;
                        unsigned int w1 = d1->inputCount >> 1;
                        unsigned int w = w0 + w1;
                        unsigned int minW = (self->flags6c & 0x02000000) ? 2u : 3u;
                        if (w >= minW && w <= 4) {
                            Node_8297D2E0 *o0 = self->nodes[d0->outputs[0]];
                            Node_8297D2E0 *o1;
                            if (i == o0->firstUse && i == o0->lastUse &&
                                (o1 = self->nodes[d1->outputs[0]], i == o1->firstUse) && i == o1->lastUse) {
                                unsigned int arr60[4];
                                unsigned int arr80[4];
                                unsigned int arra0[4];
                                unsigned int arrc0[4];
                                int swapped;
                                void *mem;

                                memcpy(arr80, d0->inputs, w0 * 4);
                                memcpy(&arr80[w0], d1->inputs, w1 * 4);
                                memcpy(arrc0, &d0->inputs[w0], w0 * 4);
                                memcpy(&arrc0[w0], &d1->inputs[w1], w1 * 4);

                                if (fn_82979498(self, arr80, w, 0, 0, ins, 0, -1u) &&
                                    fn_82979498(self, arrc0, w, 0, 0, ins, 0, -1u)) {
                                    swapped = 0;
                                } else {
                                    memcpy(arr60, d0->inputs, w0 * 4);
                                    memcpy(&arr60[w0], &d1->inputs[w1], w1 * 4);
                                    memcpy(arra0, &d0->inputs[w0], w0 * 4);
                                    memcpy(&arra0[w0], d1->inputs, w1 * 4);
                                    if (!fn_82979498(self, arr60, w, 0, 0, ins, 0, -1u) ||
                                        !fn_82979498(self, arra0, w, 0, 0, ins, 0, -1u))
                                        continue;
                                    swapped = 1;
                                }

                                mem = fn_82963998(0x74);
                                merged = mem ? fn_829632A0(mem) : 0;
                                if (!merged)
                                    goto OutOfMemory;
                                hr = fn_82963A30(merged, 0x50000000 | (w & 0xfffff), w * 2, 1, 0);
                                if (hr < 0)
                                    goto FailMerged;
                                hr = fn_829632F0(merged, ins);
                                if (hr < 0)
                                    goto FailMerged;
                                merged->outputs[0] = ins->outputs[0];
                                memcpy(merged->inputs, !swapped ? arr80 : arr60, w * 4);
                                memcpy(&merged->inputs[w], !swapped ? arrc0 : arra0, w * 4);
                                self->insts[i] = merged;
                                fn_82BA02A8(ins);
                                fn_829639F0(ins);
                                d0->opcode = 0;
                                d1->opcode = 0;
                            }
                        }
                    }
                }
            }
        }
    }

    fn_8296CF68(self);

    for (i = 0; i < self->instCount; i++) {
        Inst_8297D2E0 *ins = self->insts[i];
        unsigned int opClass = ins->opcode & 0xf0000000;
        if (opClass >= 0x10000000 && opClass <= 0x40000000 &&
            ((ins->opcode & 0xfff00000) == 0x10000000 ||
             (!(self->flags6c & 0x10000000) && !(self->flags6c & 0x20000000))) &&
            !fn_829636A8(ins)) {
            unsigned int set = self->nodes[ins->outputs[0]]->set;
            unsigned int *widths = self->decls[set]->widths;
            if (widths) {
                unsigned int origInstCount = self->instCount;
                unsigned int minInst = 0;
                unsigned int maxInst = origInstCount;
                unsigned int k;
                unsigned int j;

                for (k = 0; k < ins->inputCount; k++) {
                    int idx;
                    Node_8297D2E0 *node;
                    for (idx = ins->inputs[k]; idx != -1; idx = node->parent) {
                        node = self->nodes[idx];
                        if ((self->decls[node->set]->flags & 2) && minInst < node->defInst + 1)
                            minInst = node->defInst + 1;
                    }
                }

                for (k = 0; k < ins->outputCount; k++) {
                    int idx;
                    Node_8297D2E0 *outNode = self->nodes[ins->outputs[k]];
                    Node_8297D2E0 *node;
                    if (maxInst > outNode->firstUse)
                        maxInst = outNode->firstUse;
                    for (idx = outNode->parent; idx != -1; idx = node->parent) {
                        node = self->nodes[idx];
                        if ((self->decls[node->set]->flags & 2) && minInst < node->defInst + 1)
                            minInst = node->defInst + 1;
                    }
                }

                for (j = minInst; j < maxInst; j++) {
                    Inst_8297D2E0 *other;
                    Inst_8297D2E0 *first;
                    Inst_8297D2E0 *second;
                    Node_8297D2E0 *nFirst;
                    Node_8297D2E0 *nSecond;
                    unsigned int out1;
                    unsigned int out2;
                    unsigned int totalIn;
                    unsigned int totalOut;
                    unsigned int reg1;
                    unsigned int reg2;
                    unsigned int limit;
                    unsigned int opKind;
                    int swapped;
                    void *mem;
                    unsigned int groups;
                    unsigned int arr60[4];
                    unsigned int arr80[4];
                    unsigned int arra0[4];
                    unsigned int arrc0[4];
                    unsigned int arre0[4];
                    unsigned int order[4];
                    unsigned int tmpRow[4];

                    if (i == j)
                        continue;

                    other = self->insts[j];
                    first = other;
                    second = other;
                    if (i < j)
                        first = ins;
                    else
                        second = ins;

                    opKind = second->opcode & 0xfff00000;
                    if (opKind != (first->opcode & 0xfff00000))
                        continue;

                    nFirst = self->nodes[first->outputs[0]];
                    nSecond = self->nodes[second->outputs[0]];
                    if (nSecond->set != nFirst->set || nSecond->parent != nFirst->parent ||
                        nSecond->f14 != nFirst->f14 || nSecond->f18 != nFirst->f18)
                        continue;

                    out1 = first->outputCount;
                    out2 = second->outputCount;
                    totalIn = first->inputCount + second->inputCount;
                    totalOut = out2 + out1;
                    if (totalOut > 4)
                        continue;

                    reg2 = nSecond->reg;
                    reg1 = nFirst->reg;
                    if (reg2 != reg1) {
                        if ((self->flags6c & 0x10000000) || (self->flags6c & 0x20000000) ||
                            (self->decls[nSecond->set]->flags & 0x20) || widths[reg1] + widths[reg2] > 4)
                            continue;
                    }

                    limit = j;
                    if (i < j)
                        limit = i;

                    if (opKind == 0x10000000 || opKind == 0x10100000) {
                        Node_8297D2E0 *inSecond = self->nodes[second->inputs[0]];
                        Node_8297D2E0 *inFirst = self->nodes[first->inputs[0]];
                        if (inSecond->set != inFirst->set || inSecond->parent != inFirst->parent ||
                            inSecond->reg != inFirst->reg)
                            goto Rollback;
                        memcpy(arr60, first->inputs, out1 * 4);
                        memcpy(&arr60[out1], second->inputs, out2 * 4);
                    } else if ((second->opcode & 0xf0000000) == 0x10000000) {
                        memcpy(arr60, first->inputs, out1 * 4);
                        memcpy(&arr60[out1], second->inputs, out2 * 4);
                        if (!fn_82979498(self, arr60, totalOut, 0, 0, first, 0, limit))
                            goto Rollback;
                    } else if ((second->opcode & 0xf0000000) == 0x20000000) {
                        unsigned int *pFirst = first->inputs;
                        unsigned int *pSecond;
                        int ok0, ok1;
                        memcpy(arr60, pFirst, out1 * 4);
                        pSecond = second->inputs;
                        memcpy(&arr60[out1], pSecond, out2 * 4);
                        memcpy(arr80, &pFirst[out1], out1 * 4);
                        memcpy(&arr80[out1], &pSecond[out2], out2 * 4);
                        ok0 = fn_82979498(self, arr60, totalOut, 0, 0, first, 0, limit);
                        ok1 = fn_82979498(self, arr80, totalOut, 0, 0, first, 0, limit);
                        if (!ok0 || !ok1) {
                            if (!fn_82963400(second))
                                goto Rollback;
                            pFirst = first->inputs;
                            memcpy(arra0, pFirst, out1 * 4);
                            pSecond = second->inputs;
                            memcpy(&arra0[out1], &pSecond[out2], out2 * 4);
                            memcpy(arrc0, &pFirst[out1], out1 * 4);
                            memcpy(&arrc0[out1], pSecond, out2 * 4);
                            ok0 = fn_82979498(self, arra0, totalOut, 0, 0, first, 0, limit);
                            ok1 = fn_82979498(self, arrc0, totalOut, 0, 0, first, 0, limit);
                            if (!ok0 || !ok1)
                                goto Rollback;
                            swapped = 1;
                            goto FoundMerge;
                        }
                    } else if ((second->opcode & 0xf0000000) == 0x30000000) {
                        unsigned int *pFirst = first->inputs;
                        unsigned int *pSecond;
                        int ok0, ok1, ok2;
                        memcpy(arr60, pFirst, out1 * 4);
                        pSecond = second->inputs;
                        memcpy(&arr60[out1], pSecond, out2 * 4);
                        memcpy(arr80, &pFirst[out1], out1 * 4);
                        memcpy(&arr80[out1], &pSecond[out2], out2 * 4);
                        memcpy(arre0, &pFirst[out1 * 2], out1 * 4);
                        memcpy(&arre0[out1], &pSecond[out2 * 2], out2 * 4);
                        ok0 = fn_82979498(self, arr60, totalOut, 0, 0, first, 0, limit);
                        ok1 = fn_82979498(self, arr80, totalOut, 0, 0, first, 0, limit);
                        ok2 = fn_82979498(self, arre0, totalOut, 0, 0, first, 0, limit);
                        if (!ok0 || !ok1 || !ok2)
                            goto Rollback;
                    } else {
                        goto Rollback;
                    }

                    swapped = 0;
                FoundMerge:
                    if (reg2 != reg1 && widths[reg1] + widths[reg2] > 4) {
                    Rollback:
                        while (self->instCount > origInstCount) {
                            Inst_8297D2E0 *extra;
                            self->instCount--;
                            extra = self->insts[self->instCount];
                            if (extra) {
                                fn_82BA02A8(extra);
                                fn_829639F0(extra);
                            }
                        }
                        continue;
                    }

                    mem = fn_82963998(0x74);
                    merged = mem ? fn_829632A0(mem) : 0;
                    if (!merged)
                        goto OutOfMemory;
                    hr = fn_82963A30(merged, (totalOut & 0xfffff) | (second->opcode & 0xfff00000), totalIn,
                                     totalOut, 0);
                    if (hr < 0)
                        goto FailMerged;
                    hr = fn_829632F0(merged, second);
                    if (hr < 0)
                        goto FailMerged;

                    if (reg2 != reg1) {
                        for (k = 0; k < self->nodeCount; k++) {
                            Node_8297D2E0 *node = self->nodes[k];
                            if (set == node->set && reg2 == node->reg) {
                                unsigned int comp = node->comp;
                                node->reg = reg1;
                                node->comp = widths[reg1] + comp;
                            }
                        }
                        widths[reg1] += widths[reg2];
                        widths[reg2] = 0;
                    }

                    memcpy(merged->outputs, first->outputs, first->outputCount * 4);
                    memcpy(&merged->outputs[first->outputCount], second->outputs, second->outputCount * 4);

                    if ((second->opcode & 0xf0000000) == 0x10000000) {
                        memcpy(merged->inputs, arr60, totalOut * 4);
                    }
                    if ((second->opcode & 0xf0000000) == 0x20000000) {
                        memcpy(merged->inputs, !swapped ? arr60 : arra0, totalOut * 4);
                        memcpy(&merged->inputs[totalOut], !swapped ? arr80 : arrc0, totalOut * 4);
                    } else if ((second->opcode & 0xf0000000) == 0x30000000) {
                        memcpy(merged->inputs, arr60, totalOut * 4);
                        memcpy(&merged->inputs[totalOut], arr80, totalOut * 4);
                        memcpy(&merged->inputs[totalOut * 2], arre0, totalOut * 4);
                    }

                    groups = ins->inputCount / (ins->opcode & 0xfffff);
                    fn_829684D8(self, merged->outputs, order, totalOut, 1);
                    for (k = 0; k < groups; k++) {
                        unsigned int *row = &merged->inputs[k * merged->outputCount];
                        unsigned int m;
                        if (totalOut != 0) {
                            for (m = 0; m < totalOut; m++) {
                                tmpRow[m] = row[order[m]];
                            }
                            _blkmov(row, tmpRow, totalOut * 4);
                        }
                    }

                    if (other) {
                        fn_82BA02A8(other);
                        fn_829639F0(other);
                    }
                    self->insts[j] = merged;
                    ins->inputCount = 0;
                    ins->opcode = 0;
                    ins->outputCount = 0;

                    if (self->instCount > origInstCount) {
                        unsigned int added = self->instCount - origInstCount;
                        Inst_8297D2E0 **tmp = (Inst_8297D2E0 **)fn_8265C940(added * 4, 0x24810000);
                        if (!tmp)
                            goto OutOfMemory;
                        memcpy(tmp, &self->insts[origInstCount], added * 4);
                        memmove(&self->insts[j + added], &self->insts[j], (origInstCount - j) * 4);
                        memcpy(&self->insts[j], tmp, added * 4);
                        fn_8265C990(tmp, 0x24810000);
                    }

                    fn_8296CF68(self);
                    i = minInst - 1;
                    changed = 1;
                    break;
                }
            }
        }
    }

    hr = !changed;
Cleanup:
    fn_8265C990(buf, 0x24810000);
    return hr;

OutOfMemory:
    hr = 0x8007000e;
    goto Cleanup;

FailMerged:
    fn_82BA02A8(merged);
    fn_829639F0(merged);
    goto Cleanup;
}
