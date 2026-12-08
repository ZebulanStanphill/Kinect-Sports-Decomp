struct Inst_82BC4210 {
    void *vtable;
    int pad04[3];
    int f10;
    int pad14[37];
    int fa8;
    int fac;
    int padb0[13];
    unsigned int flags;
};

extern void fn_82BC33B0(struct Inst_82BC4210 *self, int op, void *ctx);
extern char lbl_820E4940[];

struct Inst_82BC4210 *fn_82BC4210(struct Inst_82BC4210 *self, int a, int b, void *ctx)
{
    fn_82BC33B0(self, 0x8b, ctx);
    self->fa8 = a;
    self->fac = b;
    self->f10 = 0;
    self->vtable = lbl_820E4940;
    self->flags |= 0x100;
    return self;
}
