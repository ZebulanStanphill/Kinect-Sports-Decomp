typedef struct Macroblock_82F2ACF0 {
    int type;     /* 0x00 */
    int coded[6]; /* 0x04 */
    int intra;    /* 0x1c */
} Macroblock_82F2ACF0;

extern void fn_82ED6B90(void *ctx, short *coefs, short *pred, unsigned int block, Macroblock_82F2ACF0 *mb,
                        int *costA, int *costB, int *bitsA, int *bitsB, int a, int b, int c);

void fn_82F2ACF0(void *ctx, Macroblock_82F2ACF0 *mb, short *pred, short *coefs, int a, int b, int c)
{
    int costA = 0;
    int costB = 0;
    int bitsB[8];
    int bitsA[8];
    unsigned int block;
    int i;
    short *blockCoefs = coefs + 0x40;
    int *coded = mb->coded;

    for (block = 1; block <= 4; block++) {
        fn_82ED6B90(ctx, blockCoefs, pred, block, mb, &costA, &costB, bitsA, bitsB, a, b, c);
        blockCoefs += 0x80;
        pred += 8;
    }
    fn_82ED6B90(ctx, blockCoefs, pred, 5, mb, &costA, &costB, bitsA, bitsB, a, b, c);
    fn_82ED6B90(ctx, blockCoefs + 0x80, pred + 8, 6, mb, &costA, &costB, bitsA, bitsB, a, b, c);
    if (costB < costA) {
        mb->intra = 1;
        for (i = 1; i <= 6; i++) {
            coded[i - 1] = coded[i - 1] - bitsB[i] + bitsA[i] != 0;
        }
    } else {
        mb->intra = 0;
        for (i = 1; i <= 6; i++) {
            coded[i - 1] = coded[i - 1] != 0;
        }
    }
}
