typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Id_8230C750 {
    int team;   /* 0x00 */
    int player; /* 0x04 */
} Id_8230C750;

typedef struct Entity_8230C750 {
    char pad00[0x28];
    Id_8230C750 id; /* 0x28 */
    char pad30[0x50];
    __vector4 position; /* 0x80 */
} Entity_8230C750;

typedef struct List_8230C750 {
    void **items; /* 0x00 */
    char pad04[0xc];
    int current; /* 0x10 */
} List_8230C750;

typedef struct Player_8230C750 {
    char pad00[0x1c];
    List_8230C750 *states; /* 0x1c */
    char pad20[8];
    Id_8230C750 id; /* 0x28 */
} Player_8230C750;

typedef struct Game_8230C750 {
    char pad000[0xa4];
    void *events; /* 0x0a4 */
    char pad0A8[0x3dc];
    int started; /* 0x484 */
    char pad488[0x30];
    void *announcer; /* 0x4b8 */
    int pad4BC;
    void *replay; /* 0x4c0 */
    char pad4C4[0x554];
    char teams[4]; /* 0xa18 */
} Game_8230C750;

typedef struct Self_8230C750 {
    char pad00[0xc];
    Player_8230C750 *player; /* 0x0c */
    Game_8230C750 *game;     /* 0x10 */
} Self_8230C750;

typedef struct Spawn_8230C750 {
    __vector4 position; /* 0x00 */
    int zero;           /* 0x10 */
    Id_8230C750 id;     /* 0x14 */
    int kind;           /* 0x1c */
} Spawn_8230C750;

typedef struct Options_8230C750 {
    unsigned char first;  /* 0x00 */
    unsigned char second; /* 0x01 */
} Options_8230C750;

extern void fn_8230C220(void *teams, Id_8230C750 *id);
extern Entity_8230C750 *fn_822ABA88(void *map, unsigned int key);
extern void fn_823CDBB0(Game_8230C750 *game, int team, int player, Spawn_8230C750 *spawn,
                        Options_8230C750 *options, int flag);
extern void fn_82508078(void *events, const char *name, int value);
extern void fn_823CC298(void *announcer, int line);
extern void fn_8236C6A0(Game_8230C750 *game, Player_8230C750 *player);

static __forceinline void InitSpawn(Spawn_8230C750 *spawn, const __vector4 *position, int player, int team,
                                    int kind)
{
    spawn->position = *position;
    spawn->kind = kind;
    spawn->zero = 0;
    spawn->id.team = team;
    spawn->id.player = player;
}

void fn_8230C750(Self_8230C750 *self)
{
    int player2 = self->player->id.player;
    Id_8230C750 id;
    Entity_8230C750 *entity;
    Spawn_8230C750 spawn;
    List_8230C750 *states;

    id.team = self->player->id.team;
    id.player = player2;
    fn_8230C220(self->game->teams, &id);
    states = self->player->states;
    entity = fn_822ABA88(states->items[states->current], 6);
    InitSpawn(&spawn, &entity->position, entity->id.player, entity->id.team, 2);
    {
        Options_8230C750 options;
        options.second = 0;
        options.first = 0;
        fn_823CDBB0(self->game, self->player->id.team, self->player->id.player, &spawn, &options, 1);
    }
    if (self->game->started == 0 && self->game->replay == 0) {
        fn_82508078(self->game->events, "kickoff", 0);
    }
    fn_823CC298(self->game->announcer, 7);
    fn_8236C6A0(self->game, self->player);
}
