typedef struct Range_82454228 {
    float min;
    float max;
} Range_82454228;

typedef struct Tuning_82454228 {
    char pad00[0x14];
    Range_82454228 normal;
    char pad1c[8];
    Range_82454228 alternate;
} Tuning_82454228;

typedef struct Modes_82454228 {
    unsigned int mode;
    Tuning_82454228 *mode0;
    Tuning_82454228 *mode1;
    Tuning_82454228 *mode2;
    Tuning_82454228 *mode3;
} Modes_82454228;

typedef struct Config_82454228 {
    char pad00[0x208];
    Modes_82454228 *modes;
} Config_82454228;

typedef struct Owner_82454228 {
    char pad00[0x40];
    Config_82454228 *config;
} Owner_82454228;

typedef struct Context_82454228 {
    char pad00[4];
    Owner_82454228 *owner;
} Context_82454228;

typedef struct State_82454228 {
    char pad00[0x40];
    Context_82454228 *context;
} State_82454228;

typedef struct PlayerData_82454228 {
    char pad00[0x24];
    int alternate;
} PlayerData_82454228;

typedef struct Player_82454228 {
    char pad00[0x1a0];
    PlayerData_82454228 *data;
} Player_82454228;

typedef struct Timing_82454228 {
    char pad00[8];
    Range_82454228 normal;
    Range_82454228 alternate;
} Timing_82454228;

extern Timing_82454228 *fn_82436C08(State_82454228 *state);
extern const float lbl_821CA45C[2];
extern int lbl_831D37A4;
extern unsigned int lbl_83265A28;

typedef union RandomBits_82454228 {
    unsigned int bits;
    float value;
} RandomBits_82454228;

static __forceinline unsigned int Next_82454228(unsigned int state)
{
    return state * 1664525u + 1013904223u;
}

static __forceinline unsigned int FloatBits_82454228(unsigned int state)
{
    return (state & 0x007fffff) | 0x3f800000;
}

int *fn_82454228(int *result, State_82454228 *self, const Player_82454228 *player)
{
    Timing_82454228 *timing = fn_82436C08(self);
    Modes_82454228 *modes = self->context->owner->config->modes;
    Tuning_82454228 *tuning = 0;
    int alternate;
    const Range_82454228 *chance;
    const Range_82454228 *delay;
    float chanceValue;
    float roll;
    float sample;
    unsigned int state;
    RandomBits_82454228 bits;
    switch (modes->mode) {
    case 0:
        tuning = modes->mode0;
        break;
    case 1:
        tuning = modes->mode1;
        break;
    case 2:
        tuning = modes->mode2;
        break;
    case 3:
        tuning = modes->mode3;
        break;
    }
    alternate = player->data->alternate;
    chance = alternate ? &tuning->alternate : &tuning->normal;
    delay = alternate ? &timing->alternate : &timing->normal;
    state = Next_82454228(lbl_83265A28);
    lbl_83265A28 = Next_82454228(state);
    bits.bits = FloatBits_82454228(state);
    sample = bits.value - lbl_821CA45C[1];
    bits.bits = FloatBits_82454228(lbl_83265A28);
    chanceValue = (chance->max - chance->min) * sample + chance->min;
    roll = (bits.value - lbl_821CA45C[1]) * 100.0f;
    if (roll < chanceValue) {
        *result = lbl_831D37A4;
    } else {
        lbl_83265A28 = Next_82454228(lbl_83265A28);
        bits.bits = FloatBits_82454228(lbl_83265A28);
        sample = bits.value - lbl_821CA45C[1];
        *result = (int)(((delay->max - delay->min) * sample + delay->min) * 100.0f);
    }
    return result;
}
