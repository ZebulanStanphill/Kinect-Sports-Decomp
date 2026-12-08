#include <math.h>
#include <string.h>

typedef struct Config_82E6C440 {
    unsigned char pad00[0x38];
    int maxLevel; /* 0x38 */
} Config_82E6C440;

typedef struct Encoder_82E6C440 {
    Config_82E6C440 *config; /* 0x0000 */
    unsigned char pad0004[0x77c4 - 0x4];
    int overflow;  /* 0x77c4 */
    int stepIndex; /* 0x77c8 */
} Encoder_82E6C440;

typedef struct Channel_82E6C440 {
    unsigned char pad00[0x24];
    int count; /* 0x24 */
    unsigned char pad28[0x90 - 0x28];
    float *output; /* 0x90 */
    unsigned int pad94;
    float *weights; /* 0x98 */
} Channel_82E6C440;

typedef struct Block_82E6C440 {
    Channel_82E6C440 *channel; /* 0x00 */
    unsigned char pad04[0x5c - 0x4];
    float *coefficients; /* 0x5c */
    unsigned char pad60[0xb8 - 0x60];
    int *codes; /* 0xb8 */
    int *runs;  /* 0xbc */
    unsigned char padc0[0xd4 - 0xc0];
    int hasLevels; /* 0xd4 */
} Block_82E6C440;

extern const float lbl_83248A10[];

#define ROUND_82E6C440(x) ((x) < 0.0f ? (int)((x) - 0.5f) : (int)((x) + 0.5f))

int fn_82E6C440(Encoder_82E6C440 *self, Block_82E6C440 *block)
{
    float *coefficients = block->coefficients;
    Channel_82E6C440 *channel = block->channel;
    int count = channel->count;
    int stepIndex = self->stepIndex;
    int *runs;
    int *codes;
    float *weights;
    float *output;
    int remaining;
    int maxLevel;
    float step;
    float half;
    float inverse;
    float upper;
    int pos;
    int hasLevels;
    int used;
    int run;
    int pending;
    int index;
    float magnitude;
    float value;
    float scaled;
    int sign;
    int code;
    int level;

    if (stepIndex > 0x101) {
        stepIndex = 0x101;
    }
    runs = block->runs;
    output = channel->output;
    codes = block->codes;
    weights = channel->weights;
    remaining = runs[-1];
    step = lbl_83248A10[stepIndex];
    maxLevel = self->config->maxLevel;
    pos = 0;
    half = step * 0.5f;
    inverse = 1.0f / step;
    run = 0;
    hasLevels = 0;
    used = 0;
    upper = half + step;
    memset(output, 0, count * sizeof(float));
    if (remaining > 0) {
        do {
            index = *runs + pos;
            run += *runs;
            runs += 2;
            remaining -= 2;
            if (index >= count) {
                goto flush;
            }
            value = coefficients[index];
            magnitude = (float)fabs(value);
            if (magnitude < half) {
                pending = 1;
                run++;
            } else {
                if (magnitude < upper) {
                    if (!(value > 0.0f)) {
                        sign = 0;
                        output[index] = weights[index] * -step;
                    } else {
                        output[index] = weights[index] * step;
                        sign = 0x80000000;
                    }
                    code = sign | 1;
                } else {
                    sign = value > 0.0f ? 0x80000000 : 0;
                    magnitude = magnitude * inverse;
                    level = ROUND_82E6C440(magnitude);
                    if (level > maxLevel) {
                        self->overflow = 1;
                        return 0;
                    }
                    scaled = weights[index] * step;
                    output[index] = (sign ? (float)level : (float)-level) * scaled;
                    code = level | sign;
                }
                hasLevels = 1;
                codes[used++] = run;
                codes[used++] = code;
                run = 0;
                pending = 0;
            }
            pos = index + 1;
        } while (remaining > 0);
        if (pending) {
flush:
            codes[used++] = run;
            codes[used++] = 0;
        }
    }
    block->hasLevels = hasLevels;
    codes[-1] = used;
    return 0;
}
