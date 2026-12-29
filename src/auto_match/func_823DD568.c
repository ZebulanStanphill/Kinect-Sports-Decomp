typedef struct {
    char pad[0x200];
    int reset;
} Player;

typedef struct {
    int pad[2];
    unsigned int size;
} Map;

typedef struct {
    Map **maps;
    int pad[3];
    int index;
} Team;

typedef struct {
    Team **teams;
    char pad4[0x8db4 - 4];
    int slots[14];
} League;

typedef struct {
    char pad[0x28];
    int id;
} Member;

typedef struct {
    Member **begin, **end;
} Members;

typedef struct {
    char pad[8];
    League *league;
    char padC[0x14];
    Members **members;
    char pad24[0x450];
    float limit;
    int pad478;
    float time;
    char pad480[0x9c0];
    float bonus;
    char padE44[0xa4];
    int team, player;
} Game;

typedef struct {
    char pad[8];
    Game *game;
    char padC[0xcc];
    int state;
    float timer;
    int padE0, count;
    char padE8[0x188];
    int active;
} Context;

typedef struct {
    char pad[0x114];
    int selected;
} Hud;

extern float lbl_831D18A8[];
extern Player *fn_822ABA88(Map *, unsigned int);
extern Hud *fn_8249ABC0(void);

void fn_823DD568(Context *self)
{
    Game *game = self->game;
    League *league;
    int offset, i, player;
    unsigned int j;
    Members *members;
    Member *first;
    self->state = 0;
    self->count = 0;
    self->active = 0;
    self->timer = 0.0f;
    if (game->time < game->limit) {
        game->bonus += 5.0f;
        if (game->bonus > lbl_831D18A8[0x12c / 4])
            game->bonus = lbl_831D18A8[0x12c / 4];
    }
    league = game->league;
    offset = game->team == 0 ? 0 : 7;
    {
        int selected = game->player + offset;
        league->slots[2] = offset;
        league->slots[0] = selected;
    }
    i = 0;
    player = 0;
    do {
        if (i == 0 || i == 2) {
            ++i;
        } else if (player != game->player && player != 0) {
            league->slots[i] = player + offset;
            ++player;
            ++i;
        } else {
            ++player;
        }
    } while (i < 7);
    offset = game->team == 1 ? 0 : 7;
    league->slots[i++] = offset + 1;
    league->slots[i++] = offset;
    league->slots[i++] = offset + 2;
    league->slots[i++] = offset + 3;
    league->slots[i++] = offset + 4;
    league->slots[i++] = offset + 5;
    league->slots[i++] = offset + 6;
    for (i = 0; i < 2; ++i) {
        Team *team = league->teams[i];
        for (j = 0; j < team->maps[team->index]->size; ++j)
            fn_822ABA88(team->maps[team->index], j)->reset = 0;
    }
    first = 0;
    members = game->members[game->team];
    if (members->end - members->begin)
        first = *members->begin;
    if (members->end - members->begin) {
        int id = first->id;
        fn_8249ABC0()->selected = id;
    }
}
