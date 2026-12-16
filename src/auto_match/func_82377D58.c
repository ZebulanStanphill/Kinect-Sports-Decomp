#include "xdk/vectorintrinsics.h"

typedef struct Entry_82377D58 {
    void **actions;
    char reserved[0xc];
    unsigned int current;
} Entry_82377D58;

typedef struct Entries_82377D58 {
    Entry_82377D58 **first;
} Entries_82377D58;

typedef struct State_82377D58 {
    char reserved[8];
    Entries_82377D58 *entries;
} State_82377D58;

typedef struct Listener_82377D58 Listener_82377D58;

typedef struct ListenerVtable_82377D58 {
    void (*destroy)(Listener_82377D58 *);
    void (*notify)(Listener_82377D58 *, __vector4 position, int downward, int enabled);
} ListenerVtable_82377D58;

struct Listener_82377D58 {
    ListenerVtable_82377D58 *vtable;
};

typedef struct Callback_82377D58 {
    char storage[0x10];
    Listener_82377D58 *implementation;
} Callback_82377D58;

typedef struct Shot_82377D58 {
    int trajectory;
    char reserved[0xa0];
} Shot_82377D58;

typedef struct Ball_82377D58 {
    void *object;
    char reserved004[0x1c];
    __vector4 position;
    __vector4 velocity;
    char reserved040[0x5c];
    int effectActive;
    char reserved0a0[0x14];
    int contact;
    int grounded;
    char reserved0bc[4];
    int moving;
    char reserved0c4[4];
    int timerActive;
    int reboundActive;
    int landed;
    char reserved0d4[8];
    int automatic;
    char reserved0e0[0x38];
    float speed;
    float initialSpeed;
    float travelTime;
    int trajectory;
    char reserved128[0x68];
    __vector4 direction;
    char reserved1a0[0x1604];
    Shot_82377D58 shots[2];
    char reserved18ec[0x844];
    void *action;
    int hits;
    int misses;
    char reserved213c[0xc];
    int actionType;
    char reserved214c[4];
    Callback_82377D58 onLanding;
} Ball_82377D58;

typedef struct BallRef_82377D58 {
    Ball_82377D58 *ball;
    void *owner;
} BallRef_82377D58;

extern void *fn_822ABA88(void *map, unsigned int key);
extern BallRef_82377D58 *fn_823730C0(BallRef_82377D58 *out, State_82377D58 *self, int key);
extern void fn_8237AFE8(Ball_82377D58 *ball, __vector4 position);
extern float fn_82379A60(Ball_82377D58 *ball);
extern void fn_822315A0(void *owner);
extern float lbl_8218E8E8;
extern __declspec(noreturn) void fn_82F63108(void);

void fn_82377D58(State_82377D58 *self, __vector4 position, __vector4 velocity, __vector4 direction,
                 float speed, int ballKey, int index, unsigned int key, float angle)
{
    BallRef_82377D58 reference;
    Ball_82377D58 *ball;
    Shot_82377D58 *shot;
    Entry_82377D58 *entry;
    __vector4 launch;
    __vector4 *ballVelocity;
    float divisor;
    float height;
    int downward;
    Callback_82377D58 *listener;
    __vector4 currentPosition;

    fn_823730C0(&reference, self, ballKey);
    ball = reference.ball;
    shot = ball->shots;
    if (angle >= lbl_8218E8E8)
        shot++;
    ball->trajectory = shot->trajectory;
    fn_8237AFE8(ball, position);
    ballVelocity = &ball->velocity;
    *ballVelocity = velocity;
    ball->direction = direction;
    ball->speed = speed;
    ball->initialSpeed = speed;
    entry = self->entries->first[index];
    ball->action = fn_822ABA88(entry->actions[entry->current], key);
    launch = *ballVelocity;
    ball->hits = 0;
    ball->misses = 0;
    ball->actionType = 17;
    ball->automatic = 0;
    divisor = fn_82379A60(ball);
    height = -launch.y;
    ball->travelTime = height / divisor;

    downward = ballVelocity->z < 0.0f;
    listener = &ball->onLanding;
    currentPosition = ball->position;
    if (!listener->implementation)
        fn_82F63108();
    listener->implementation->vtable->notify(listener->implementation, currentPosition, downward, 1);
    ball->landed = 1;
    ball->contact = 0;
    ball->grounded = 0;
    if (reference.owner)
        fn_822315A0(reference.owner);
}
