typedef struct Quantizer_82F1A430 {
    unsigned char pad000[0x594];
    int deadZone; /* 0x594 */
} Quantizer_82F1A430;

typedef struct Band_82F1A430 {
    unsigned char pad00[0x10];
    int step;   /* 0x10 */
    int weight; /* 0x14 */
} Band_82F1A430;

extern short lbl_8324DBB0[];

void fn_82F07900(void *a, short *buf, short *count, int *table, int len);

int fn_82F1A430(Quantizer_82F1A430 *q, short *levels, short *coefficients, int count, Band_82F1A430 *band,
                int *table, short *weights)
{
    short nonZero = 0;
    int step = band->step;
    int rounding = 0;
    int threshold;
    int base;
    int weight;
    int value;
    int magnitude;
    int i;

    if (q->deadZone != 0) {
        rounding = step * 2 / 5;
    }
    threshold = step - rounding;
    base = threshold;
    if (weights == 0) {
        for (i = 1; i < count; i++) {
            value = coefficients[i];
            magnitude = value < 0 ? -value : value;
            if (magnitude < threshold) {
                levels[i] = 0;
            } else {
                nonZero++;
                levels[i] = value >= 0 ? lbl_8324DBB0[(magnitude + rounding) / step]
                                       : -lbl_8324DBB0[(magnitude + rounding) / step];
            }
        }
    } else {
        weight = band->weight;
        for (i = 1; i < count; i++) {
            value = coefficients[i];
            magnitude = value < 0 ? -value : value;
            if (weights[i] > 0) {
                threshold = weights[i] * weight + base;
            }
            if (magnitude < threshold) {
                levels[i] = 0;
            } else {
                nonZero++;
                levels[i] = value >= 0 ? lbl_8324DBB0[(magnitude + rounding) / step]
                                       : -lbl_8324DBB0[(magnitude + rounding) / step];
            }
        }
    }
    if (table != 0) {
        fn_82F07900(q, levels, &nonZero, table, count);
    }
    return nonZero;
}
