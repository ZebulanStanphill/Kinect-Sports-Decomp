struct Inst_82BC4318 {
    void *vtable;
    int pad04[3];
    int f10;
    int pad14[52];
    unsigned int flags;
};

extern void fn_82BC33B0(struct Inst_82BC4318 *self, int op, void *ctx);
extern char lbl_820E4A78[];

struct Inst_82BC4318 *fn_82BC4318(struct Inst_82BC4318 *self, void *ctx)
{
    fn_82BC33B0(self, 0x8c, ctx);
    self->f10 = 0;
    self->vtable = lbl_820E4A78;
    self->flags |= 0x100;
    return self;
}
