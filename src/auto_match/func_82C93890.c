typedef struct Decoder_82C93890 {
    char pad0[0x88];
    int width;
    char pad8c[0xcc - 0x8c];
    int stride;
    char padd0[0x108 - 0xd0];
    int postArg;
    char pad10c[0x1cc - 0x10c];
    int zeroFlag;
    char pad1d0[0x6f0 - 0x1d0];
    short *coeffX;
    short *coeffY;
    char pad6f8[0xc70 - 0x6f8];
    void (*postProcess)(unsigned char *, unsigned char *, unsigned int, int, int);
    char padc74[0xee4 - 0xc74];
    int base;
    char padee8[0x3cb0 - 0xee8];
    int mode;
} Decoder_82C93890;

extern void fn_82CB9388(Decoder_82C93890 *dec, int *vx, int *vy, int x, int y);
extern void fn_82CB9450(Decoder_82C93890 *dec, int *vx, int *vy, int x, int y);
extern void fn_82CBA440(Decoder_82C93890 *dec, int src, int strideA, unsigned char *dst, int strideB,
                        int subX, int subY, int flag);

void fn_82C93890(Decoder_82C93890 *dec, unsigned char *dst, unsigned int flags, int x, int y)
{
    int flag = dec->zeroFlag;
    int idx = dec->width * y * 2 + x;

    if (((unsigned short *)dec->coeffX)[idx] == 0x4000) {
        int i = 0;
        do {
            int j;
            unsigned char *row = dst + dec->stride * i;
            for (j = 0; j < 8; j++) {
                row[j] = 0x80;
            }
            i++;
        } while (i < 8);
    } else {
        int vx = dec->coeffX[idx];
        int vy = dec->coeffY[idx];
        if (dec->mode == 7) {
            fn_82CB9450(dec, &vx, &vy, x >> 1, y >> 1);
        } else {
            fn_82CB9388(dec, &vx, &vy, x >> 1, y >> 1);
        }
        fn_82CBA440(dec, ((vy >> 2) + y * 8) * dec->stride + dec->base + (vx >> 2) + x * 8, dec->stride, dst,
                    dec->stride, vx & 3, vy & 3, flag);
    }
    if (flags != 0) {
        dec->postProcess(dst, dst, flags, dec->stride, dec->postArg);
    }
}
