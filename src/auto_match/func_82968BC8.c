/* Shader compiler: checks whether the second instruction can absorb the first one: same opcode, a
   smaller width, matching destination registers, and each source column of the first found among
   the second's columns (with the two source rows swapped too when fn_82963400 allows it). */

typedef struct Var_82968BC8 {
    int pad0;
    unsigned int type;
    char pad8[0xc];
    unsigned int f14;
    int f18;
    char pad1c[0x14];
    unsigned int f30;
} Var_82968BC8;

typedef struct Inst_82968BC8 {
    unsigned int header;
    unsigned int srcCount;
    unsigned int *srcs;
    unsigned int dstCount;
    unsigned int *dsts;
} Inst_82968BC8;

typedef struct Compiler_82968BC8 {
    char pad0[0x14];
    Var_82968BC8 **vars;
    Inst_82968BC8 **insts;
} Compiler_82968BC8;

extern int fn_82963400(Inst_82968BC8 *inst);

int fn_82968BC8(unsigned int firstIndex, unsigned int secondIndex, Compiler_82968BC8 *self)
{
    Inst_82968BC8 *first = self->insts[firstIndex];
    Inst_82968BC8 *second = self->insts[secondIndex];
    unsigned int width;
    unsigned int kind;
    unsigned int step;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    Var_82968BC8 *a;
    Var_82968BC8 *b;

    if ((first->header & 0xfff00000) != (second->header & 0xfff00000)) {
        return 0;
    }
    width = first->header & 0xfffff;
    if (width >= (second->header & 0xfffff)) {
        return 0;
    }
    kind = first->header & 0xf0000000;
    if (kind < 0x10000000) {
        return 0;
    }
    if (kind > 0x40000000) {
        return 0;
    }
    for (i = 0; i < first->dstCount; i++) {
        a = self->vars[first->dsts[i]];
        b = self->vars[second->dsts[i]];
        if (a->type != b->type) {
            return 0;
        }
        if (a->f14 != b->f14) {
            return 0;
        }
        if (a->f18 != b->f18) {
            return 0;
        }
    }
    step = first->srcCount / width;
    for (i = 0; i < first->dstCount; i++) {
        for (j = 0; j < second->dstCount; j++) {
            for (k = 0; k < step; k++) {
                if (self->vars[first->srcs[first->dstCount * k + i]]->f30 !=
                    self->vars[second->srcs[second->dstCount * k + j]]->f30) {
                    break;
                }
            }
            if (k == step) {
                break;
            }
            if (fn_82963400(first) != 0) {
                for (k = 0; k < step; k++) {
                    if (self->vars[first->srcs[(1 - k) * first->dstCount + i]]->f30 !=
                        self->vars[second->srcs[second->dstCount * k + j]]->f30) {
                        break;
                    }
                }
            }
            if (k == step) {
                break;
            }
        }
        if (j == second->dstCount) {
            return 0;
        }
    }
    return 1;
}
