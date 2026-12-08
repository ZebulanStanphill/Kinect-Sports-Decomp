extern int *fn_829ECEE8(void *self, int *values, int count, unsigned short scale);
extern unsigned int fn_829ECDB8(void *self, int level);

int *fn_829ED760(void *self, int *values, int count, unsigned short scale, int *best)
{
    int i;
    int peak;
    int total;
    int *it;

    if (count == 1) {
        *best = (float)values[0] > 0.0f;
        fn_829ECEE8(self, values, 1, scale);
        values[1] = values[0] * 10000 / 0xFFFF;
        values[0] = 10000 - values[1];
        return values;
    }
    if (scale == 0) {
        scale = 1;
    }
    values[0] /= scale;
    peak = values[0];
    if (best != 0) {
        *best = 0;
    }
    for (i = 1; i < count; i++) {
        values[i] /= scale;
        if (values[i] > peak) {
            peak = values[i];
            if (best != 0) {
                *best = i;
            }
        }
    }
    total = 0;
    for (i = 0, it = values; i < count; i++, it++) {
        (*it) = fn_829ECDB8(self, (*it) - peak);
        total += (*it);
    }
    if (total <= 0) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        values[i] = values[i] * 10000 / total;
    }
    return values;
}
