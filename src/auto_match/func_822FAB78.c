typedef struct Samples_822FAB78 {
    char pad00[0x83c];
    float *values; /* 0x83c */
    int pad840;
    int index; /* 0x844 */
} Samples_822FAB78;

typedef struct Motion_822FAB78 {
    int pad00;
    Samples_822FAB78 *samples; /* 0x04 */
    char pad08[0x10];
    int reversed;   /* 0x18 */
    float position; /* 0x1c */
} Motion_822FAB78;

extern float lbl_831CC9A8[3];
extern const float lbl_821CA45C[2];
extern unsigned int lbl_83265A28;
extern double __fsel(double, double, double);

double fn_822FAB78(const Motion_822FAB78 *self)
{
    const Samples_822FAB78 *samples = self->samples;
    int upperIndex = samples->index + 40;
    int lowerIndex = samples->index + 35;
    const float *values = samples->values;
    unsigned int seed = lbl_83265A28 * 1664525 + 1013904223;
    float upperLimit = lbl_831CC9A8[1];
    float lowerLimit = lbl_831CC9A8[0];
    float upperValue = values[upperIndex];
    float upper = (float)__fsel(upperLimit - upperValue, upperLimit, upperValue);
    float lowerValue = values[lowerIndex];
    float lower;

    union {
        unsigned int bits;
        float value;
    } random;

    int reversed;
    float result;
    int outside;
    float unit;

    lbl_83265A28 = seed;
    random.bits = (seed & 0x7fffff) | 0x3f800000;
    reversed = self->reversed;
    lower = (float)__fsel(lowerLimit - lowerValue, lowerLimit, lowerValue);
    unit = random.value - lbl_821CA45C[1];
    result = (upper - lower) * unit + lower;
    if (reversed != 0) {
        outside = self->position < -lbl_831CC9A8[2];
    } else {
        outside = self->position > lbl_831CC9A8[2];
    }
    return reversed ^ outside ? -result : result;
}
