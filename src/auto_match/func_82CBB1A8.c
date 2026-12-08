typedef struct Taps_82CBB1A8 {
    short taps[4];
} Taps_82CBB1A8;

extern const Taps_82CBB1A8 lbl_82109138[5];

extern void fn_82CBB088(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride);
extern void fn_82CBA950(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride,
                        const Taps_82CBB1A8 *taps, unsigned int shift, int round);
extern void fn_82CBAB88(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride,
                        const Taps_82CBB1A8 *taps, unsigned int shift, int round);
extern void fn_82CBADA8(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride,
                        const Taps_82CBB1A8 *tapsX, const Taps_82CBB1A8 *tapsY, unsigned int shift, int round,
                        int roundBias);

void fn_82CBB1A8(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride, int fractionX,
                 int fractionY, int rounding)
{
    const Taps_82CBB1A8 *tapsX = &lbl_82109138[fractionX];
    const Taps_82CBB1A8 *tapsY = &lbl_82109138[fractionY];

    if (fractionX == 0) {
        if (fractionY == 0) {
            fn_82CBB088(src, srcStride, dst, dstStride);
        } else {
            unsigned int shift = fractionY == 2 ? 4 : 6;
            fn_82CBA950(src, srcStride, dst, dstStride, tapsY, shift, (1 << (shift - 1)) + rounding - 1);
        }
    } else if (fractionY == 0) {
        unsigned int shift = fractionX == 2 ? 4 : 6;
        fn_82CBAB88(src, srcStride, dst, dstStride, tapsX, shift, (1 << (shift - 1)) - rounding);
    } else {
        unsigned int shiftX = fractionX == 2 ? 4 : 6;
        unsigned int shiftY = fractionY == 2 ? 4 : 6;
        unsigned int shift = shiftY + shiftX - 7;
        fn_82CBADA8(src, srcStride, dst, dstStride, tapsX, tapsY, shift, (1 << (shift - 1)) + rounding - 1,
                    64 - rounding);
    }
}
