#include <string.h>

typedef struct LmsFilter_82C2F6E0 {
    int order;
    int blocks;
    int decayIndex;
    int pad0C;
    int pad10;
    int shift;
    int rounding;
    short pad1C;
    short step;
    int index;
    short *history;
    short *signs;
    int pad2C;
    short *coefs;
} LmsFilter_82C2F6E0;

void fn_82C2F6E0(void *context, LmsFilter_82C2F6E0 *filter, int *samples, int count)
{
    int order = filter->order;
    short *coefs = filter->coefs;
    short *signs = filter->signs;
    short *history = filter->history;
    int blocks = filter->blocks;
    int index = filter->index;
    int rounding = filter->rounding;
    int shift = filter->shift;
    short step = filter->step;
    int decayIndex = filter->decayIndex;
    int n;

    for (n = 0; n < count; n++) {
        short *c = coefs;
        short *h = &history[index];
        short *sign;
        int sum = rounding;
        int residual;
        int value;
        int i;

        residual = *samples;
        for (i = 0; i < blocks; i++) {
            sum += h[0] * c[0] + h[1] * c[1] + h[2] * c[2] + h[3] * c[3] +
                   h[4] * c[4] + h[5] * c[5] + h[6] * c[6] + h[7] * c[7];
            h += 8;
            c += 8;
        }
        value = (sum >> shift) + residual;
        sign = &signs[index];
        if (residual > 0) {
            for (i = 0; i < order; i++) {
                coefs[i] += sign[i];
            }
        } else if (residual < 0) {
            for (i = 0; i < order; i++) {
                coefs[i] -= sign[i];
            }
        }
        if (index == 0) {
            memcpy(history + order, history, order * sizeof(short));
            memcpy(signs + order, signs, order * sizeof(short));
            index = order;
        }
        index--;
        sign = &signs[index];
        history[index] = (short)value;
        if (value > 0) {
            *sign = step;
            if (value > 0x7fff) {
                history[index] = 0x7fff;
            }
        } else if (value < 0) {
            *sign = -step;
            if (value < -0x8000) {
                history[index] = -0x8000;
            }
        } else {
            *sign = 0;
        }
        sign[decayIndex] >>= 2;
        sign[blocks] >>= 1;
        *samples++ = value;
    }
    filter->index = index;
}
