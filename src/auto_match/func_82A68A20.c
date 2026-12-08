typedef union Word_82A68A20 {
    unsigned int word;
    float value;
} Word_82A68A20;

typedef struct Filter_82A68A20 {
    float *input;           /* 0x00 */
    float *output;          /* 0x04 */
    float *low;             /* 0x08 */
    float *band;            /* 0x0c */
    unsigned int count;     /* 0x10 */
    unsigned int pad14;     /* 0x14 */
    int mode;               /* 0x18 */
    unsigned int frequency; /* 0x1c */
    unsigned int damping;   /* 0x20 */
} Filter_82A68A20;

void fn_82A68A20(Filter_82A68A20 *filter)
{
    Word_82A68A20 pun;
    float frequency;
    float damping;
    float *input;
    float *output;
    float *lowState;
    float *bandState;
    float low0;
    float low1;
    float band0;
    float band1;
    float high0;
    float high1;
    int mode;
    unsigned int count;
    unsigned int i;

    pun.word = filter->frequency;
    frequency = pun.value;
    pun.word = filter->damping;
    damping = pun.value;
    lowState = filter->low;
    bandState = filter->band;
    count = filter->count;
    input = filter->input;
    output = filter->output;
    low0 = lowState[0];
    band0 = bandState[0];
    low1 = lowState[1];
    mode = filter->mode;
    band1 = bandState[1];
    for (i = 0; i < count; i += 2) {
        high0 = input[i] - low0 - damping * band0;
        high1 = input[i + 1] - low1 - damping * band1;
        band0 = high0 * frequency + band0;
        band1 = high1 * frequency + band1;
        low0 = band0 * frequency + low0;
        low1 = band1 * frequency + low1;
        __dcbt(16, output);
        if (mode == 0) {
            output[0] = low0;
            output[1] = low1;
        } else if (mode == 2) {
            output[1] = high1;
            output[0] = high0;
        } else if (mode == 1) {
            output[0] = band0;
            output[1] = band1;
        } else {
            output[1] = low1 + high1;
            output[0] = low0 + high0;
        }
        output += 2;
    }
    lowState[0] = low0;
    lowState[1] = low1;
    bandState[0] = band0;
    bandState[1] = band1;
}
