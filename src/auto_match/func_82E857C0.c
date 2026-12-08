extern unsigned char lbl_8215F5C0[];

typedef struct Ctx_82E857C0 {
    char pad[0x7b3c];
    int wideRange; /* 0x7b3c */
} Ctx_82E857C0;

int fn_82E857C0(Ctx_82E857C0 *ctx, int value, unsigned short scale)
{
    int n = (value ^ (value >> 31)) - (value >> 31);
    const unsigned char *t;
    unsigned short v;
    if (ctx->wideRange != 0) {
        if (n > 0x5f) n = 0x5f;
        t = lbl_8215F5C0 - 0x60;
    } else {
        if (n > 0x1f) n = 0x1f;
        t = lbl_8215F5C0;
    }
    v = t[n];
    return scale * v * 2;
}
