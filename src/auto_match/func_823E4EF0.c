#include "xdk/vectorintrinsics.h"

typedef struct {
    int team;
    __vector4 position;
    unsigned char left;
    int kicker, pad28, receiver;
    float angle;
    __vector4 origin;
} Corner;

typedef struct {
    char pad[0x48];
    void *formation;
} Map;

typedef struct {
    Map **maps;
    int pad[3];
    int current;
} Team;

typedef struct {
    Team **teams;
} League;

typedef struct {
    char pad[0x11c];
    void *controller;
} Player;

typedef struct {
    char pad[0x50];
    __vector4 position;
} Ball;

typedef struct {
    float x, y, z;
} Angles;

typedef struct {
    char pad[0x2d0];
    __vector4 origin;
    Angles start;
    __vector4 position;
    Angles end;
    __vector4 corners[4];
    float distance, range;
} Controller;

typedef struct {
    Controller *object;
    void *rep;
} Handle;

typedef struct Game {
    void *vtable;
    int pad4;
    League *league;
    void **animators;
    char pad10[0x20];
    Handle *begin, *end;
    char pad38[0xdd8];
    Ball *ball;
    char padE14[0x180];
    int active;
    char padF98[0xf8];
    char slots[14][0x30];
} Game;

extern char lbl_821AC494[];
extern void fn_822ACAD8(void *, const char *, const char *);
extern void fn_822AF138(void *, int);
extern void fn_823D9D60(Game *, int);
extern void fn_823E5848(Corner *, Game *, League *, void *);
extern Player *fn_822ABA88(Map *, int);
extern void fn_823693A0(Game *, Player *);
extern Handle *fn_82522588(Handle *, Handle *);
extern void fn_822315A0(void *);
extern void fn_823695C0(Game *, Player *, int, float, float, int);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline Map *Current(Team *team)
{
    return team->maps[team->current];
}

void fn_823E4EF0(Game *game, Corner *corner)
{
    int side;
    int opposite;
    Team **teams;
    Team *team;
    Team *other;
    __vector4 ballPos;
    Handle *it;

    side = corner->team;
    opposite = side == 0;
    teams = game->league->teams;
    team = teams[side];
    other = teams[opposite];
    if (corner->left) {
        fn_822ACAD8(Current(team)->formation, lbl_821AC494, "leftcornerattack");
        fn_822ACAD8(Current(other)->formation, lbl_821AC494, "leftcornerdefend");
    } else {
        fn_822ACAD8(Current(team)->formation, lbl_821AC494, "rightcornerattack");
        fn_822ACAD8(Current(other)->formation, lbl_821AC494, "rightcornerdefend");
    }
    fn_822AF138(game->animators[side], 3);
    fn_822AF138(game->animators[opposite], 4);
    fn_823D9D60(game, 0);
    fn_823D9D60(game, 1);
    fn_823E5848(corner, game, game->league, game->slots);
    fn_823693A0(game, fn_822ABA88(Current(team), corner->kicker));
    ballPos = game->ball->position;
    for (it = game->begin; it != game->end; ++it) {
        Handle ref;
        Controller *c;
        Angles end = {0.0f, corner->angle + 3.1415927f, 0.0f};
        Angles start = {0.0f, corner->angle, 0.0f};
        __vector4 origin;

        c = fn_82522588(&ref, it)->object;
        origin = corner->origin;
        c->origin = origin;
        c->start = start;
        c->position = ballPos;
        c->end = end;
        c->corners[0] = VectorSet(1.25f, 0.8f, -2.0f, 0.0f);
        c->corners[1] = VectorSet(1.25f, 0.8f, 1.0f, 0.0f);
        c->corners[2] = VectorSet(0.0f, 0.8f, -2.0f, 0.0f);
        c->corners[3] = VectorSet(0.0f, 0.8f, 1.0f, 0.0f);
        c->distance = 23.054f;
        c->range = 3.1415927f;
        if (ref.rep) {
            fn_822315A0(ref.rep);
        }
    }
    fn_823695C0(game, fn_822ABA88(Current(team), corner->receiver), 6, 3.0f, 1.5f, 0);
    game->active = 1;
}
