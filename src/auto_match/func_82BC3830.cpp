struct Compiler_82BC3830;

struct Inst_82BC3830 {
    void *vtable;
    char pad04[0xc];
    int value;
};

extern "C" char lbl_820E3F50[];
extern "C" Inst_82BC3830 *fn_82BC33B0(Inst_82BC3830 *self, int opcode, Compiler_82BC3830 *compiler);

extern "C" Inst_82BC3830 *fn_82BC3830(Inst_82BC3830 *self, Compiler_82BC3830 *compiler)
{
    fn_82BC33B0(self, 0x82, compiler);
    self->value = 0;
    self->vtable = lbl_820E3F50;
    return self;
}
