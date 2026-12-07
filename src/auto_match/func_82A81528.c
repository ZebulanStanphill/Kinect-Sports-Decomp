#include <string.h>

typedef struct LpcState_82A81528 {
    char pad0[0xA8];
    short order;
    short shift;
    char padAC[0xC0 - 0xAC];
    int mode;
} LpcState_82A81528;

void fn_82A81528(LpcState_82A81528 *state, int *out, int *history, int *residual, int *coefs, int count,
                 short order)
{
    int i;
    int j;
    int sum;
    int predict;
    int taps;

    for (i = 0; i < count; i++) {
        predict = 0;
        if (i < order) {
            if (state->mode == 1) {
                if (i == 0) {
                    out[0] = residual[0];
                } else if (i == 1) {
                    out[1] = residual[1] + out[0];
                } else if (i > 1) {
                    out[i] = residual[i] - out[i - 2] + out[i - 1] * 2;
                }
            } else {
                sum = 0;
                taps = state->order;
                for (j = 0; j < taps; j++) {
                    if (i > j) {
                        sum += out[i - 1 - j] * coefs[j];
                    } else {
                        sum += history[j - i] * coefs[j];
                    }
                }
                out[i] = residual[i] - (sum >> state->shift);
            }
        } else {
            for (j = 0; j < order; j++) {
                predict += coefs[j] * (i - 1 - j >= 0 ? out[i - 1 - j] : 0);
            }
            out[i] = residual[i] - (predict >> state->shift);
        }
    }
    memset(history, 0, 40 * sizeof(int));
    for (i = count - 1; i >= count - 40; i--) {
        *history++ = out[i];
    }
}
