struct Inst_82BC39C0 {
    void *vtable;
    int pad04[3];
    int f10;
    int f14;
    int pad18[14];
    int f50;
};

extern void fn_82BC33B0(struct Inst_82BC39C0 *self, int op, void *ctx);
extern char lbl_820E40A0[];

struct Inst_82BC39C0 *fn_82BC39C0(struct Inst_82BC39C0 *self, void *ctx)
{
    fn_82BC33B0(self, 0x76, ctx);
    self->f50 = 0;
    self->vtable = lbl_820E40A0;
    self->f10 = 1;
    self->f14 = 0;
    return self;
}
