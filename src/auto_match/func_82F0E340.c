typedef struct Decoder_82F0E340 Decoder_82F0E340;

typedef void (*DecodeIntra_82F0E340)(Decoder_82F0E340 *dec, int index, int a, int mode, int *b, int *c,
                                     int *d, int e, int f, int g, unsigned char *luma, unsigned char *cb,
                                     unsigned char *cr, int h, int i, int j, int p0, int p1, int p2,
                                     unsigned char *blocks);

struct Decoder_82F0E340 {
    char pad0[0x310];
    unsigned char *firstBlock; /* 0x310 */
    char pad314[0x84c - 0x314];
    int interlaced; /* 0x84c */
    char pad850[0x9b4 - 0x850];
    unsigned char *blockBuffer; /* 0x9b4 */
    char pad9b8[0xaf0 - 0x9b8];
    int pictureType; /* 0xaf0 */
    char padaf4[0x1e88 - 0xaf4];
    int field1E88; /* 0x1e88 */
    char pad1e8c[0x1ff8 - 0x1e8c];
    DecodeIntra_82F0E340 decodeIntra; /* 0x1ff8 */
    char pad1ffc[0x4a94 - 0x1ffc];
    unsigned char *planes[3]; /* 0x4a94 */
};

typedef struct Macroblock_82F0E340 {
    char pad0[0x4];
    int index; /* 0x4 */
    char pad8[0x100 - 0x8];
    int field100; /* 0x100 */
    int field104; /* 0x104 */
    int field108; /* 0x108 */
    int field10C; /* 0x10c */
    char pad110[0x118 - 0x110];
    int field118; /* 0x118 */
    int field11C; /* 0x11c */
    int field120; /* 0x120 */
    char pad124[0x224 - 0x124];
    int field224;         /* 0x224 */
    int field228;         /* 0x228 */
    int params[10];       /* 0x22c */
    unsigned char *block; /* 0x254 */
    char pad258[0x25c - 0x258];
    int lumaOffset;   /* 0x25c */
    int chromaOffset; /* 0x260 */
    char pad264[0x26c - 0x264];
    int field26C; /* 0x26c */
    int field270; /* 0x270 */
    int field274; /* 0x274 */
    int field278; /* 0x278 */
    int field27C; /* 0x27c */
    int field280; /* 0x280 */
    char pad284[0x288 - 0x284];
    int field288; /* 0x288 */
    int field28C; /* 0x28c */
    int field290; /* 0x290 */
    char pad294[0x298 - 0x294];
    int field298; /* 0x298 */
    int field29C; /* 0x29c */
    char pad2a0[0x3b0 - 0x2a0];
    int field3B0; /* 0x3b0 */
} Macroblock_82F0E340;

extern void fn_82F1FD80(Decoder_82F0E340 *dec, int a, int mode, int b, int *c, int *d, int *e, int f, int g,
                        int h, unsigned char *luma, unsigned char *cb, unsigned char *cr, int i, int j, int k,
                        int l, int m, int n, int o, int p, int q, int r, int s, int p00, int p0, int p1,
                        int p2, int p6, int p3, int p7, int p4, int p8, int p5, int p9, int t, int u, int *v,
                        int *w);
extern void fn_82F434B0(Decoder_82F0E340 *dec, int a, int mode, int b, int f, int g, int h,
                        unsigned char *luma, unsigned char *cb, unsigned char *cr, unsigned char *block,
                        int j, int k, int l, int m, int n, int o, int p, int q, int r, int p00, int p0,
                        int p1, int p2, int p6, int p3, int p7, int p4, int p8, int p5, int p9, int t, int u,
                        int *w, unsigned char *blocks);

void fn_82F0E340(Decoder_82F0E340 *dec, Macroblock_82F0E340 *mb)
{
    int type;
    int index;
    int mode;
    unsigned char *block;

    type = dec->pictureType;
    index = mb->index;
    mode = mb->field10C;
    if (type == 0 || type == 4) {
        dec->decodeIntra(dec, index, mb->field108, mode, 0, 0, 0, mb->field288, mb->field28C, mb->field290,
                         dec->planes[0] + mb->lumaOffset, dec->planes[1] + mb->chromaOffset,
                         dec->planes[2] + mb->chromaOffset, mb->field120, mb->field3B0, mb->field224,
                         mb->field228, mb->params[0], mb->params[1], dec->blockBuffer + 0x300);
    } else if (dec->interlaced == 0 || type == 1) {
        if (index == 0) {
            block = dec->firstBlock;
        } else {
            block = mb->block;
        }
        fn_82F434B0(dec, mb->field108, mode, mb->field118, mb->field288, mb->field28C, mb->field290,
                    dec->planes[0] + mb->lumaOffset, dec->planes[1] + mb->chromaOffset,
                    dec->planes[2] + mb->chromaOffset, block, mb->field11C, mb->field120, mb->field3B0,
                    mb->field224, mb->field26C, mb->field270, mb->field274, mb->field278, mb->field27C,
                    mb->field280, mb->field228, mb->params[0], mb->params[1], mb->params[2], mb->params[6],
                    mb->params[3], mb->params[7], mb->params[4], mb->params[8], mb->params[5], mb->params[9],
                    mb->field100, mb->field104, &mb->field29C, dec->blockBuffer + index * 0x300);
    } else if (type == 2) {
        fn_82F1FD80(dec, mb->field108, mode, mb->field118, 0, 0, 0, mb->field288, mb->field28C, mb->field290,
                    dec->planes[0] + mb->lumaOffset, dec->planes[1] + mb->chromaOffset,
                    dec->planes[2] + mb->chromaOffset, dec->field1E88, mb->field11C, mb->field120,
                    mb->field3B0, mb->field224, mb->field26C, mb->field270, mb->field274, mb->field278,
                    mb->field27C, mb->field280, mb->field228, mb->params[0], mb->params[1], mb->params[2],
                    mb->params[6], mb->params[3], mb->params[7], mb->params[4], mb->params[8], mb->params[5],
                    mb->params[9], mb->field100, mb->field104, &mb->field298, &mb->field29C);
    }
}
