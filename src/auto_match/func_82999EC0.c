/* Builds a replacement instruction for the current one (this->current) out of the operands
   that fn_8294AC48 matched against one of two patterns, then installs it in the program. */
typedef struct Inst_82999EC0 {
    unsigned int opcode : 12; /* 0x00 */
    unsigned int count : 20;
    int pad04;
    int *operands; /* 0x08 */
    int pad0C;
    int *args; /* 0x10 */
} Inst_82999EC0;

typedef struct Def_82999EC0 {
    int pad00;
    unsigned int flags; /* 0x04 */
} Def_82999EC0;

typedef struct Reg_82999EC0 {
    int pad00;
    int def; /* 0x04 */
} Reg_82999EC0;

typedef struct Operands_82999EC0 {
    int first[4];  /* 0xc0 */
    int second[4]; /* 0xd0 */
    int third[4];  /* 0xe0 */
    char pad[0x68];
} Operands_82999EC0;

typedef struct Pass_82999EC0 Pass_82999EC0;

typedef struct PassVtbl_82999EC0 {
    void *slots[8];
    int (*replace)(Pass_82999EC0 *self, Inst_82999EC0 *inst, int flags); /* 0x20 */
} PassVtbl_82999EC0;

struct Pass_82999EC0 {
    PassVtbl_82999EC0 *vtbl;  /* 0x000 */
    char pad004[0xc];
    Def_82999EC0 **defs;      /* 0x010 */
    Reg_82999EC0 **regs;      /* 0x014 */
    Inst_82999EC0 **insts;    /* 0x018 */
    char pad01C[0xe4];
    unsigned int index;       /* 0x100 */
    Inst_82999EC0 *current;   /* 0x104 */
};

extern char lbl_8204FE30[];

extern int fn_8294AC48(Pass_82999EC0 *self, Inst_82999EC0 *inst, const void *pattern, int **slots,
                       unsigned int *slotCount, Operands_82999EC0 *operands, unsigned int *order,
                       unsigned int count, int flags);
extern void *fn_82963998(unsigned int size);
extern Inst_82999EC0 *fn_829632A0(void *memory);
extern int fn_82963A30(Inst_82999EC0 *inst, unsigned int header, unsigned int operandCount,
                       unsigned int argCount, int flags);
extern int fn_829632F0(Inst_82999EC0 *inst, Inst_82999EC0 *from);
extern void fn_82BA02A8(Inst_82999EC0 *inst);
extern void fn_829639F0(void *memory);

int fn_82999EC0(Pass_82999EC0 *self)
{
    unsigned int slotCount = 0;
    unsigned int order[4] = {0, 1, 2, 3};
    int *slots[16];
    Operands_82999EC0 operands;
    unsigned int count;
    Inst_82999EC0 *inst = 0;
    Inst_82999EC0 *old;
    unsigned int i;
    int second = 0;
    int swap;
    int hr;

    count = self->current->count;
    if (fn_8294AC48(self, self->current, lbl_8204FE30, slots, &slotCount, &operands, order, count, 0) != 0) {
        hr = fn_8294AC48(self, self->current, lbl_8204FE30 + 0x60, slots, &slotCount, &operands, order,
                         count, 0);
        second = 1;
        if (hr != 0) {
            goto done;
        }
    }
    swap = 0;
    if (second) {
        Def_82999EC0 *def2 = self->defs[self->regs[operands.second[0]]->def];
        Def_82999EC0 *def1 = self->defs[self->regs[operands.first[0]]->def];

        if (def2->flags & 0x200) {
            swap = 1;
        }
        if ((def1->flags & 0x300) && (def2->flags & 0x300)) {
            hr = 1;
            goto end;
        }
    }
    inst = (Inst_82999EC0 *)fn_82963998(0x74);
    if (inst != 0) {
        inst = fn_829632A0(inst);
    } else {
        inst = 0;
    }
    if (inst == 0) {
        hr = 0x8007000e;
        goto end;
    }
    hr = fn_82963A30(inst, second ? (count & 0xfffff) | 0x70400000 : (count & 0xfffff) | 0x70300000,
                     count * 3, count, 0);
    if (hr < 0) {
        goto cleanup;
    }
    hr = fn_829632F0(inst, self->current);
    if (hr < 0) {
        goto cleanup;
    }
    for (i = 0; i < count; i++) {
        inst->args[i] = self->current->args[i];
        if (swap) {
            inst->operands[i] = operands.second[i];
            inst->operands[count + i] = operands.first[i];
        } else {
            inst->operands[i] = operands.first[i];
            inst->operands[count + i] = operands.second[i];
        }
        inst->operands[count * 2 + i] = operands.third[i];
    }
    if (self->vtbl->replace(self, inst, 0) != 0) {
        hr = 1;
        goto cleanup;
    }
    for (i = 0; i < slotCount; i++) {
        *slots[i] = 0;
    }
    old = self->current;
    if (old != 0) {
        fn_82BA02A8(old);
        fn_829639F0(old);
    }
    self->insts[self->index] = inst;
    inst = 0;
done:
    hr = 0;
cleanup:
    if (inst != 0) {
        fn_82BA02A8(inst);
        fn_829639F0(inst);
    }
end:
    return hr;
}
