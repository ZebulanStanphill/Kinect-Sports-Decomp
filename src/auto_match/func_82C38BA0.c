typedef struct Filter_82C38BA0 {
    char pad0[0x38];
    int enabled;
    char pad3c[0xa4 - 0x3c];
    int risingLimit;
    int fallingLimit;
    int value;
    int risingRate;
    int fallingRate;
} Filter_82C38BA0;

int fn_82C38BA0(Filter_82C38BA0 *self, int input, int scale, int limit, int elapsed)
{
    int current;
    int weight;
    __int64 sum;

    if (self->enabled == 0)
        return input;
    current = self->value;
    if (input <= current) {
        if (elapsed >= self->risingLimit)
            return input;
        weight = self->risingRate * elapsed;
        sum = (__int64)(0x40000000 - weight) * current + (__int64)weight * input;
    } else {
        if (elapsed >= self->fallingLimit)
            return input;
        weight = self->fallingRate * elapsed;
        sum = (__int64)(0x40000000 - weight) * current + (__int64)weight * input;
    }
    {
        __int64 filtered = sum >> 30;
        self->value = (int)filtered;
        if ((int)(((__int64)(int)filtered * scale) >> 20) >= limit)
            self->value = (int)((((__int64)limit << 36) / scale) >> 16);
    }
    return self->value;
}
