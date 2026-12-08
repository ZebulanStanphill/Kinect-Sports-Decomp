typedef struct Context_82BC3948 Context_82BC3948;

typedef struct Source_82BC3948 {
    char pad00[0xc];
    int fc;
    char pad10[0xc];
    unsigned char used;
    char pad1d[3];
    int f20;
} Source_82BC3948;

typedef struct Inst_82BC3948 {
    void *vtable;
    int pad04[3];
    int f10;
    int f14;
    int pad18;
    Source_82BC3948 *source;
    int pad20[6];
    int f38;
    int pad3c[5];
    int f50;
} Inst_82BC3948;

extern Inst_82BC3948 *fn_82BC33B0(Inst_82BC3948 *self, int op, Context_82BC3948 *ctx);
extern char lbl_820E4028[];

Inst_82BC3948 *fn_82BC3948(Inst_82BC3948 *self, Source_82BC3948 *source, Context_82BC3948 *ctx)
{
    fn_82BC33B0(self, 0x75, ctx);
    self->f10 = 0;
    self->vtable = lbl_820E4028;
    self->f50 = source->f20;
    self->f38 = source->fc;
    self->source = source;
    source->used = 1;
    self->f10 = 1;
    self->f14 = 0;
    return self;
}
