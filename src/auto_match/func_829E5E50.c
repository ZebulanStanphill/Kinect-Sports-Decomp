#include <math.h>

typedef struct Stats_829E5E50 {
    float grid[25]; /* 0x0 */
} Stats_829E5E50;

typedef struct Frame_829E5E50 {
    int pad0;
    Stats_829E5E50 *stats; /* 0x4 */
} Frame_829E5E50;

typedef struct Detector_829E5E50 {
    Frame_829E5E50 *frame; /* 0x0 */
    char pad4[0x2c];
    unsigned int width;  /* 0x30 */
    unsigned int height; /* 0x34 */
    char pad38[0xc];
    float level; /* 0x44 */
} Detector_829E5E50;

typedef struct Integral_829E5E50 Integral_829E5E50;

/* The original loads 0.0f and 2.0f from the standalone __real@ constants (LTCG would pool the
   literals into a based table here); the 0.2f scale is a file constant. */
extern const float zero_829E5E50;
extern const float two_829E5E50;
static const float fifth_829E5E50 = 0.2f;
extern float lbl_82057B94;
extern float fn_829E5AB0(Detector_829E5E50 *self, const Integral_829E5E50 *table, unsigned int count);
extern unsigned char fn_829E5DD0(Detector_829E5E50 *self, float level, float brightness);

int fn_829E5E50(Detector_829E5E50 *self, const Integral_829E5E50 *table, unsigned int count, float reference,
                float tolerance, float *brightnessOut, int *directionOut, int *stateOut)
{
    float brightness;
    float sum;
    float level;
    float floor;
    const float *grid;
    unsigned char changed;
    unsigned char darker;
    unsigned char bright;
    int direction;
    int state;
    int i;

    if (self->frame == 0) {
        return 0x8000FFFF;
    }
    if (count != self->height * self->width) {
        return 0x8000FFFF;
    }
    brightness = fn_829E5AB0(self, table, count);
    changed = fabsf(brightness - reference) > reference * tolerance;
    if (changed) {
        darker = brightness < reference;
        direction = darker ? 3 : 1;
    } else {
        direction = 0;
    }
    sum = zero_829E5E50;
    grid = self->frame->stats->grid;
    for (i = 0; i < 5; i++) {
        sum += grid[i];
    }
    level = sum * fifth_829E5E50;
    if (direction == 2) {
        state = 3;
    } else {
        floor = level < lbl_82057B94 ? lbl_82057B94 : level;
        if (fn_829E5DD0(self, floor, brightness)) {
            state = 0;
        } else {
            bright = brightness / floor > two_829E5E50;
            state = bright ? 2 : 1;
        }
    }
    self->level = level;
    *brightnessOut = brightness;
    *directionOut = direction;
    *stateOut = state;
    return 0;
}
