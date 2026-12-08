struct Inst_82BC3B08 {
    void *vtable;
    int pad04[3];
    int f10;
    int f14;
};

extern void fn_82BC33B0(struct Inst_82BC3B08 *self, int op, void *ctx);
extern char lbl_820E4190[];

/* Callers pass the opcode (0x80) in r4 as well; the constructor uses its own constant. */
struct Inst_82BC3B08 *fn_82BC3B08(struct Inst_82BC3B08 *self, int op, void *ctx)
{
    fn_82BC33B0(self, 0x80, ctx);
    self->f10 = 1;
    self->vtable = lbl_820E4190;
    self->f14 = 1;
    return self;
}
