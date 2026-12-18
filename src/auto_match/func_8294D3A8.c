/* Shader compiler pass: folds the current one-output instruction into the
   instruction that defines its source by giving that instruction's outputs to
   a new instruction, sorted by output register. */

#include <string.h>

typedef struct Inst_8294D3A8 {
    unsigned int opcode;
    unsigned int srcCount;
    unsigned int *srcs;
    unsigned int dstCount;
    unsigned int *dsts;
    char pad14[0x28];
    int location;
} Inst_8294D3A8;

typedef struct Var_8294D3A8 {
    char pad0[4];
    unsigned int reg;
    unsigned int index;
    unsigned int type;
    unsigned int slot;
    char pad14[0x28];
    unsigned int uses;
    char pad40[0xc];
    unsigned int lastUse;
    char pad50[4];
    int def;
    unsigned int origin;
} Var_8294D3A8;

typedef struct Reg_8294D3A8 {
    char pad0[4];
    unsigned int flags;
} Reg_8294D3A8;

typedef struct Compiler_8294D3A8 {
    char pad0[0x10];
    Reg_8294D3A8 **regs;
    Var_8294D3A8 **vars;
    Inst_8294D3A8 **insts;
    char pad1C[0x50];
    unsigned int flags;
    char pad70[0x14];
    unsigned int outputReg;
    char pad88[0x78];
    unsigned int pos;
    Inst_8294D3A8 *cur;
} Compiler_8294D3A8;

extern void *fn_82963998(unsigned int size);
extern Inst_8294D3A8 *fn_829632A0(void *mem);
extern int fn_82963A30(Inst_8294D3A8 *inst, unsigned int opcode, unsigned int srcCount, unsigned int dstCount,
                       int flags);
extern void fn_82BA02A8(Inst_8294D3A8 *inst);
extern void fn_829639F0(void *mem);
extern void fn_82975B00(Compiler_8294D3A8 *self, int location, int code, const char *format, ...);

int fn_8294D3A8(Compiler_8294D3A8 *self)
{
    Inst_8294D3A8 *cur = self->cur;
    unsigned int op = cur->opcode & 0xfff00000;
    Inst_8294D3A8 *def;
    Inst_8294D3A8 *inst;
    Inst_8294D3A8 *old;
    Var_8294D3A8 *dv;
    Var_8294D3A8 *first;
    unsigned int dst;
    unsigned int maxUse;
    unsigned int i;
    unsigned int j;
    int defIndex;
    int extended;
    int hr;
    void *mem;

    if (op != 0x50000000 && op != 0x10500000 && op != 0x10600000 && op != 0x10300000 && op != 0x10700000) {
        return 1;
    }
    if (cur->dstCount != 1) {
        return 1;
    }
    extended = 0;
    dst = cur->dsts[0];
    dv = self->vars[dst];
    defIndex = dv->def;
    if (defIndex == -1) {
        return 1;
    }
    def = self->insts[defIndex];
    maxUse = 0;
    i = 0;
    if (def->dstCount != 0) {
        do {
            unsigned int lastUse = self->vars[def->dsts[i]]->lastUse;

            if (lastUse > maxUse) {
                maxUse = lastUse;
            }
            i++;
        } while (i < def->dstCount);
    }
    first = self->vars[def->dsts[0]];
    if (first->reg == dv->reg && first->type == dv->type && first->index == dv->index &&
        defIndex != dv->origin) {
        extended = 1;
    }
    if (maxUse > self->pos) {
        return 1;
    }
    if (!extended && defIndex != dv->origin) {
        return 1;
    }
    if (self->flags & 0x40000000) {
        if (self->insts[defIndex]->dstCount == 0 ||
            self->vars[self->insts[defIndex]->dsts[0]]->reg == self->outputReg) {
            return 1;
        }
    }
    if ((def->opcode & 0xfff00000) != 0x10000000) {
        return 1;
    }
    if (self->regs[first->reg]->flags & 4) {
        return 1;
    }
    for (i = 0; i < def->srcCount; i++) {
        if (def->srcs[i] != dst) {
            return 1;
        }
    }
    if (self->vars[def->srcs[0]]->uses != 0) {
        return 1;
    }

    mem = fn_82963998(0x74);
    inst = mem != 0 ? fn_829632A0(mem) : 0;
    if (inst == 0) {
        return 0x8007000e;
    }
    hr = fn_82963A30(inst, self->cur->opcode, self->cur->srcCount, def->dstCount + (extended != 0), 1);
    if (hr < 0) {
        fn_82BA02A8(inst);
        fn_829639F0(inst);
        return hr;
    }
    memcpy(inst->dsts, def->dsts, def->dstCount * sizeof(unsigned int));
    if (extended) {
        inst->dsts[def->dstCount] = self->cur->dsts[0];
    }
    for (i = 0; i < inst->dstCount; i++) {
        for (j = i + 1; j < inst->dstCount; j++) {
            Var_8294D3A8 *a = self->vars[inst->dsts[i]];
            Var_8294D3A8 *b = self->vars[inst->dsts[j]];

            if (a->slot > b->slot) {
                unsigned int swap = inst->dsts[j];

                inst->dsts[j] = inst->dsts[i];
                inst->dsts[i] = swap;
            }
            if (a->slot == b->slot) {
                fn_82975B00(self, self->cur->location, 0x12d6,
                            "internal error: multiple write to same output");
                fn_82BA02A8(def);
                fn_829639F0(def);
                return 0x80004005;
            }
        }
    }
    memcpy(inst->srcs, self->cur->srcs, self->cur->srcCount * sizeof(unsigned int));
    old = self->insts[self->pos];
    if (old != 0) {
        fn_82BA02A8(old);
        fn_829639F0(old);
    }
    self->insts[self->pos] = inst;
    def->opcode = 0;
    return 0;
}
