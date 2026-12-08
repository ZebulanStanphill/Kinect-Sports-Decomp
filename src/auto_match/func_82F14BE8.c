typedef struct Encoder_82F14BE8 {
    unsigned char padding0[0x24];
    int shift; /* 0x24 */
    unsigned char padding1[0x30];
    unsigned int *word; /* 0x58 */
} Encoder_82F14BE8;

typedef struct Stats_82F14BE8 {
    unsigned char padding0[0x30];
    int *histogram; /* 0x30 */
    int encoded;    /* 0x34 */
    unsigned char padding1[0x10];
    Encoder_82F14BE8 *encoder; /* 0x48 */
} Stats_82F14BE8;

extern void fn_82F14878(int, int *, unsigned int *, unsigned int *, int);

int fn_82F14BE8(Stats_82F14BE8 *self, const unsigned int *input)
{
    Encoder_82F14BE8 *encoder = self->encoder;
    unsigned int bits = *input;
    unsigned int *word = encoder->word;
    unsigned int symbol;

    struct {
        unsigned int yWidth;
        unsigned int xCode;
        unsigned int xWidth;
        int yGroup;
        unsigned int yCode;
        int xGroup;
    } result;

    if ((bits & 4) != 0) {
        symbol = 37;
        *word &= 0xfffc0001;
    } else {
        int shift = encoder->shift;
        int limit = (128 >> shift) + 30;
        int x = (int)bits >> 16;

        if (x < limit && x >= -limit) {
            int y = (int)(bits << 16) >> 20;

            if (y < limit && y >= -limit) {
                fn_82F14878(x, &result.xGroup, &result.xCode, &result.xWidth, shift);
                fn_82F14878(y, &result.yGroup, &result.yCode, &result.yWidth, shift);
                symbol = result.yGroup * 6 + result.xGroup;
                *word = (((result.xWidth + result.yWidth) & 0x3f) << 18) |
                        ((((result.xCode << result.yWidth) | result.yCode) & 0x1ffff) << 1) |
                        (*word & 0xff000001);
                goto record;
            }
        }
        symbol = 36;
        *word &= 0xfffc0001;
    }
record:
    if ((*input & 8) != 0) {
        symbol += 38;
    }
    *(unsigned char *)word = (unsigned char)(symbol - 1);
    ++*(self->histogram + symbol - 1);
    ++self->encoded;
    return 0;
}
