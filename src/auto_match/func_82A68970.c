typedef struct Filter_82A68970 {
    const float *input; /* 0x00 */
    float *output;      /* 0x04 */
    float *low;         /* 0x08 */
    float *band;        /* 0x0c */
    unsigned int count; /* 0x10 */
    int pad14;          /* 0x14 */
    int mode;           /* 0x18 */
    int frequency;      /* 0x1c */
    int damping;        /* 0x20 */
} Filter_82A68970;

typedef union Bits_82A68970 {
    int i;
    float f;
} Bits_82A68970;

static float AsFloat(int value)
{
    Bits_82A68970 bits;
    bits.i = value;
    return bits.f;
}

void fn_82A68970(Filter_82A68970 *filter)
{
    float frequency;
    float damping;
    float *lowState;
    float *bandState;
    unsigned int count;
    const float *input;
    float low;
    float *output;
    float band;
    int mode;
    float high;
    unsigned int i;

    frequency = AsFloat(filter->frequency);
    damping = AsFloat(filter->damping);
    lowState = filter->low;
    bandState = filter->band;
    count = filter->count;
    input = filter->input;
    low = *lowState;
    output = filter->output;
    band = *bandState;
    mode = filter->mode;
    for (i = 0; i < count; i++) {
        high = input[i] - low - band * damping;
        band = frequency * high + band;
        low = frequency * band + low;
        __dcbt(0, &output[i + 4]);
        if (mode == 0) {
            output[i] = low;
        } else if (mode == 2) {
            output[i] = high;
        } else if (mode == 1) {
            output[i] = band;
        } else {
            output[i] = high + low;
        }
    }
    *lowState = low;
    *bandState = band;
}
