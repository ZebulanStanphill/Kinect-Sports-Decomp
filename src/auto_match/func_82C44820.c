#include <string.h>

typedef struct FirFilter_82C44820 {
    float *coefficients; /* 0x0 */
    int f4;              /* 0x4 */
    int numTaps;         /* 0x8 */
    float *history;      /* 0xc */
    int historyLength;   /* 0x10 */
} FirFilter_82C44820;

int fn_82C44820(FirFilter_82C44820 *filter, const float *input, int inputLength, float *output,
                int *outputLength)
{
    int count;
    int i;
    int j;
    int start;
    float sum;

    count = inputLength - filter->numTaps + filter->historyLength + 1;
    if (count < 0) {
        count = 0;
    }
    for (i = 0; i < count; i++) {
        sum = 0.0f;
        for (j = 0; i + j < filter->historyLength; j++) {
            sum += filter->history[i + j] * filter->coefficients[j];
        }
        start = i - filter->historyLength;
        if (start < 0) {
            start = 0;
        }
        for (; j < filter->numTaps; j++) {
            sum += filter->coefficients[j] * input[start];
            start++;
        }
        output[i] = sum;
    }
    if (count >= filter->historyLength) {
        memcpy(filter->history, input + (count - filter->historyLength),
               (filter->historyLength - count + inputLength) * sizeof(float));
        filter->historyLength += inputLength - count;
    } else {
        memmove(filter->history, filter->history + count, (filter->historyLength - count) * sizeof(float));
        memcpy(filter->history + (filter->historyLength - count), input, inputLength * sizeof(float));
        filter->historyLength += inputLength - count;
    }
    if (outputLength != 0) {
        *outputLength = count;
    }
    return 0;
}
