#include "xdk/vectorintrinsics.h"

typedef struct {
    char pad[0x50];
    __vector4 position, direction;
    int team;
    unsigned char enabled;
} Command;

typedef struct {
    char pad[0xbd0];
    __vector4 position, spin;
    char padBF0[0x40];
    __vector4 velocity;
} Ball;

typedef struct {
    char pad[0xa4];
    float scale;
    char padA8[0x1cc];
    float height;
    char pad278[0x644];
    float factor;
} Dimensions;

typedef struct {
    char pad[0x14];
    Dimensions *dimensions;
    char pad18[0x68];
    __vector4 position;
} Player;

typedef struct {
    void **maps;
    int pad[3];
    int current;
} Team;

typedef struct {
    Team **teams;
} League;

typedef struct {
    unsigned char enabled;
    char pad[0xb];
    unsigned char active;
    char padD[0xb];
    float timer;
} Timer;

typedef struct {
    unsigned char enabled;
    char pad[0x1f];
    unsigned char active;
    char pad21[0x1f];
    float timer;
    char pad44[0xc];
} Track;

typedef struct {
    Timer timer;
    int pad153C;
    Track tracks[4];
} Timers;

typedef struct Game Game;

struct Game {
    int (**vtable)(Game *);
    int pad4;
    League *league;
    char padC[0x4a4];
    void *rules;
    char pad4B4[0xc];
    void *body;
    char pad4C4[0x88c];
    unsigned char flag0, flag1, flag2;
    char padD53[0xbd];
    Ball *ball;
    char padE14[0x70c];
    Timers timers;
};

extern void fn_824FE498(Ball *, __vector4);
extern Player *fn_822ABA88(void *, unsigned int);
extern void fn_823E69D0(Game *, Command *);
extern void fn_823693A0(Game *, Player *);
extern void fn_82369668(Game *, int, int);
extern void fn_823DBB58(void *);

static __forceinline void ResetTimer(Timer *p)
{
    p->enabled = 0;
    p->active = 0;
    p->timer = 0.0f;
}

static __forceinline void ResetTrack(Track *p)
{
    p->enabled = 0;
    p->active = 0;
    p->timer = 0.0f;
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Splat(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 Cross3(__vector4 a, __vector4 b)
{
    __vector4 ayzx = __vpermwi(a, 99);
    __vector4 azxy = __vpermwi(a, 135);
    __vector4 byzx = __vpermwi(b, 99);
    __vector4 bzxy = __vpermwi(b, 135);
    __vector4 product = __vmulfp(ayzx, bzxy);
    return __vnmsubfp(azxy, byzx, product);
}

void fn_823D1138(Game *game, Command *cmd)
{
    Team *team;
    Player *player;
    Dimensions *dims;
    Ball *ball;
    float height;
    __vector4 center, direction, axis;
    Timers *p = &game->timers;
    ResetTimer(&p->timer);
    ResetTrack(&p->tracks[0]);
    ResetTrack(&p->tracks[1]);
    ResetTrack(&p->tracks[3]);
    ResetTrack(&p->tracks[2]);
    if (!cmd->enabled) {
        game->flag2 = 0;
        game->flag0 = 0;
        game->flag1 = 1;
    }
    fn_824FE498(game->ball, cmd->position);
    ball = game->ball;
    ball->position = cmd->direction;
    ball->velocity = __VMXGetReg(77);
    team = game->league->teams[cmd->team];
    player = fn_822ABA88(team->maps[team->current], 0);
    dims = player->dimensions;
    height = dims->factor * dims->height * dims->scale * 0.5f;
    center = __VMXGetReg(72);
    center = __vmaddfp(center, Splat(height), player->position);
    direction = __vsubfp(cmd->position, center);
    direction = Normalize3(direction);
    axis = Cross3(direction, cmd->direction);
    axis = Normalize3(axis);
    game->ball->spin = __vmulfp(axis, Splat(15.0f));
    if (!game->body) {
        fn_823E69D0(game, cmd);
        fn_823693A0(game, 0);
    }
    fn_82369668(game, cmd->team, 0);
    if (!game->vtable[50](game))
        fn_823DBB58(game->rules);
}
