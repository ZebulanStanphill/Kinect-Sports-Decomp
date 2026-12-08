#include <math.h>

typedef struct Exposure_829E4250 {
    char pad0[0x24];
    unsigned int clock;  /* 0x24 */
    char pad28[0x44];
    float reference;     /* 0x6c */
    float value;         /* 0x70 */
    float scale;         /* 0x74 */
    char pad78[0xc];
    float brightLimit;   /* 0x84 */
    float darkLimit;     /* 0x88 */
    char pad8c[0x1c];
    int sequence;        /* 0xa8 */
    char padac[0x40];
    float darkTolerance; /* 0xec */
    float tolerance;     /* 0xf0 */
    float drift;         /* 0xf4 */
} Exposure_829E4250;

extern const float lbl_82057B24;
extern int fn_829E3CB0(Exposure_829E4250 *exposure, int frame, int mode);
extern int fn_829E59D8(unsigned int *clock, float scale, float value, float limit, float divisor, int *out);

int fn_829E4250(Exposure_829E4250 *exposure, int frame, float measured, float target, int mode, int kind,
                int force, float current, float fallback, int locked, int sequence, float *out)
{
    float result;
    float high;
    float low;
    float ratio;
    float threshold;
    int exceeds;
    int hr;

    if (fn_829E3CB0(exposure, frame, mode) == 0 && force == 0 && sequence == exposure->sequence
        && fabsf(measured - exposure->reference) <= exposure->drift * exposure->reference) {
        hr = fn_829E59D8(&exposure->clock, exposure->scale, exposure->value, target, measured, &exceeds);
        if (hr < 0) {
            return hr;
        }
        if (exceeds == 0) {
            if (mode == 1) {
                if (locked == 0) {
                    result = exposure->darkLimit;
                    goto clamp;
                }
            } else {
                result = exposure->brightLimit;
                high = current > result ? current : result;
                low = current < result ? current : result;
                if (low <= 1.0f) {
                    low = 1.0f;
                }
                ratio = high / low - 1.0f;
                if (kind == 1) {
                    threshold = exposure->darkTolerance;
                } else {
                    threshold = exposure->tolerance;
                }
                if (ratio <= threshold) {
                    goto clamp;
                }
            }
        }
    }
    result = mode == 1 ? fallback : current;
clamp:
    if (result < lbl_82057B24) {
        result = lbl_82057B24;
    }
    *out = result;
    return 0;
}
