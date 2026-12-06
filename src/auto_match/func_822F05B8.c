typedef struct Unit_822F05B8 {
    char pad0[0x178];
    int mode; /* 0x178 */
} Unit_822F05B8;

typedef struct Ball_822F05B8 {
    char pad0[0x94];
    float height; /* 0x94 */
} Ball_822F05B8;

typedef struct Court_822F05B8 {
    char pad0[0x170];
    float base;  /* 0x170 */
    float scale; /* 0x174 */
} Court_822F05B8;

typedef struct Game_822F05B8 {
    char pad0[0x2d8];
    Court_822F05B8 *court; /* 0x2d8 */
    char pad2dc[4];
    Ball_822F05B8 *ball; /* 0x2e0 */
} Game_822F05B8;

typedef struct Sound_822F05B8 {
    char pad0[0x110];
    void *voice; /* 0x110 */
} Sound_822F05B8;

typedef struct Audio_822F05B8 {
    char pad0[0xc];
    Sound_822F05B8 *sound; /* 0x0c */
} Audio_822F05B8;

typedef struct World_822F05B8 {
    char pad000[0x24];
    int replay; /* 0x024 */
    char pad028[0x118 - 0x28];
    Audio_822F05B8 *audio; /* 0x118 */
    char pad11c[0x1bc - 0x11c];
    Game_822F05B8 *game; /* 0x1bc */
} World_822F05B8;

typedef struct Player_822F05B8 {
    char pad000[0x114];
    int serving; /* 0x114 */
    char pad118[0x124 - 0x118];
    int returning; /* 0x124 */
} Player_822F05B8;

typedef struct Self_822F05B8 {
    char pad00[0xc];
    World_822F05B8 *world; /* 0x0c */
    Unit_822F05B8 *unit;   /* 0x10 */
    char pad14[0x24 - 0x14];
    Player_822F05B8 *player; /* 0x24 */
    int active;              /* 0x28 */
} Self_822F05B8;

extern float lbl_831CD218[];

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern int fn_822F01F8(Self_822F05B8 *self);
extern void fn_827F6370(void *voice, float value);

int fn_822F05B8(Self_822F05B8 *self)
{
    int result = 0;
    World_822F05B8 *world = self->world;
    Game_822F05B8 *game;
    Court_822F05B8 *court;
    float t;

    if (world->replay != 0) {
        if (self->active == 0) {
            self->active = self->player->serving != 0 || self->player->returning != 0;
        }
        result = fn_822F01F8(self);
    } else if (self->unit->mode == 2) {
        game = world->game;
        court = game->court;
        t = fn_82539560(game->ball->height + court->base, court->scale * lbl_831CD218[31],
                        court->scale * lbl_831CD218[32], 0.0f, 1.0f);
        fn_827F6370(world->audio->sound->voice, (lbl_831CD218[30] - lbl_831CD218[29]) * t + lbl_831CD218[29]);
    }
    return result;
}
