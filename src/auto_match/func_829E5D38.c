typedef struct Stats_829E5D38 {
    float grid[25]; /* 0x0 */
} Stats_829E5D38;

typedef struct Frame_829E5D38 {
    int pad0;
    Stats_829E5D38 *stats; /* 0x4 */
} Frame_829E5D38;

typedef struct Detector_829E5D38 {
    Frame_829E5D38 *frame; /* 0x0 */
    char pad4[0x40];
    float level; /* 0x44 */
} Detector_829E5D38;

/* The original loads 0.0f from the standalone __real@00000000 constant (LTCG would pool a literal
   into a based table here); the 0.2f scale is a file constant. */
extern const float zero_829E5D38;
static const float fifth_829E5D38 = 0.2f;

extern unsigned char fn_829E5BC0(Detector_829E5D38 *self, float level);

int fn_829E5D38(Detector_829E5D38 *self, int *ready, int *state)
{
    float sum;
    float level;
    int i;
    const float *grid;
    unsigned char busy;

    if (self->frame == 0) {
        return 0x8000FFFF;
    }
    sum = zero_829E5D38;
    grid = self->frame->stats->grid;
    for (i = 0; i < 5; i++) {
        sum += grid[i];
    }
    level = sum * fifth_829E5D38;
    busy = fn_829E5BC0(self, level);
    self->level = level;
    *ready = busy == 0;
    *state = 4;
    return 0;
}
