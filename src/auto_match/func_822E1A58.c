typedef struct Flags_822E1A58 {
    char pad0[0x1d4];
    unsigned char active1d4;
    char pad1d5[0x254 - 0x1d5];
    unsigned char active254;
} Flags_822E1A58;

typedef struct Entry_822E1A58 {
    char pad0[0x10];
    int isHome;
} Entry_822E1A58;

typedef struct Table_822E1A58 {
    Entry_822E1A58 **entries;
    char pad4[0xc];
    int current;
} Table_822E1A58;

typedef struct Game_822E1A58 {
    char pad0[0x1c];
    Table_822E1A58 *table;
    char pad20[4];
    int state24;
    char pad28[0x118 - 0x28];
    Flags_822E1A58 *flags;
    char pad11c[0x270 - 0x11c];
    int f270;
    char pad274[0x2e0 - 0x274];
    int mode;
} Game_822E1A58;

typedef struct Sides_822E1A58 {
    void **pair;
} Sides_822E1A58;

typedef struct Players_822E1A58 {
    char pad0[8];
    Sides_822E1A58 *sides;
} Players_822E1A58;

typedef struct Result_822E1A58 {
    char pad0[0x28];
    int value;
} Result_822E1A58;

typedef struct Self_822E1A58 {
    char pad0[0x10];
    Players_822E1A58 *players;
    Game_822E1A58 *game;
    char pad18[0x2c - 0x18];
    float delay;
    int kind;
    char pad34[4];
    int f38;
    char pad3c[4];
    float f40;
    int value;
    int f48;
    char pad4c[0x54 - 0x4c];
    float f54;
    char sub58[4];
} Self_822E1A58;

extern unsigned int lbl_83265A28;
extern float lbl_831CD458[];
extern float lbl_821CA45C[];
extern int lbl_831DCD58[];
extern void fn_822E2D18(Self_822E1A58 *self, int arg);
extern int fn_822CFA38(Game_822E1A58 *game, int arg);
extern unsigned int fn_822AA7E0(void *player);
extern Result_822E1A58 *fn_822AA770(void *player);
extern Result_822E1A58 *fn_822D14B8(Self_822E1A58 *self);
extern void fn_822CF300(Game_822E1A58 *game, int arg);
extern void fn_822E2E30(void *sub);

static __forceinline float RandRange_822E1A58(float lo, float hi)
{
    union {
        unsigned int u;
        float f;
    } cv;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    cv.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return (hi - lo) * (cv.f - lbl_821CA45C[1]) + lo;
}

void fn_822E1A58(Self_822E1A58 *self)
{
    int kind;
    unsigned int type;
    void *player;
    Result_822E1A58 *result;
    Table_822E1A58 *table;
    void **pair;
    int value;
    Flags_822E1A58 *flags;

    self->delay = RandRange_822E1A58(lbl_831CD458[0], lbl_831CD458[1]);
    self->f38 = -1;
    fn_822E2D18(self, 1);
    flags = self->game->flags;
    flags->active1d4 = 0;
    flags->active254 = 0;
    kind = self->game->mode;
    if (kind >= 0x18 || lbl_831DCD58[kind] != 0) {
        if (fn_822CFA38(self->game, 6) != 0)
            kind = 0;
        else
            kind = (fn_822CFA38(self->game, 5) == 0) + 1;
    }
    self->kind = kind;
    if (kind == 0) {
        table = self->game->table;
        pair = self->players->sides->pair;
        if (table->entries[table->current]->isHome == 0)
            player = pair[1];
        else
            player = pair[0];
        type = fn_822AA7E0(player);
        if (type == 1) {
            result = fn_822AA770(player);
            if (result != 0)
                goto have_result;
        } else if (type == 2) {
            lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
            value = (int)lbl_83265A28 > 0;
            goto store;
        }
    }
    result = fn_822D14B8(self);
have_result:
    value = result->value;
store:
    self->value = value;
    self->f48 = 1;
    self->f54 = 0.0f;
    self->game->f270 = 0;
    if (self->game->state24 == 0)
        fn_822CF300(self->game, 5);
    fn_822E2E30(self->sub58);
    self->f40 = 0.0f;
}
