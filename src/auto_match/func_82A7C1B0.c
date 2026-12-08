extern const int lbl_820A6CF8[7];
extern const int lbl_820A6D14[7];
extern const int lbl_820A6D30[16];

#define READ_WORD(p) (((p)[1] << 8) + (p)[0])
#define SIGN_EXTEND_NIBBLE(n) ((signed char)((n) << 4) >> 4)

static __forceinline int DecodeNibble(int nibble, int sample1, int sample2, int coef1, int coef2, int *delta)
{
    int sample = ((sample2 * coef2 + sample1 * coef1) >> 8) + SIGN_EXTEND_NIBBLE(nibble) * *delta;

    if (sample > 0x7fff) {
        sample = 0x7fff;
    } else if (sample < -0x8000) {
        sample = -0x8000;
    }
    *delta = (lbl_820A6D30[nibble & 0xf] * *delta) >> 8;
    if (*delta < 16) {
        *delta = 16;
    }
    return sample;
}

int fn_82A7C1B0(const unsigned char *source, unsigned int size, unsigned char *dest, void *format,
                unsigned short blockAlign)
{
    unsigned char *start;

    if (size != 0 && format != 0) {
        start = dest;
        while (size >= 14) {
            unsigned int block = size < blockAlign ? size : blockAlign;
            int predictorLeft;
            int predictorRight;
            int coef1Left;
            int coef2Left;
            int coef1Right;
            int coef2Right;
            int deltaLeft;
            int deltaRight;
            int sample1Left;
            int sample1Right;
            int sample2Left;
            int sample2Right;
            unsigned int count;

            count = block - 14;
            size -= block;
            predictorLeft = *source++;
            predictorRight = *source++;
            coef1Left = lbl_820A6CF8[predictorLeft];
            coef2Left = lbl_820A6D14[predictorLeft];
            coef1Right = lbl_820A6CF8[predictorRight];
            coef2Right = lbl_820A6D14[predictorRight];
            deltaLeft = READ_WORD(source);
            source += 2;
            deltaRight = READ_WORD(source);
            source += 2;
            sample1Left = READ_WORD(source);
            source += 2;
            sample1Right = READ_WORD(source);
            source += 2;
            sample2Left = READ_WORD(source);
            source += 2;
            sample2Right = READ_WORD(source);
            source += 2;
            *dest++ = (sample2Left >> 8) + 0x80;
            *dest++ = (sample2Right >> 8) + 0x80;
            *dest++ = (sample1Left >> 8) + 0x80;
            *dest++ = (sample1Right >> 8) + 0x80;
            for (; count != 0; count--) {
                int value = (signed char)*source++;
                int sample =
                    DecodeNibble(value >> 4, sample1Left, sample2Left, coef1Left, coef2Left, &deltaLeft);

                *dest++ = (sample >> 8) + 0x80;
                sample2Left = sample1Left;
                sample1Left = sample;
                sample = DecodeNibble(value, sample1Right, sample2Right, coef1Right, coef2Right, &deltaRight);
                *dest++ = (sample >> 8) + 0x80;
                sample2Right = sample1Right;
                sample1Right = sample;
            }
        }
        return dest - start;
    }
    return 0;
}
