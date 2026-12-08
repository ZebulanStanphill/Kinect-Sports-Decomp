extern int lbl_820A6D30[16];
extern int lbl_820A6CF8[7];
extern int lbl_820A6D14[7];

static int DecodeNibble(int nibble, int *pDelta, int *pSample1, int *pSample2, int coef1, int coef2)
{
    int delta = *pDelta;
    int predict = (*pSample1 * coef1 + *pSample2 * coef2) >> 8;
    int decoded = predict + ((char)(nibble << 4) >> 4) * delta;

    if (decoded > 0x7fff) {
        decoded = 0x7fff;
    } else if (decoded < -0x8000) {
        decoded = -0x8000;
    }
    delta = (lbl_820A6D30[nibble & 0xf] * delta) >> 8;
    if (delta < 16) {
        delta = 16;
    }
    *pDelta = delta;
    *pSample2 = *pSample1;
    *pSample1 = decoded;
    return decoded;
}

unsigned int fn_82A7C3F0(const unsigned char *src, unsigned int count, unsigned char *dst,
                         unsigned int dstSize, unsigned short blockAlign)
{
    unsigned char *start;

    if (count == 0 || dstSize == 0) {
        return 0;
    }
    start = dst;
    while (count >= 14) {
        unsigned int n = count < blockAlign ? count : blockAlign;
        int predictorL;
        int predictorR;
        int coef1L;
        int coef2L;
        int coef1R;
        int coef2R;
        int deltaL;
        int deltaR;
        int sample1L;
        int sample1R;
        int sample2L;
        int sample2R;

        count -= n;
        n -= 14;
        predictorL = *src++;
        predictorR = *src++;
        coef1L = lbl_820A6CF8[predictorL];
        coef2L = lbl_820A6D14[predictorL];
        coef1R = lbl_820A6CF8[predictorR];
        coef2R = lbl_820A6D14[predictorR];
        deltaL = (src[1] << 8) + src[0];
        src += 2;
        deltaR = (src[1] << 8) + src[0];
        src += 2;
        sample1L = (src[1] << 8) + src[0];
        src += 2;
        sample1R = (src[1] << 8) + src[0];
        src += 2;
        sample2L = (src[1] << 8) + src[0];
        src += 2;
        sample2R = (src[1] << 8) + src[0];
        src += 2;
        *(short *)dst = (short)sample2L;
        dst += 2;
        *(short *)dst = (short)sample2R;
        dst += 2;
        *(short *)dst = (short)sample1L;
        dst += 2;
        *(short *)dst = (short)sample1R;
        dst += 2;
        for (; n != 0; n--) {
            int value = (char)*src++;

            *(short *)dst = (short)DecodeNibble(value >> 4, &deltaL, &sample1L, &sample2L, coef1L, coef2L);
            dst += 2;
            *(short *)dst =
                (short)DecodeNibble((char)(value << 4) >> 4, &deltaR, &sample1R, &sample2R, coef1R, coef2R);
            dst += 2;
        }
    }
    return dst - start;
}
