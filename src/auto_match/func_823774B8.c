#include "xdk/vectorintrinsics.h"

typedef struct Entry_823774B8 {
    void **actions;
    char reserved[0xc];
    unsigned int current;
} Entry_823774B8;

typedef struct Entries_823774B8 {
    Entry_823774B8 **first;
} Entries_823774B8;

typedef struct State_823774B8 {
    char reserved[8];
    Entries_823774B8 *entries;
} State_823774B8;

typedef struct Ball_823774B8 {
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
    char reserved1a0[0x1f90];
    void *action;
    int hits;
    int misses;
    char reserved213c[0xc];
    int actionType;
} Ball_823774B8;

typedef struct BallRef_823774B8 {
    Ball_823774B8 *ball;
    void *owner;
} BallRef_823774B8;

extern void *fn_822ABA88(void *map, unsigned int key);
extern BallRef_823774B8 *fn_823730C0(BallRef_823774B8 *out, State_823774B8 *self);
extern void fn_8237AFE8(Ball_823774B8 *ball, __vector4 position);
extern float fn_82379A60(Ball_823774B8 *ball);
extern void fn_822315A0(void *owner);
extern float lbl_8218E8E8;
extern void fn_825275B0(void *object);

void fn_823774B8(State_823774B8 *self, __vector4 position, __vector4 velocity,
                 __vector4 direction, float speed, int value, int index, unsigned int key,
                 float angle)
{
    Entry_823774B8 *entry = self->entries->first[index];
    void *action = fn_822ABA88(entry->actions[entry->current], key);
    BallRef_823774B8 reference;
    Ball_823774B8 *ball;
    int *trajectory;
    __vector4 launch;
    __vector4 *ballVelocity;
    float divisor;

    fn_823730C0(&reference, self);
    ball = reference.ball;
    if (ball->effectActive != 0) {
        fn_825275B0(ball->object);
        ball->effectActive = 0;
    }

    trajectory = (int *)((char *)ball + 0x324);
    if (angle >= lbl_8218E8E8)
        trajectory = (int *)((char *)trajectory + 0xa4);
    ball->trajectory = *trajectory;
    fn_8237AFE8(ball, position);
    ballVelocity = &ball->velocity;
    *ballVelocity = velocity;
    ball->speed = speed;
    ball->initialSpeed = speed;
    ball->direction = direction;
    ball->action = action;
    launch = *ballVelocity;
    ball->hits = 0;
    ball->misses = 0;
    ball->actionType = 1;
    ball->automatic = 1;
    divisor = fn_82379A60(ball);
    ball->travelTime = -launch.y / divisor;
    ball->reboundActive = 0;
    ball->landed = 0;
    ball->timerActive = 0;
    ball->moving = 0;
    if (reference.owner)
        fn_822315A0(reference.owner);
}
