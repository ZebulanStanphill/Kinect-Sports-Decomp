struct Context_82BC33B0;

struct Instruction_82BC3CE0 {
    void *vtable;
    char pad04[0xc];
    int field10;
    int field14;
    char pad18[0xa8 - 0x18];
    int fieldA8;
};

extern "C" char lbl_820E4360[];
extern "C" Instruction_82BC3CE0 *fn_82BC33B0(Instruction_82BC3CE0 *, int, Context_82BC33B0 *);

extern "C" Instruction_82BC3CE0 *fn_82BC3CE0(Instruction_82BC3CE0 *self, int opcode,
                                             Context_82BC33B0 *context)
{
    fn_82BC33B0(self, opcode, context);
    self->fieldA8 = 0;
    self->vtable = lbl_820E4360;
    self->field10 = 1;
    self->field14 = 0;
    return self;
}
