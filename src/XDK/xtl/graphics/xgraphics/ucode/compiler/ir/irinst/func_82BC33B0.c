typedef struct Context_82BC33B0 {
    char pad000[0x560];
    int nextId; /* 0x560 */
} Context_82BC33B0;

typedef struct Inst_82BC33B0 {
    void *vtable;           /* 0x000 */
    int f04;                /* 0x004 */
    int f08;                /* 0x008 */
    int pad0c[3];
    int op;                 /* 0x018 */
    int pad1c[49];
    int id;                 /* 0x0e0 */
    int flags;              /* 0x0e4 */
    int pade8[165];
    int f37c;               /* 0x37c */
    int pad380[13];
    int f3b4;               /* 0x3b4 */
    Context_82BC33B0 *ctx;  /* 0x3b8 */
    int f3bc;               /* 0x3bc */
} Inst_82BC33B0;

extern char lbl_820E0830[];
extern void fn_82BC2800(Inst_82BC33B0 *self);

Inst_82BC33B0 *fn_82BC33B0(Inst_82BC33B0 *self, int op, Context_82BC33B0 *ctx)
{
    self->op = op;
    self->f04 = 0;
    self->vtable = lbl_820E0830;
    self->f08 = 0;
    self->id = ctx->nextId;
    ctx->nextId++;
    self->f37c = 0;
    self->f3b4 = 0;
    self->ctx = ctx;
    self->f3bc = 0;
    self->flags = 1;
    fn_82BC2800(self);
    return self;
}
