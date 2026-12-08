/* Matches the current instruction against a three-operand pattern whose operands are all the
   same register; when they are, rebuilds it as opcode 0x702 and marks the registers it uses. */
typedef struct Inst_829501E8 {
    unsigned int opcode : 12; /* 0x00 */
    unsigned int count : 20;
    unsigned int operandCount; /* 0x04 */
    unsigned int *operands;    /* 0x08 */
    unsigned int argCount;     /* 0x0c */
    unsigned int *args;        /* 0x10 */
} Inst_829501E8;

typedef struct Def_829501E8 {
    int pad00;
    unsigned int flags; /* 0x04 */
} Def_829501E8;

typedef struct Reg_829501E8 {
    unsigned int flags; /* 0x00 */
    int def;            /* 0x04 */
    char pad08[0x8];
    unsigned int index; /* 0x10 */
    char pad14[0x24];
    int partner;        /* 0x38 */
} Reg_829501E8;

typedef struct Operands_829501E8 {
    unsigned int first[4];  /* 0x80 */
    unsigned int second[4]; /* 0x90 */
    unsigned int third[4];  /* 0xa0 */
    char pad[0x70];
} Operands_829501E8;

typedef struct Pass_829501E8 {
    void *vtbl;              /* 0x000 */
    char pad004[0xc];
    Def_829501E8 **defs;     /* 0x010 */
    Reg_829501E8 **regs;     /* 0x014 */
    char pad018[0x54];
    unsigned int options;    /* 0x06c */
    char pad070[0x94];
    Inst_829501E8 *current;  /* 0x104 */
} Pass_829501E8;

extern char lbl_82036150[];

extern void *memset(void *dst, int value, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern int fn_8294AC48(Pass_829501E8 *self, Inst_829501E8 *inst, const void *pattern, unsigned int **slots,
                       unsigned int *slotCount, Operands_829501E8 *operands, unsigned int *order,
                       unsigned int count, int flags);
extern void *fn_82963998(unsigned int size);
extern Inst_829501E8 *fn_829632A0(void *memory);
extern int fn_82963A30(Inst_829501E8 *inst, unsigned int header, unsigned int operandCount,
                       unsigned int argCount, int flags);
extern int fn_829632F0(Inst_829501E8 *inst, Inst_829501E8 *from);
extern int fn_82963D50(Inst_829501E8 *inst, Inst_829501E8 *from);
extern void fn_82BA02A8(Inst_829501E8 *inst);
extern void fn_829639F0(void *memory);

int fn_829501E8(Pass_829501E8 *self)
{
    unsigned int slotCount = 0;
    unsigned int order[4] = {0, 1, 2, 3};
    Operands_829501E8 operands;
    unsigned int *slots[16];
    Inst_829501E8 *inst;
    unsigned int count;
    unsigned int i;
    int hr;

    memset(&operands, 0xff, sizeof(operands));
    count = self->current->count;
    hr = fn_8294AC48(self, self->current, lbl_82036150, slots, &slotCount, &operands, order, count, 0);
    if (count < 3) {
        return 1;
    }
    for (i = 0; i < count; i++) {
        Reg_829501E8 *reg = self->regs[self->current->args[i]];

        if (self->defs[reg->def]->flags & 0x20) {
            return 1;
        }
        if (reg->index != i) {
            return 1;
        }
    }
    if (hr != 0) {
        goto done;
    }
    for (i = 0; i < 3; i++) {
        if (operands.first[i] != operands.second[i] || operands.first[i] != operands.third[i]) {
            return 1;
        }
        if (self->regs[operands.first[i]]->index != i && (self->options & 0x20000000)) {
            return 1;
        }
    }
    if (operands.second[3] != -1 || operands.third[3] != -1) {
        return 1;
    }
    inst = (Inst_829501E8 *)fn_82963998(0x74);
    if (inst != 0) {
        inst = fn_829632A0(inst);
    } else {
        inst = 0;
    }
    if (inst == 0) {
        return 0x8007000e;
    }
    hr = fn_82963A30(inst, (count & 0xfffff) | (0x702 << 20), count, count, 0);
    if (hr < 0) {
        goto cleanup;
    }
    hr = fn_829632F0(inst, self->current);
    if (hr < 0) {
        goto cleanup;
    }
    {
        {
            memcpy(inst->args, self->current->args, count * 4);
            memcpy(inst->operands, &operands, count * 4);
            for (i = 0; i < count; i++) {
                if (self->options & 0x20000000) {
                    self->regs[self->current->operands[i]]->flags |= 0x80000000;
                    if (self->regs[self->current->operands[i]]->partner != -1) {
                        self->regs[self->regs[self->current->operands[i]]->partner]->flags |= 0x80000000;
                    }
                }
                self->regs[self->current->args[i]]->flags |= 0x80000000;
            }
            hr = fn_82963D50(self->current, inst);
        }
    }
cleanup:
    fn_82BA02A8(inst);
    fn_829639F0(inst);
done:
    return hr;
}
