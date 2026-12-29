#include "xdk/vectorintrinsics.h"

typedef struct {
    char pad[0x50];
    __vector4 position, direction, rebound;
    int team;
} Command;

typedef struct {
    char pad[0xbd0];
    __vector4 position;
    char padBE0[0x50];
    __vector4 velocity;
} Ball;

typedef struct {
    char pad[8];
    int postHits;
    char padC[0x78];
} Stats;

typedef struct {
    char pad[0x28];
    void *name;
} Event;

typedef struct {
    Event *event;
    void *rep;
} Entry;

typedef struct {
    Entry *begin, *end;
} Events;

typedef struct {
    int pad;
    __vector4 *center;
} Field;

typedef struct {
    char pad[0x1c];
    Field *field;
    char pad20[0x84];
    void *audio;
    Events *events;
    char padAC[0x370];
    int state;
    /* The volatile fields preserve both index reads before the state comparison. */
    volatile int current, target;
    float elapsed;
    char pad42C[0x8c];
    void *clock;
    Stats *stats;
    void *body;
    char pad4C4[0x94c];
    Ball *ball;
} Game;

typedef struct Callback Callback;

struct Callback {
    void (**vtable)(Callback *, Entry *);
    Game *game;
    char pad[8];
    Callback *object;
};

extern void (*lbl_821B6284[])(Callback *, Entry *);
extern void fn_824FE498(Ball *, __vector4);
extern void fn_823E69D0(Game *, Command *);
extern void fn_823693A0(Game *, void *);
extern void fn_8236A6E8(Game *, int, __vector4, __vector4);
extern void fn_8236A360(Game *, int, __vector4, __vector4);
extern int fn_824C97F0(void *, const char *);
extern __declspec(noreturn) void fn_82F63108(void);
extern void fn_82359C18(Callback *);
extern void fn_82508078(void *, const char *, int);
extern void fn_823CC298(void *, int);
extern void fn_8236BCD8(Game *);

void fn_823D0DD8(Game *game, Command *cmd)
{
    __vector4 center;
    const char *name;
    Callback callback;
    Entry *it, *end;
    int state;

    int index = cmd->team;
    if (index != -1) {
        Stats *stats = game->stats;
        stats[index].postHits++;
    }
    if (!game->body) {
        Ball *ball;
        fn_824FE498(game->ball, cmd->position);
        ball = game->ball;
        ball->position = cmd->rebound;
        ball->velocity = __VMXGetReg(77);
    }
    if (!game->body) {
        fn_823E69D0(game, cmd);
        fn_823693A0(game, 0);
    }
    fn_8236A6E8(game, 5, cmd->position, cmd->direction);
    fn_8236A360(game, 5, cmd->position, cmd->direction);
    center = *game->field->center;
    name = cmd->position.z > center.z ? "HitGoalPost1" : "HitGoalPost2";
    callback.vtable = lbl_821B6284;
    callback.game = game;
    callback.object = &callback;
    end = game->events->end;
    for (it = game->events->begin; it != end; ++it) {
        if (fn_824C97F0(it->event->name, name)) {
            Callback *object = callback.object;
            if (!object)
                fn_82F63108();
            object->vtable[1](object, it);
        }
    }
    fn_82359C18(&callback);
    state = game->state;
    if ((state == 2 || state == 8 || state == 9 || state == 6 || state == 7) && !game->body) {
        fn_82508078(game->audio, "reboundwoodwork", 0);
        fn_823CC298(game->clock, 21);
    }
    if (!game->body) {
        int target = game->target, current = game->current;
        if (game->state != 4 || target != current) {
            game->state = 4;
            game->elapsed = 0.0f;
        }
    }
    fn_8236BCD8(game);
}
