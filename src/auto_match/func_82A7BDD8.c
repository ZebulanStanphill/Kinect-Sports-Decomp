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

unsigned int fn_82A7BDD8(const unsigned char *src, unsigned int count, unsigned char *dst,
                         unsigned int dstSize, unsigned short blockAlign)
{
    unsigned char *start;

    if (count == 0 || dstSize == 0) {
        return 0;
    }
    start = dst;
    while (count >= 7) {
        unsigned int n = count < blockAlign ? count : blockAlign;
        int predictor;
        int coef1;
        int coef2;
        int delta;
        int sample1;
        int sample2;

        count -= n;
        n -= 7;
        predictor = *src++;
        coef1 = lbl_820A6CF8[predictor];
        coef2 = lbl_820A6D14[predictor];
        delta = (src[1] << 8) + src[0];
        src += 2;
        sample1 = (src[1] << 8) + src[0];
        src += 2;
        sample2 = (src[1] << 8) + src[0];
        src += 2;
        *(short *)dst = (short)sample2;
        dst += 2;
        *(short *)dst = (short)sample1;
        dst += 2;
        for (; n != 0; n--) {
            int value = (char)*src++;
            int decoded;

            decoded = DecodeNibble(value >> 4, &delta, &sample1, &sample2, coef1, coef2);
            *(short *)dst = (short)decoded;
            dst += 2;
            decoded = DecodeNibble((char)(value << 4) >> 4, &delta, &sample1, &sample2, coef1, coef2);
            *(short *)dst = (short)decoded;
            dst += 2;
        }
    }
    return dst - start;
}
