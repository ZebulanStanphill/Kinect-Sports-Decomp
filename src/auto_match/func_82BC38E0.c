struct Inst_82BC38E0 {
    void *vtable;
    int pad04[3];
    int f10;
    int f14;
    int pad18[14];
    int f50;
};

extern void fn_82BC33B0(struct Inst_82BC38E0 *self, int op, void *ctx);
extern char lbl_820E4028[];

struct Inst_82BC38E0 *fn_82BC38E0(struct Inst_82BC38E0 *self, void *ctx)
{
    fn_82BC33B0(self, 0x75, ctx);
    self->f50 = 1;
    self->vtable = lbl_820E4028;
    self->f10 = 1;
    self->f14 = 0;
    return self;
}
