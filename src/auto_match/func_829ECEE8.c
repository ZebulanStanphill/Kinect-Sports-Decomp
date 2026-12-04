extern const int lbl_82079AE8[];

/* Returns the end of the converted run (the callers ignore it). */
int *fn_829ECEE8(void *self, int *values, int count, unsigned short scale)
{
    int i;
    int value;
    int negative;
    int position;
    int index;
    int fraction;

    for (i = 0; i < count; i++) {
        value = *values / scale;
        if (value < 0) {
            negative = 1;
            value = -value;
        } else {
            negative = 0;
        }
        if (value >= 0x90000) {
            value = negative ? 0 : 0x10000;
        } else {
            position = (value << 8) / 9;
            index = position >> 16;
            fraction = (position >> 8) & 0xff;
            value = (lbl_82079AE8[index] * (0x100 - fraction) + lbl_82079AE8[index + 1] * fraction) >> 8;
            if (negative) {
                value = 0x10000 - value;
            }
        }
        *values = value;
        values++;
    }
    return values;
}
