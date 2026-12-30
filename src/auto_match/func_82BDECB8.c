
typedef struct BitReader_82BDECB8 {
    char pad0[0x138];
    int totalBits; /* 0x138 */
    int lastBit;   /* 0x13c */
    int word;      /* 0x140 */
    int bitsLeft;  /* 0x144 */
    short *ptr;    /* 0x148 */
} BitReader_82BDECB8;

extern int lbl_83173D10[];
extern float lbl_8329EDC0[];

static __forceinline int readBit(BitReader_82BDECB8 *br)
{
    if (br->bitsLeft == 0) {
        br->word = *br->ptr++;
        br->bitsLeft = 16;
    }
    br->bitsLeft--;
    br->lastBit = (br->word >> br->bitsLeft) & 1;
    return br->lastBit;
}

void fn_82BDECB8(BitReader_82BDECB8 *br, int count, float *outFloat, int *outInt, int bias)
{
    int tmp[16];
    int val;
    int i;

    val = 0;
    for (i = 0; i < 5; i++) {
        val = (val << 1) + readBit(br);
    }
    tmp[0] = val - bias;
    br->totalBits -= 5;

    for (i = 1; i < count; i++) {
        int state = 0;
        int row = (i < 14) ? (i - 1) : 12;
        do {

            int bit = readBit(br);
            if (bit == 0) {
                state = ((lbl_83173D10[row * 12 + (state >> 1)] >> ((state & 1) * 16)) & 0xff) - 32;
            } else {
                state = ((lbl_83173D10[row * 12 + (state >> 1)] >> ((state & 1) * 16 + 8)) & 0xff) - 32;
            }
            br->totalBits--;

        } while (state > 0);
        tmp[i] = -state;
    }

    outInt[0] = tmp[0];
    outInt[1] = tmp[1] + tmp[0] - 12;
    for (i = 2; i < count; i += 2) {
        outInt[i] = outInt[i - 1] + tmp[i] - 12;
        outInt[i + 1] = outInt[i] + tmp[i + 1] - 12;
    }

    for (i = 0; i < count; i += 7) {
        outFloat[i] = lbl_8329EDC0[outInt[i] + 24];
        outFloat[i + 1] = lbl_8329EDC0[outInt[i + 1] + 24];
        outFloat[i + 2] = lbl_8329EDC0[outInt[i + 2] + 24];
        outFloat[i + 3] = lbl_8329EDC0[outInt[i + 3] + 24];
        outFloat[i + 4] = lbl_8329EDC0[outInt[i + 4] + 24];
        outFloat[i + 5] = lbl_8329EDC0[outInt[i + 5] + 24];
        outFloat[i + 6] = lbl_8329EDC0[outInt[i + 6] + 24];
    }
}
