typedef struct Block_82C952C0 {
    unsigned int flags; /* 0x00 */
    int unk4;           /* 0x04 */
    short mv[3];        /* 0x08 */
    short ref[5];       /* 0x0E */
} Block_82C952C0;       /* size 0x18 */

typedef struct Ctx_82C952C0 {
    char pad0[0x88];
    int width;  /* 0x88 */
    int height; /* 0x8C */
    char pad90[0x110 - 0x90];
    Block_82C952C0 *blocks; /* 0x110 */
} Ctx_82C952C0;

extern int fn_82C9E1B8(Ctx_82C952C0 *ctx, int x, int y, unsigned int mode, short *mv, short *mvAbove,
                       short *mvLeft, short *ref, short *refAbove, short *refLeft, int topRow, int leftCol);

void fn_82C952C0(Ctx_82C952C0 *ctx)
{
    Block_82C952C0 *b;
    int x;
    int y;

    b = ctx->blocks;
    for (y = 0; y < ctx->height; y++) {
        for (x = 0; x < ctx->width; x++) {
            fn_82C9E1B8(ctx, x, y, (b->flags >> 8) & 7, b->mv, b[-ctx->width].mv, b[-1].mv, b->ref,
                        b[-ctx->width].ref, b[-1].ref, y == 0, x == 0);
            b++;
        }
    }
}
