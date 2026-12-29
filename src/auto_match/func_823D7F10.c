#include "xdk/vectorintrinsics.h"

typedef struct {
    int player, team, otherPlayer, otherTeam, kind;
    unsigned char penalty, awarded;
    __vector4 position;
} Challenge;

typedef struct {
    char pad[0x2c];
    int team;
    char pad30[0xe0];
    void *animator;
} Player;

typedef struct {
    void **members;
    char pad4[12];
    int current;
} Team;

typedef struct {
    Team **teams;
} League;

typedef struct {
    char pad[0x260];
    int level;
    char pad264[0x2c];
    int mode, enabled, pad298;
    float timer;
    int pad2A0, active, pad2A8, pending;
    char pad2B0[0xb4];
    int count, changed;
} Controller;

typedef struct {
    Controller *object;
    void *rep;
} Handle;

typedef struct {
    float time;
    int pad[2];
} Cooldown;

typedef struct {
    char pad[0x4c];
    int fouls;
    char pad50[0x34];
} Stats;

typedef struct {
    char pad[8];
    League *league;
    void **animators;
    char pad10[0x20];
    Handle *begin, *end;
    char pad38[0x6c];
    void *audio;
    char padA8[0x2cc];
    Cooldown timers[14];
    char pad41C[0x9c];
    void *clock;
    Stats *stats;
    void *body;
    char pad4C4[0x88c];
    unsigned char flag0, flag1, flag2;
    char padD53[0x18d];
    int focus, target;
    char padEE8[0x10];
    int restart;
    float duration;
    char padF00[0x124];
    float delay;
    int delayState;
} Game;

extern float lbl_831D18A8[];
extern void fn_823CC298(void *, int);
extern Player *fn_822ABA88(void *, int);
extern void fn_822AF138(void *, int);
extern void fn_82508078(void *, const char *, int);
extern void fn_8236B008(Game *, int, __vector4);
extern void fn_8236B8B0(Game *, int, int);
extern void fn_82359698(Game *, int);
extern Handle *fn_82522588(Handle *, Handle *);
extern void fn_822315A0(void *);

static __forceinline Player *GetPlayer(Game *game, int team, int index)
{
    Team *t = game->league->teams[team];
    return fn_822ABA88(t->members[t->current], index);
}

static __forceinline void SetRestart(Game *game, Challenge *event, int restart)
{
    Player *other = GetPlayer(game, event->otherTeam, event->otherPlayer);
    Player *player = GetPlayer(game, event->team, event->player);
    fn_822AF138(game->animators[other->team], 6);
    fn_822AF138(game->animators[player->team], 6);
    fn_822AF138(other->animator, 6);
    fn_822AF138(player->animator, 7);
    {
        float duration = lbl_831D18A8[0x23c / 4];
        game->restart = restart;
        game->duration = duration;
    }
    game->delayState = 2;
    game->delay = 0.5f;
}

static __forceinline void Announce(Game *game, const char *cue)
{
    if (!game->body)
        fn_82508078(game->audio, cue, 0);
}

void fn_823D7F10(Game *game, Challenge *event)
{
    Handle *it;
    Stats *stats;
    switch (event->kind) {
    case 1:
        game->timers[event->otherTeam * 7 + event->otherPlayer].time = lbl_831D18A8[0x120 / 4];
        fn_823CC298(game->clock, 16);
        break;
    case 2:
        game->timers[event->team * 7 + event->player].time = lbl_831D18A8[0x120 / 4];
        break;
    case 3:
        stats = game->stats;
        stats[event->otherTeam].fouls++;
        if (event->penalty) {
            int team = event->otherTeam;
            game->target = -1;
            game->focus = team;
            fn_823CC298(game->clock, 18);
            SetRestart(game, event, 10);
            if (event->awarded)
                Announce(game, "awardpenalty");
            else
                Announce(game, "badchallenge");
            fn_8236B8B0(game, event->otherTeam, 7);
        } else {
            fn_8236B008(game, event->otherTeam, event->position);
            SetRestart(game, event, 9);
            fn_823CC298(game->clock, 19);
            if (event->awarded)
                Announce(game, "awardfreekick");
            else
                Announce(game, "badchallenge");
            fn_8236B8B0(game, event->otherTeam, 6);
        }
        game->flag1 = 0;
        game->flag2 = 0;
        game->flag0 = 0;
        fn_82359698(game, 15);
        for (it = game->begin; it != game->end; ++it) {
            Handle ref;
            Controller *c = fn_82522588(&ref, it)->object;
            c->active = 0;
            if (c->mode != 20) {
                if (c->mode == 5 || c->mode == 17)
                    c->changed = 1;
                c->timer = 0.0f;
                c->count = 0;
                c->mode = 20;
                c->pending = 0;
            }
            c->enabled = 1;
            c->level = c->level >= 2 ? c->level : 2;
            if (ref.rep)
                fn_822315A0(ref.rep);
        }
        break;
    }
}
