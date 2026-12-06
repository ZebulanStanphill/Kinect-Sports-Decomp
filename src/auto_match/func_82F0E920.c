typedef struct Decoder_82F0E920 {
    char pad0[0x9b4];
    unsigned char *blockBuffer; /* 0x9b4 */
    char pad9b8[0x4a94 - 0x9b8];
    unsigned char *planes[3]; /* 0x4a94 */
    char pad4aa0[0x6d54 - 0x4aa0];
    int enabled; /* 0x6d54 */
    char pad6d58[0x7b38 - 0x6d58];
    int useAlternate; /* 0x7b38 */
} Decoder_82F0E920;

typedef struct Macroblock_82F0E920 {
    char pad0[0x4];
    int index; /* 0x4 */
    char pad8[0x100 - 0x8];
    int field100; /* 0x100 */
    int field104; /* 0x104 */
    int field108; /* 0x108 */
    int field10C; /* 0x10c */
    char pad110[0x120 - 0x110];
    int field120; /* 0x120 */
    char pad124[0x22c - 0x124];
    int params[10]; /* 0x22c */
    char pad254[0x25c - 0x254];
    int lumaOffset;   /* 0x25c */
    int chromaOffset; /* 0x260 */
    char pad264[0x278 - 0x264];
    int field278; /* 0x278 */
    int field27C; /* 0x27c */
    int field280; /* 0x280 */
    char pad284[0x3b0 - 0x284];
    int field3B0; /* 0x3b0 */
} Macroblock_82F0E920;

extern void fn_82ED6730(Decoder_82F0E920 *dec, int index, int a, int b, unsigned char *luma,
                        unsigned char *cb, unsigned char *cr, int c, int d, int e, int p0, int p1, int p2,
                        int p6, int p3, int p7, int p4, int p8, int p5, int p9, int f, int g,
                        unsigned char *blocks);
extern void fn_82BA02A8(Decoder_82F0E920 *dec, int a, int b, unsigned char *luma, unsigned char *cb,
                        unsigned char *cr, int c, int h, int i, int d, int e, int p0, int p1, int p2, int p6,
                        int p3, int p7, int p4, int p8, int p5, int p9, int f, int g, unsigned char *blocks);

void fn_82F0E920(Decoder_82F0E920 *dec, Macroblock_82F0E920 *mb)
{
    int mode;

    mode = mb->field10C;
    if (dec->enabled != 0) {
        if (dec->useAlternate != 0) {
            fn_82ED6730(dec, mb->index, mb->field108, mode, dec->planes[0] + mb->lumaOffset,
                        dec->planes[1] + mb->chromaOffset, dec->planes[2] + mb->chromaOffset, mb->field278,
                        mb->field3B0, mb->field120, mb->params[0], mb->params[1], mb->params[2],
                        mb->params[6], mb->params[3], mb->params[7], mb->params[4], mb->params[8],
                        mb->params[5], mb->params[9], mb->field100, mb->field104,
                        dec->blockBuffer + mb->index * 0x300);
        } else {
            fn_82BA02A8(dec, mb->field108, mode, dec->planes[0] + mb->lumaOffset,
                        dec->planes[1] + mb->chromaOffset, dec->planes[2] + mb->chromaOffset, mb->field278,
                        mb->field27C, mb->field280, mb->field3B0, mb->field120, mb->params[0], mb->params[1],
                        mb->params[2], mb->params[6], mb->params[3], mb->params[7], mb->params[4],
                        mb->params[8], mb->params[5], mb->params[9], mb->field100, mb->field104,
                        dec->blockBuffer + mb->index * 0x300);
        }
    } else {
        fn_82ED6730(dec, mb->index, mb->field108, mode, dec->planes[0] + mb->lumaOffset,
                    dec->planes[1] + mb->chromaOffset, dec->planes[2] + mb->chromaOffset, mb->field278,
                    mb->field3B0, mb->field120, mb->params[0], mb->params[1], mb->params[2], mb->params[6],
                    mb->params[3], mb->params[7], mb->params[4], mb->params[8], mb->params[5], mb->params[9],
                    mb->field100, mb->field104, dec->blockBuffer + mb->index * 0x300);
    }
}
