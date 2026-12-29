extern int lbl_8329EC80;
extern float lbl_8329EEC0;
extern float lbl_8329ECC0[];
extern int lbl_831739D0[];
extern int lbl_83173AA0[];

int fn_82BDDE08(int count, const float *samples, int *lengths, int *codes, int *levels, int bias)
{
    int differences[14];
    int i, j;
    int bits;

    for (i = 0; i < count; ++i) {
        float energy = 0.0f;
        int low, high;
        for (j = 0; j < lbl_8329EC80; j += 5) {
            energy += *samples * *samples;
            ++samples;
            energy += *samples * *samples;
            ++samples;
            energy += *samples * *samples;
            ++samples;
            energy += *samples * *samples;
            ++samples;
            energy += *samples * *samples;
            ++samples;
        }
        energy *= lbl_8329EEC0;
        low = 0;
        high = 64;
        for (j = 0; j < 6; j += 3) {
            {
                int middle = (high + low) >> 1;
                if (energy < lbl_8329ECC0[middle - 1])
                    high = middle;
                else
                    low = middle;
            }
            {
                int middle = (high + low) >> 1;
                if (energy < lbl_8329ECC0[middle - 1])
                    high = middle;
                else
                    low = middle;
            }
            {
                int middle = (high + low) >> 1;
                if (energy < lbl_8329ECC0[middle - 1])
                    high = middle;
                else
                    low = middle;
            }
        }
        levels[i] = low - 24;
    }

    /* The paired reverse pass also visits the preceding slot when count is even. */
    for (i = count - 2; i >= 0; i -= 2) {
        if (levels[i] < levels[i + 1] - 11)
            levels[i] = levels[i + 1] - 11;
        if (levels[i - 1] < levels[i] - 11)
            levels[i - 1] = levels[i] - 11;
    }
    if (levels[0] < 1 - bias)
        levels[0] = 1 - bias;
    if (levels[0] > 31 - bias)
        levels[0] = 31 - bias;
    differences[0] = levels[0];
    bits = 5;
    lengths[0] = bits;
    codes[0] = levels[0] + bias;
    if (levels[1] < -8 - bias)
        levels[1] = -8 - bias;
    if (levels[1] > 31 - bias)
        levels[1] = 31 - bias;
    for (i = 2; i < count; i += 2) {
        if (levels[i] < -8 - bias)
            levels[i] = -8 - bias;
        if (levels[i] > 31 - bias)
            levels[i] = 31 - bias;
        if (levels[i + 1] < -8 - bias)
            levels[i + 1] = -8 - bias;
        if (levels[i + 1] > 31 - bias)
            levels[i + 1] = 31 - bias;
    }
    for (i = 1; i < count; ++i) {
        int table = i > 13 ? 12 : i - 1;
        int delta = levels[i] - levels[i - 1];
        if (delta < -12)
            delta = -12;
        delta += 12;
        differences[i] = delta;
        levels[i] = levels[i - 1] + differences[i] - 12;
        lengths[i] =
            ((lbl_831739D0[3 * table + (differences[i] >> 3)] >> (4 * (differences[i] & 7))) & 15) + 1;
        bits += lengths[i];
        codes[i] = (lbl_83173AA0[12 * table + (differences[i] >> 1)] >> (16 * (differences[i] & 1))) & 65535;
    }
    return bits;
}
