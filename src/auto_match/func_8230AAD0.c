typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct PlayerList_8230AAD0 {
    void **teams; /* 0x00 */
    char pad4[0xC];
    int current; /* 0x10 */
} PlayerList_8230AAD0;

typedef struct Round_8230AAD0 {
    char pad0[0x1C];
    PlayerList_8230AAD0 *players; /* 0x1c */
    char pad20[4];
    int saved;  /* 0x24 */
    int team;   /* 0x28 */
    int player; /* 0x2c */
    char pad30[0x50];
    __vector4 ballPosition; /* 0x80 */
} Round_8230AAD0;

typedef struct Keeper_8230AAD0 {
    char pad0[0x138];
    char reaction[0x10]; /* 0x138 */
} Keeper_8230AAD0;

typedef struct Game_8230AAD0 {
    char pad0[0xA4];
    void *sounds; /* 0xa4 */
    char padA8[0x4B8 - 0xA8];
    void *crowd; /* 0x4b8 */
    char pad4BC[4];
    void *celebration; /* 0x4c0 */
    char pad4C4[0x990 - 0x4C4];
    Keeper_8230AAD0 *keeper; /* 0x990 */
} Game_8230AAD0;

typedef struct Save_8230AAD0 {
    char pad0[0xC];
    Round_8230AAD0 *round; /* 0xc */
    Game_8230AAD0 *game;   /* 0x10 */
} Save_8230AAD0;

/* Visitor that finds the player nearest to the ball. */
typedef struct NearestFinder_8230AAD0 {
    const void *vtable;    /* 0x00 */
    Round_8230AAD0 *round; /* 0x04 */
    char pad8[8];
    __vector4 position; /* 0x10 */
    float bestDistance; /* 0x20 */
    void *nearest;      /* 0x24 */
} NearestFinder_8230AAD0;

typedef struct Replay_8230AAD0 {
    char pad0[0x70];
    int enabled; /* 0x70 */
} Replay_8230AAD0;

extern const char lbl_821AC4A4[];
extern const char lbl_821AC4AC[];
extern Replay_8230AAD0 lbl_831D18A8;
extern void *lbl_83276554;

extern void fn_8236BCD8(Game_8230AAD0 *game);
extern void fn_822ABBF0(void *team, NearestFinder_8230AAD0 *visitor);
extern void fn_8236A880(Game_8230AAD0 *game, int player, int mode);
extern void fn_823D2898(Keeper_8230AAD0 *keeper, Round_8230AAD0 *round, void *reaction);
extern int fn_823695C0(Game_8230AAD0 *game, void *player, int cue, float volume, float cooldown, int arg);
extern void fn_82508078(void *sink, const char *name, int flags);
extern void fn_823CC298(void *crowd, int event);
extern void fn_82263E68(void *replay, unsigned char saved, int player, int team, __vector4 position,
                        __vector4 target);

static __forceinline void PlaySaveSound(Game_8230AAD0 *game)
{
    if (game->celebration == 0)
        fn_82508078(game->sounds, "keepersave", 0);
}

void fn_8230AAD0(Save_8230AAD0 *self, int caught, __vector4 position, __vector4 target)
{
    NearestFinder_8230AAD0 finder;
    void *nearest;
    Keeper_8230AAD0 *keeper;
    Round_8230AAD0 *round;
    void *team;

    fn_8236BCD8(self->game);
    team = self->round->players->teams[self->round->players->current];
    finder.vtable = lbl_821AC4AC;
    finder.round = self->round;
    finder.position = self->round->ballPosition;
    finder.nearest = 0;
    finder.bestDistance = 3.402823466e+38f;
    fn_822ABBF0(team, &finder);
    finder.vtable = lbl_821AC4A4;
    nearest = finder.nearest;
    round = self->round;
    if (round->saved != 0) {
        if (caught != 0)
            fn_8236A880(self->game, self->round->player, 5);
        else
            fn_8236A880(self->game, self->round->player, 6);
        keeper = self->game->keeper;
        if (keeper->reaction != 0)
            fn_823D2898(keeper, self->round, keeper->reaction);
    }
    if (nearest != 0)
        fn_823695C0(self->game, nearest, 1, 3.0f, 1.5f, 0);
    if (self->game->celebration == 0) {
        PlaySaveSound(self->game);
        fn_823CC298(self->game->crowd, 0x16);
    }
    if (lbl_831D18A8.enabled != 0)
        fn_82263E68(lbl_83276554, self->round->saved != 0, self->round->player, self->round->team, position,
                    target);
}
