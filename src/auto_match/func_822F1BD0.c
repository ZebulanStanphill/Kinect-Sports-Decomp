typedef struct Unit_822F1BD0 {
    char pad0[0x178];
    int mode; /* 0x178 */
} Unit_822F1BD0;


typedef struct Ball_822F1BD0 {
    char pad0[0x94];
    float height; /* 0x94 */
} Ball_822F1BD0;

typedef struct Court_822F1BD0 {
    char pad0[0x170];
    float base;  /* 0x170 */
    float scale; /* 0x174 */
} Court_822F1BD0;

typedef struct Game_822F1BD0 {
    char pad0[0x2d8];
    Court_822F1BD0 *court; /* 0x2D8 */
    char pad2DC[4];
    Ball_822F1BD0 *ball; /* 0x2E0 */
} Game_822F1BD0;

typedef struct World_822F1BD0 {
    char pad0[0x1bc];
    Game_822F1BD0 *game; /* 0x1BC */
} World_822F1BD0;

typedef struct Rater_822F1BD0 Rater_822F1BD0;
typedef struct RaterVtbl_822F1BD0 {
    void *pad0[4];
    float (*Rate)(Rater_822F1BD0 *self); /* 0x10 */
} RaterVtbl_822F1BD0;
struct Rater_822F1BD0 {
    RaterVtbl_822F1BD0 *vt;
};

typedef struct Rep_822F1BD0 Rep_822F1BD0;
typedef struct SharedPtr_822F1BD0 {
    Rater_822F1BD0 *ptr;
    Rep_822F1BD0 *rep;
} SharedPtr_822F1BD0;

typedef struct Source_822F1BD0 {
    char pad0[0xc];
    World_822F1BD0 *world; /* 0x0C */
    Unit_822F1BD0 *unit;   /* 0x10 */
    char pad14[4];
    void *rater; /* 0x18 weak pointer */
} Source_822F1BD0;

typedef union RandomBits_822F1BD0 {
    unsigned int bits;
    float value;
} RandomBits_822F1BD0;

extern unsigned int lbl_83265A28;
extern float lbl_831CD218[];

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern SharedPtr_822F1BD0 *fn_822F9B78(SharedPtr_822F1BD0 *out, void *weak);
extern void fn_822315A0(Rep_822F1BD0 *rep);

static __forceinline float Random(void)
{
    RandomBits_822F1BD0 random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return random.value - 1.0f;
}

static __forceinline float Ramp(Game_822F1BD0 *game, float low, float high)
{
    return fn_82539560(game->ball->height + game->court->base, game->court->scale * low,
                       game->court->scale * high, 0.0f, 1.0f);
}

float fn_822F1BD0(Source_822F1BD0 *source)
{
    Game_822F1BD0 *game;
    float first;
    float second;
    SharedPtr_822F1BD0 sp;
    Rater_822F1BD0 *rater;
    float result;

    switch (source->unit->mode) {
    case 1:
        return 0.0f;
    case 2:
        game = source->world->game;
        first = Ramp(source->world->game, lbl_831CD218[51], lbl_831CD218[52]);
        second = Ramp(source->world->game, lbl_831CD218[55], lbl_831CD218[56]);
        if (Random() <= (lbl_831CD218[50] - lbl_831CD218[49]) * first + lbl_831CD218[49]) {
            if (Random() <= (lbl_831CD218[54] - lbl_831CD218[53]) * second + lbl_831CD218[53]) {
                return 1.0f;
            }
            return -1.0f;
        }
        return 0.0f;
    default:
        rater = fn_822F9B78(&sp, source->rater)->ptr;
        result = rater->vt->Rate(rater);
        if (sp.rep != 0) {
            fn_822315A0(sp.rep);
        }
        return result;
    }
}
