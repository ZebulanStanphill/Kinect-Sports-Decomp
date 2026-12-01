typedef struct Range_822F1AB8 {
    char pad0[0x4c];
    float minLow;  /* 0x4C */
    float maxLow;  /* 0x50 */
    float minHigh; /* 0x54 */
    float maxHigh; /* 0x58 */
} Range_822F1AB8;

typedef struct Unit_822F1AB8 {
    char pad0[0x178];
    int mode; /* 0x178 */
} Unit_822F1AB8;

typedef struct Progress_822F1AB8 {
    char pad0[0x10];
    float amount; /* 0x10 */
} Progress_822F1AB8;

typedef struct Ball_822F1AB8 {
    char pad0[0x94];
    float height; /* 0x94 */
} Ball_822F1AB8;

typedef struct Court_822F1AB8 {
    char pad0[0x170];
    float base;  /* 0x170 */
    float scale; /* 0x174 */
} Court_822F1AB8;

typedef struct Game_822F1AB8 {
    char pad0[0x2d8];
    Court_822F1AB8 *court; /* 0x2D8 */
    char pad2DC[4];
    Ball_822F1AB8 *ball; /* 0x2E0 */
} Game_822F1AB8;

typedef struct World_822F1AB8 {
    char pad0[0x1bc];
    Game_822F1AB8 *game; /* 0x1BC */
} World_822F1AB8;

typedef struct Source_822F15F8 {
    char pad0[0xc];
    World_822F1AB8 *world; /* 0x0C */
    Unit_822F1AB8 *unit;   /* 0x10 */
    Range_822F1AB8 *range; /* 0x14 */
    char pad18[8];
    Progress_822F1AB8 *progress; /* 0x20 */
} Source_822F15F8;

typedef union RandomBits_822F1AB8 {
    unsigned int bits;
    float value;
} RandomBits_822F1AB8;

extern unsigned int lbl_83265A28;
extern float lbl_831CD218[];

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

float fn_822F1AB8(Source_822F15F8 *source)
{
    Range_822F1AB8 *range;
    Game_822F1AB8 *game;
    Court_822F1AB8 *court;
    float amount;
    float low;
    float high;
    float t;
    RandomBits_822F1AB8 random;

    switch (source->unit->mode) {
    case 1:
        return 0.0f;
    case 2:
        game = source->world->game;
        court = game->court;
        t = fn_82539560(game->ball->height + court->base, court->scale * lbl_831CD218[35],
                        court->scale * lbl_831CD218[36], 0.0f, 1.0f);
        return (lbl_831CD218[34] - lbl_831CD218[33]) * t + lbl_831CD218[33];
    default:
        range = source->range;
        amount = source->progress->amount;
        low = (range->minHigh - range->minLow) * amount + range->minLow;
        high = (range->maxHigh - range->maxLow) * amount + range->maxLow;
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
        return (high - low) * (random.value - 1.0f) + low;
    }
}
