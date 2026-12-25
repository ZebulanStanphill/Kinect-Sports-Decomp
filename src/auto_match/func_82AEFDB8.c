typedef struct Inst_82AEFDB8 {
    unsigned int w0;
    unsigned int w4;
    unsigned int bits;
    unsigned int wC;
} Inst_82AEFDB8;

typedef struct Ctx_82AEFDB8 {
    char pad0[0x34];
    unsigned int flags;
} Ctx_82AEFDB8;

extern unsigned int fn_82ABDD90(Ctx_82AEFDB8 *ctx, int op, unsigned int a, int b);

int fn_82AEFDB8(Inst_82AEFDB8 *a, Inst_82AEFDB8 *b, Ctx_82AEFDB8 *ctx)
{
    unsigned int op = (b->bits >> 7) & 0x7f;
    unsigned char ok = (op == 0x7d || op == 0x7c);

    if (ok) {
        op = (a->bits >> 7) & 0x7f;
        ok = (op >= 0x60 && op <= 0x66);
        if (ok) {
            return 0;
        }
        if (op == 0x75) {
            unsigned int off = fn_82ABDD90(ctx, 0x75, 0, 0);
            unsigned int *ext = (unsigned int *)((char *)a - 0x10 + off);
            unsigned int v = *ext & 7;
            ok = (v >= 4 && v <= 6);
            if (ok && (unsigned char)((~ctx->flags >> 7) & 1) != 0) {
                return 0;
            }
        }
    }
    return 1;
}
