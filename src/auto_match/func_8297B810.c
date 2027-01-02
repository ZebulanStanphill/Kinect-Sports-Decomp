typedef struct Decl_8297B810 {
    unsigned int id;
    unsigned int flags;
} Decl_8297B810;

typedef struct Node_8297B810 {
    unsigned int flags;
    unsigned int set;
    int parent;
    char pad0c[0x14];
    double val;
    char pad28[8];
    unsigned int alias;
    char pad34[0x14];
    unsigned int defInst;
    char pad4c[0x10];
    unsigned int useCount;
    unsigned int dbgFile;
    unsigned int dbgLine;
} Node_8297B810;

typedef struct Inst_8297B810 {
    unsigned int opcode;
    unsigned int inputCount;
    unsigned int *inputs;
    unsigned int outputCount;
    unsigned int *outputs;
} Inst_8297B810;

typedef struct Compiler_8297B810 {
    char pad00[8];
    unsigned int nodeCount;
    unsigned int instCount;
    Decl_8297B810 **decls;
    Node_8297B810 **nodes;
    Inst_8297B810 **insts;
    char pad1c[0x5c];
    int constSet;
} Compiler_8297B810;

extern void fn_8296CF68(Compiler_8297B810 *self);
extern void fn_8296D7F0(Compiler_8297B810 *self);
extern int fn_82978C60(Compiler_8297B810 *self, Inst_8297B810 *ins, unsigned int outIdx, unsigned int in0);
extern int fn_829699A0(Compiler_8297B810 *self, Inst_8297B810 *ins, unsigned int outIdx, unsigned int in0,
                       unsigned int in1);
extern int fn_8296ADB0(Compiler_8297B810 *self, Inst_8297B810 *ins, unsigned int outIdx, unsigned int in0,
                       unsigned int in1, unsigned int in2);
extern int fn_8296B540(Compiler_8297B810 *self, Inst_8297B810 *ins, int flag);
extern void *fn_82963998(unsigned int size);
extern Inst_8297B810 *fn_829632A0(void *mem);
extern int fn_82963A30(Inst_8297B810 *ins, unsigned int opcode, unsigned int inCount, unsigned int outCount,
                       int extra);
extern int fn_829632F0(Inst_8297B810 *dst, Inst_8297B810 *src);
extern int fn_82963D50(Inst_8297B810 *dst, Inst_8297B810 *src);
extern void fn_82BA02A8(void *ptr);
extern void fn_829639F0(void *ptr);
extern void fn_82964180(void *ptr);
extern unsigned int fn_82964628(Compiler_8297B810 *self, int set, int a, int b, double val);

int fn_8297B810(Compiler_8297B810 *self)
{
    int changed = 0;
    unsigned int i;
    unsigned int zeroIdx;
    unsigned int oneIdx;

    for (i = 0; i < self->nodeCount; i++) {
        self->nodes[i]->alias = i;
    }

    fn_8296CF68(self);

    oneIdx = -1u;
    zeroIdx = -1u;
    for (i = 0; i < self->instCount; i++) {
        Inst_8297B810 *ins = self->insts[i];
        unsigned int opKind = ins->opcode & 0xfff00000;
        unsigned int origNodeCount;
        unsigned int k;

        if (opKind == 0)
            continue;

        origNodeCount = self->nodeCount;

        if (opKind == 0x11000000) {
            for (k = 0; k < ins->inputCount; k++) {
                if (!(self->nodes[self->nodes[ins->inputs[k]]->alias]->flags & 4))
                    break;
            }
            if (k != ins->inputCount)
                goto AfterOp;
            goto ZeroIns;
        } else if ((ins->opcode & 0xf0000000) == 0x10000000) {
            unsigned int kept = 0;
            for (k = 0; k < ins->outputCount; k++) {
                unsigned int in0 = self->nodes[ins->inputs[k]]->alias;
                unsigned int outIdx = ins->outputs[k];
                unsigned int curKind = ins->opcode & 0xfff00000;
                int hr;

                if (curKind == 0x10000000 || curKind == 0x10100000) {
                    Node_8297B810 *outNode = self->nodes[outIdx];
                    Node_8297B810 *inNode = self->nodes[in0];
                    unsigned int comb = (inNode->flags | outNode->flags) & 0x0e000000;
                    if (comb & 0x02000000)
                        comb = 0x02000000;
                    else if (comb & 0x04000000)
                        comb = 0x04000000;
                    else if (comb & 0x08000000)
                        comb = 0x08000000;
                    if (comb != (outNode->flags & 0x0e000000)) {
                        changed = 1;
                        outNode->flags = (outNode->flags & ~0x0e000000u) | comb;
                    }
                    if (comb != (inNode->flags & 0x0e000000) && (self->decls[inNode->set]->flags & 2) &&
                        inNode->useCount == 1) {
                        changed = 1;
                        inNode->flags = (inNode->flags & ~0x0e000000u) | comb;
                    }
                }

                hr = fn_82978C60(self, ins, outIdx, in0);
                if (hr < 0)
                    return hr;

                if (self->nodes[outIdx]->alias == outIdx) {
                    kept++;
                } else if (self->nodes[self->nodes[outIdx]->alias]->alias == -1u) {
                    unsigned int a = self->nodes[outIdx]->alias;
                    self->nodes[a]->alias = a;
                }
            }

            if (kept != ins->outputCount) {
                unsigned int w = 0;
                for (k = 0; k < ins->outputCount; k++) {
                    if (self->nodes[ins->outputs[k]]->alias == ins->outputs[k]) {
                        ins->outputs[w] = ins->outputs[k];
                        ins->inputs[w] = ins->inputs[k];
                        w++;
                    } else {
                        Node_8297B810 *rep = self->nodes[self->nodes[ins->outputs[k]]->alias];
                        if ((self->decls[rep->set]->flags & 2) && rep->dbgFile == 0) {
                            rep->dbgFile = self->nodes[ins->outputs[k]]->dbgFile;
                            rep->dbgLine = self->nodes[ins->outputs[k]]->dbgLine;
                        }
                    }
                }
                ins->opcode = w ? ((ins->opcode & 0xfff00000) | (w & 0xfffff)) : 0;
                ins->inputCount = w;
                ins->outputCount = w;
                changed = 1;
            }
        } else if ((ins->opcode & 0xf0000000) == 0x20000000) {
            unsigned int kept = 0;
            for (k = 0; k < ins->outputCount; k++) {
                unsigned int in0 = self->nodes[ins->inputs[k]]->alias;
                unsigned int in1 = self->nodes[ins->inputs[k + ins->outputCount]]->alias;
                unsigned int outIdx = ins->outputs[k];
                unsigned int curKind = ins->opcode & 0xfff00000;
                int hr;

                if (curKind == 0x20000000 || curKind == 0x20100000) {
                    Node_8297B810 *n1 = self->nodes[in1];
                    Node_8297B810 *n0 = self->nodes[in0];
                    Node_8297B810 *outNode = self->nodes[outIdx];
                    unsigned int comb = (n0->flags | n1->flags) & 0x0e000000;
                    if (comb & 0x08000000)
                        comb = 0x08000000;
                    else if (comb & 0x04000000)
                        comb = 0x04000000;
                    else if (comb & 0x02000000)
                        comb = 0x02000000;
                    comb |= outNode->flags & 0x0e000000;
                    if (comb & 0x02000000)
                        comb = 0x02000000;
                    else if (comb & 0x04000000)
                        comb = 0x04000000;
                    else if (comb & 0x08000000)
                        comb = 0x08000000;
                    if (comb != (n0->flags & 0x0e000000) && (self->decls[n0->set]->flags & 2) &&
                        n0->useCount == 1) {
                        changed = 1;
                        n0->flags = (n0->flags & ~0x0e000000u) | comb;
                    }
                    if (comb != (n1->flags & 0x0e000000) && (self->decls[n1->set]->flags & 2) &&
                        n1->useCount == 1) {
                        changed = 1;
                        n1->flags = (n1->flags & ~0x0e000000u) | comb;
                    }
                }

                hr = fn_829699A0(self, ins, outIdx, in0, in1);
                if (hr < 0)
                    return hr;

                if (self->nodes[outIdx]->alias == outIdx) {
                    kept++;
                } else if (self->nodes[self->nodes[outIdx]->alias]->alias == -1u) {
                    unsigned int a = self->nodes[outIdx]->alias;
                    self->nodes[a]->alias = a;
                }
            }

            if (kept != ins->outputCount) {
                unsigned int dead = 0;
                int shrunk = 0;
                unsigned int width = ins->opcode & 0xfffff;
                for (k = 0; k < width; k++) {
                    if (self->nodes[self->nodes[ins->outputs[k]]->alias]->defInst != i)
                        dead++;
                }
                if (dead != 0 && dead != ins->outputCount && kept == ins->outputCount - dead) {
                    unsigned int newW = width - dead;
                    void *mem = fn_82963998(0x74);
                    Inst_8297B810 *tmp = mem ? fn_829632A0(mem) : 0;
                    unsigned int w = 0;
                    int hr;
                    if (!tmp)
                        return 0x8007000e;
                    fn_82963A30(tmp, (ins->opcode & 0xfff00000) | (newW & 0xfffff), newW * 2, newW, 0);
                    fn_829632F0(tmp, ins);
                    for (k = 0; k < width; k++) {
                        Node_8297B810 *outNode = self->nodes[ins->outputs[k]];
                        if (self->nodes[outNode->alias]->defInst != i) {
                            outNode->defInst = -1u;
                        } else {
                            tmp->inputs[w] = ins->inputs[k];
                            tmp->inputs[newW + w] = ins->inputs[width + k];
                            tmp->outputs[w] = ins->outputs[k];
                            w++;
                        }
                    }
                    hr = fn_82963D50(ins, tmp);
                    fn_82BA02A8(tmp);
                    fn_829639F0(tmp);
                    if (hr < 0)
                        return hr;
                    if (kept == newW)
                        shrunk = 1;
                }

                if (kept == 0) {
                    for (k = 1; k < ins->outputCount; k++) {
                        if (self->nodes[self->nodes[ins->outputs[0]]->alias]->set !=
                            self->nodes[self->nodes[ins->outputs[k]]->alias]->set) {
                            kept = ins->outputCount;
                            break;
                        }
                    }
                }

                if (shrunk) {
                    changed = 1;
                } else if (kept != 0) {
                    for (k = 0; k < ins->outputCount; k++) {
                        unsigned int outIdx = ins->outputs[k];
                        Node_8297B810 *outNode = self->nodes[outIdx];
                        if (outNode->alias != outIdx) {
                            unsigned int nf =
                                outNode->flags | (self->nodes[outNode->alias]->flags & ~0x0e000000u);
                            if (outNode->flags != nf) {
                                outNode->flags = nf;
                                changed = 1;
                            }
                            self->nodes[outIdx]->alias = outIdx;
                        }
                    }
                    for (k = origNodeCount; k < self->nodeCount; k++) {
                        Node_8297B810 *extra = self->nodes[k];
                        if (extra) {
                            fn_82BA02A8(extra);
                            fn_82964180(extra);
                        }
                    }
                    self->nodeCount = origNodeCount;
                } else {
                    for (k = 0; k < ins->outputCount; k++) {
                        Node_8297B810 *rep = self->nodes[self->nodes[ins->outputs[k]]->alias];
                        if ((self->decls[rep->set]->flags & 2) && rep->dbgFile == 0) {
                            rep->dbgFile = self->nodes[ins->outputs[k]]->dbgFile;
                            rep->dbgLine = self->nodes[ins->outputs[k]]->dbgLine;
                        }
                    }
                    goto ZeroIns;
                }
            }
        } else if ((ins->opcode & 0xf0000000) == 0x30000000) {
            unsigned int kept = 0;
            for (k = 0; k < ins->outputCount; k++) {
                unsigned int in0 = self->nodes[ins->inputs[k]]->alias;
                unsigned int in1 = self->nodes[ins->inputs[ins->outputCount + k]]->alias;
                unsigned int in2 = self->nodes[ins->inputs[ins->outputCount * 2 + k]]->alias;
                unsigned int outIdx = ins->outputs[k];
                int hr;

                if ((ins->opcode & 0xfff00000) == 0x30000000) {
                    Node_8297B810 *n2 = self->nodes[in2];
                    Node_8297B810 *n1 = self->nodes[in1];
                    Node_8297B810 *outNode = self->nodes[outIdx];
                    unsigned int comb = (n1->flags | n2->flags) & 0x0e000000;
                    if (comb & 0x08000000)
                        comb = 0x08000000;
                    else if (comb & 0x04000000)
                        comb = 0x04000000;
                    else if (comb & 0x02000000)
                        comb = 0x02000000;
                    comb |= outNode->flags & 0x0e000000;
                    if (comb & 0x02000000)
                        comb = 0x02000000;
                    else if (comb & 0x04000000)
                        comb = 0x04000000;
                    else if (comb & 0x08000000)
                        comb = 0x08000000;
                    if (comb != (n1->flags & 0x0e000000) && (self->decls[n1->set]->flags & 2) &&
                        n1->useCount == 1) {
                        changed = 1;
                        n1->flags = (n1->flags & ~0x0e000000u) | comb;
                    }
                    if (comb != (n2->flags & 0x0e000000) && (self->decls[n2->set]->flags & 2) &&
                        n2->useCount == 1) {
                        changed = 1;
                        n2->flags = (n2->flags & ~0x0e000000u) | comb;
                    }
                }

                hr = fn_8296ADB0(self, ins, outIdx, in0, in1, in2);
                if (hr < 0)
                    return hr;

                if (self->nodes[outIdx]->alias == outIdx) {
                    kept++;
                } else if (self->nodes[self->nodes[outIdx]->alias]->alias == -1u) {
                    unsigned int a = self->nodes[outIdx]->alias;
                    self->nodes[a]->alias = a;
                }
            }

            if (kept != ins->outputCount) {
                if (kept == 0) {
                    for (k = 1; k < ins->outputCount; k++) {
                        if (self->nodes[self->nodes[ins->outputs[0]]->alias]->set !=
                            self->nodes[self->nodes[ins->outputs[k]]->alias]->set) {
                            kept = ins->outputCount;
                            break;
                        }
                    }
                }

                if (kept != 0) {
                    for (k = 0; k < ins->outputCount; k++) {
                        unsigned int outIdx = ins->outputs[k];
                        Node_8297B810 *outNode = self->nodes[outIdx];
                        if (outNode->alias != outIdx) {
                            unsigned int nf =
                                outNode->flags | (self->nodes[outNode->alias]->flags & ~0x0e000000u);
                            if (outNode->flags != nf) {
                                outNode->flags = nf;
                                changed = 1;
                            }
                            self->nodes[outIdx]->alias = outIdx;
                        }
                    }
                    for (k = origNodeCount; k < self->nodeCount; k++) {
                        Node_8297B810 *extra = self->nodes[k];
                        if (extra) {
                            fn_82BA02A8(extra);
                            fn_82964180(extra);
                        }
                    }
                    self->nodeCount = origNodeCount;
                } else {
                    for (k = 0; k < ins->outputCount; k++) {
                        Node_8297B810 *rep = self->nodes[self->nodes[ins->outputs[k]]->alias];
                        if ((self->decls[rep->set]->flags & 2) && rep->dbgFile == 0) {
                            rep->dbgFile = self->nodes[ins->outputs[k]]->dbgFile;
                            rep->dbgLine = self->nodes[ins->outputs[k]]->dbgLine;
                        }
                    }
                    goto ZeroIns;
                }
            }
        } else if (opKind == 0x50000000) {
            int hr = fn_8296B540(self, ins, 1);
            if (hr < 0)
                return hr;
            if (hr != 1)
                changed = 1;
            if (self->nodes[ins->outputs[0]]->alias != ins->outputs[0]) {
                Node_8297B810 *rep = self->nodes[self->nodes[ins->outputs[0]]->alias];
                if ((self->decls[rep->set]->flags & 2) && rep->dbgFile == 0) {
                    rep->dbgFile = self->nodes[ins->outputs[0]]->dbgFile;
                    rep->dbgLine = self->nodes[ins->outputs[0]]->dbgLine;
                }
                ins->opcode = 0;
                ins->inputCount = 0;
                ins->outputCount = 0;
            }
        } else if (ins->opcode == 0x50100004) {
            unsigned int actions[4];
            Node_8297B810 *in0 = self->nodes[ins->inputs[0]];
            Node_8297B810 *in1 = self->nodes[ins->inputs[1]];
            Node_8297B810 *in3 = self->nodes[ins->inputs[3]];
            actions[3] = 1;
            actions[0] = 1;
            actions[1] = -1u;
            actions[2] = -1u;

            if ((self->decls[in0->set]->flags & 0x100) && in0->parent == -1) {
                if (in0->val > 0.0) {
                    actions[1] = 2;
                    if ((self->decls[in1->set]->flags & 0x100) && in1->parent == -1) {
                        if (in1->val > 0.0) {
                            if ((self->decls[in3->set]->flags & 0x100) && in3->parent == -1) {
                                if (in3->val == 0.0)
                                    actions[2] = 1;
                                else if (in3->val == 1.0)
                                    actions[2] = 3;
                            }
                        } else {
                            actions[2] = 0;
                        }
                    }
                } else {
                    actions[1] = 0;
                    actions[2] = 0;
                }
            }

            if (actions[1] == -1u && self->nodes[ins->outputs[1]]->useCount == 0)
                actions[1] = 0;
            if (actions[2] == -1u && self->nodes[ins->outputs[2]]->useCount == 0)
                actions[2] = 0;

            if (actions[1] != -1u && actions[2] != -1u) {
                for (k = 0; k < 4; k++) {
                    Node_8297B810 *rep;
                    switch (actions[k]) {
                    case 0:
                        if (zeroIdx == -1u) {
                            zeroIdx = fn_82964628(self, self->constSet, 0, 0, 0.0);
                            self->nodes[zeroIdx]->alias = zeroIdx;
                        }
                        self->nodes[ins->outputs[k]]->alias = zeroIdx;
                        break;
                    case 1:
                        if (oneIdx == -1u) {
                            oneIdx = fn_82964628(self, self->constSet, 0, 0, 1.0);
                            self->nodes[oneIdx]->alias = oneIdx;
                        }
                        self->nodes[ins->outputs[k]]->alias = oneIdx;
                        break;
                    case 2:
                        self->nodes[ins->outputs[k]]->alias = ins->inputs[0];
                        break;
                    case 3:
                        self->nodes[ins->outputs[k]]->alias = ins->inputs[1];
                        break;
                    }
                    rep = self->nodes[self->nodes[ins->outputs[k]]->alias];
                    if ((self->decls[rep->set]->flags & 2) && rep->dbgFile == 0) {
                        rep->dbgFile = self->nodes[ins->outputs[k]]->dbgFile;
                        rep->dbgLine = self->nodes[ins->outputs[k]]->dbgLine;
                    }
                }
            ZeroIns:
                ins->outputCount = 0;
                ins->inputCount = 0;
                ins->opcode = 0;
                changed = 1;
            }
        }

    AfterOp:
        if (ins->outputCount != 0) {
            for (k = 0; k < ins->outputCount; k++) {
                Node_8297B810 *outNode = self->nodes[ins->outputs[k]];
                if ((outNode->flags & 0x40) || (self->decls[outNode->set]->flags & 0x11028) ||
                    !(outNode->flags & 4) || !(outNode->flags & 8))
                    break;
            }
            if (k == ins->outputCount) {
                if (zeroIdx == -1u) {
                    zeroIdx = fn_82964628(self, self->constSet, 0, 0, 0.0);
                    self->nodes[zeroIdx]->alias = zeroIdx;
                }
                for (k = 0; k < ins->outputCount; k++) {
                    self->nodes[ins->outputs[k]]->alias = zeroIdx;
                }
                ins->opcode = 0;
                changed = 1;
                ins->inputCount = 0;
                ins->outputCount = 0;
            }
        }
    }

    if (!changed)
        return 1;
    fn_8296D7F0(self);
    return 0;
}
