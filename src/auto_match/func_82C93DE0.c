typedef struct Decoder_82C93DE0 {
    char pad0[0x88];
    int width;
    char pad8c[0xd0 - 0x8c];
    int stride;
    char padd4[0x108 - 0xd4];
    int postArg;
    char pad10c[0x6f8 - 0x10c];
    short *coeffA;
    short *coeffB;
    char pad700[0xc70 - 0x700];
    void (*postProcess)(int, int, unsigned int, int, int);
    char padc74[0x3cb0 - 0xc74];
    int mode;
    char pad3cb4[0x56a8 - 0x3cb4];
    int flag;
} Decoder_82C93DE0;

extern void fn_82CBA370(Decoder_82C93DE0 *dec, int x, int y, int *outA, int *outB);
extern void fn_82CBA280(Decoder_82C93DE0 *dec, int x, int y, int *outA, int *outB);
extern void fn_82CBA440(Decoder_82C93DE0 *dec, int arg, int strideA, int dst, int strideB, int valA, int valB,
                        int zero);

void fn_82C93DE0(Decoder_82C93DE0 *dec, int dst, unsigned int flags, int x, int y, int arg)
{
    int idx;
    int a;
    int i;
    int j;
    unsigned char *row;
    int pair0;
    int pair1;

    idx = dec->width * y + x;
    a = dec->coeffA[idx];
    if (a == 0x4000) {
        i = 0;
        do {
            row = (unsigned char *)(dec->stride * i + dst);
            for (j = 0; j < 8; j++) {
                row[j] = 0x80;
            }
            i = i + 1;
        } while (i < 8);
    } else {
        pair0 = a;
        pair1 = dec->coeffB[idx];
        if (dec->mode == 7) {
            if (dec->flag != 0) {
                fn_82CBA280(dec, x, y, &pair0, &pair1);
            } else {
                fn_82CBA370(dec, x, y, &pair0, &pair1);
            }
        }
        fn_82CBA440(dec, arg, dec->stride, dst, dec->stride, pair0, pair1, 0);
    }
    if (flags != 0) {
        dec->postProcess(dst, dst, flags, dec->stride, dec->postArg);
    }
}
