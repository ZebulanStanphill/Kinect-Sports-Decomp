typedef struct Quantizer_82F07F68 {
    unsigned char pad000[0x594];
    int useTable; /* 0x594 */
    unsigned char pad598[0x5b4 - 0x598];
    int threshold; /* 0x5b4 */
    unsigned char pad5b8[0x5bc - 0x5b8];
    int scale; /* 0x5bc */
    unsigned char pad5c0[0x6f84 - 0x5c0];
    int maxLevel; /* 0x6f84 */
} Quantizer_82F07F68;

extern short lbl_8324DBB0[];

int fn_82F07F68(Quantizer_82F07F68 *q, short *levels, short *count, short *coefficients)
{
    int magnitude;
    int value;
    short level;
    short nonZero;
    int low;
    int high;
    unsigned char i;
    int threshold;
    int k;

    if (q->useTable != 0) {
        threshold = q->threshold;
        high = threshold << 4;
        *count = 1;
        low = threshold << 3;
        for (i = 1; i < 64; i++) {
            value = coefficients[i];
            magnitude = (value < 0 ? -value : value) + low;
            if (magnitude < high) {
                levels[i] = 0;
            } else {
                level = value >= 0 ? lbl_8324DBB0[(q->scale * magnitude) >> 18]
                                   : -lbl_8324DBB0[(q->scale * magnitude) >> 18];
                levels[i] = level;
                if (level != 0) {
                    (*count)++;
                }
            }
        }
        return *count - 1;
    }
    low = q->threshold << 4;
    high = q->threshold << 5;
    nonZero = 1;
    for (k = 1; k < 64; k++) {
        value = coefficients[k];
        levels[k] = 0;
        magnitude = value < 0 ? -value : value;
        if (magnitude >= low) {
            nonZero++;
            if (coefficients[k] >= 0) {
                levels[k] = 1;
                if (magnitude >= high) {
                    levels[k] = (short)((q->scale * magnitude) >> 18);
                    if (levels[k] >= q->maxLevel) {
                        levels[k] = (short)q->maxLevel;
                    }
                }
            } else {
                levels[k] = -1;
                if (magnitude >= high) {
                    levels[k] = (short)-((q->scale * magnitude) >> 18);
                    if (levels[k] <= -q->maxLevel) {
                        levels[k] = (short)-q->maxLevel;
                    }
                }
            }
        }
    }
    *count = nonZero;
    return nonZero - 1;
}
