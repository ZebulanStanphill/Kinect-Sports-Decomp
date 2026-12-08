typedef struct Ctx_82E858B0 {
    char pad0[0x7b38];
    int linear;     /* 0x7b38 */
    int wide;       /* 0x7b3c */
} Ctx_82E858B0;

extern unsigned char lbl_831B3DF8[];
extern unsigned char lbl_8215F5C0[];

static int scaled(Ctx_82E858B0 *ctx, int k, unsigned short val)
{
    int n = k < 0 ? -k : k;
    const unsigned char *table;
    if (!ctx->wide) {
        if (n > 31)
            n = 31;
        table = lbl_8215F5C0;
        return val * table[n] * 2;
    } else {
        if (n > 95)
            n = 95;
        table = lbl_8215F5C0 - 96;
        return val * table[n] * 2;
    }
}

int fn_82E858B0(Ctx_82E858B0 *ctx, int k, unsigned short val)
{
    if (ctx->linear) {
        return (lbl_831B3DF8 + 0x2000)[k] * val * 2;
    }
    return scaled(ctx, k, val);
}
