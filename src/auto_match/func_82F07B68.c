typedef struct QuantEntry_82F07B68 {
    char pad0[0x10];
    int step;               /* 0x10 */
    int rounding;           /* 0x14 */
    unsigned int zeroBias;  /* 0x18 */
    unsigned int oneBias;   /* 0x1c */
    unsigned int zeroRange; /* 0x20 */
    unsigned int oneRange;  /* 0x24 */
    char pad28[0x34 - 0x28];
} QuantEntry_82F07B68;

typedef struct Encoder_82F07B68 {
    char pad0[0x6d24];
    QuantEntry_82F07B68 *quant; /* 0x6d24 */
} Encoder_82F07B68;

extern short lbl_8324DBB0[];

int fn_82F07B68(Encoder_82F07B68 *enc, short *pairs, short *pairCount, short *coefs, int *scan, int *flag,
                int count, int unused, int quantIndex)
{
    QuantEntry_82F07B68 *quant = &enc->quant[quantIndex];
    int step = quant->step;
    int rounding = quant->rounding;
    unsigned int zeroBias = quant->zeroBias;
    unsigned int oneBias = quant->oneBias;
    unsigned int oneRange = quant->oneRange;
    unsigned int zeroRange = quant->zeroRange;
    short run = 0;
    int pos = 0;
    int i;
    int c0;
    int c1;
    int c2;
    int c3;
    int value;

    *pairCount = 0;
    for (i = 0; i < count; i += 4) {
        c0 = coefs[scan[i]];
        c1 = coefs[scan[i + 1]];
        c2 = coefs[scan[i + 2]];
        c3 = coefs[scan[i + 3]];
        if ((unsigned int)(c0 + zeroBias) < zeroRange) {
            run++;
        } else {
            pairs[*pairCount + 1] = run;
            *pairCount += 2;
            run = 0;
        }
        if ((unsigned int)(c1 + zeroBias) < zeroRange) {
            run++;
        } else {
            pairs[*pairCount + 1] = run;
            *pairCount += 2;
            run = 0;
        }
        if ((unsigned int)(c2 + zeroBias) < zeroRange) {
            run++;
        } else {
            pairs[*pairCount + 1] = run;
            *pairCount += 2;
            run = 0;
        }
        if ((unsigned int)(c3 + zeroBias) < zeroRange) {
            run++;
        } else {
            pairs[*pairCount + 1] = run;
            *pairCount += 2;
            run = 0;
        }
    }
    for (i = 0; i < *pairCount; i += 2) {
        pos += pairs[i + 1];
        value = coefs[scan[pos]];
        if ((unsigned int)(value + oneBias) <= oneRange) {
            if (value >= 0)
                pairs[i] = 1;
            else
                pairs[i] = -1;
        } else if (value >= 0) {
            pairs[i] = lbl_8324DBB0[(value - rounding) / step];
        } else {
            pairs[i] = -lbl_8324DBB0[-((value + rounding) / step)];
        }
        pos++;
    }
    *flag = 0;
    return *pairCount != 0;
}
