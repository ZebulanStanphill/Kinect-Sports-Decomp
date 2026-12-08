struct Inst_82BC3C38 {
    void *vtable;
    int pad04[3];
    int f10;
    int f14;
};

extern void fn_82BC33B0(struct Inst_82BC3C38 *self, int op, void *ctx);
extern char lbl_820E42E8[];

/* Callers pass the opcode (0x7e) in r4 as well; the constructor uses its own constant. */
struct Inst_82BC3C38 *fn_82BC3C38(struct Inst_82BC3C38 *self, int op, void *ctx)
{
    fn_82BC33B0(self, 0x7e, ctx);
    self->f10 = 1;
    self->vtable = lbl_820E42E8;
    self->f14 = 1;
    return self;
}
