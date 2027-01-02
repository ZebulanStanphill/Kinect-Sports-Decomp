#include "xdk/vectorintrinsics.h"

typedef struct {
    int size, kind;
} Command;

typedef struct {
    char pad[0x20];
    unsigned flags;
    char pad24[12];
    __vector4 origin;
    char pad40[0x148];
    float radiusSq;
    char pad18c[0x98];
    Command *restart;
} Emitter;

typedef struct {
    float low, high, rate, value;
    unsigned flags;
} Tween;

typedef struct {
    __vector4 position;
    char pad10[0x6c];
    float value;
    char pad80[0x20];
    unsigned short flags;
    int kind;
    char smoother[0x44];
    float velocity, target;
    char padf4[4];
    float life;
    char padfc[0x14];
    char transform[0x60];
    Tween tween;
    float remaining;
    Tween channels[3];
    Emitter *emitter;
    Command *command;
} Body;

extern void fn_8253FE20(float *, float, float *, float);
extern int fn_82626258(void *, Body *, int *, float, Body *);
extern int fn_8262D810(Body *, Command **);
extern float fn_8262E990(Tween *, float);
extern void fn_8262EB98(void *, float);
extern void fn_8262EE50(void *, float);

int fn_82627340(void *context, Body *body, float dt, int *hit, int *kind)
{
    Emitter *emitter = body->emitter;
    int result;
    if (body->flags & 8) {
        if (body->life > dt)
            body->life -= dt;
        else
            return 0;
    }
    if (body->flags & 4)
        fn_8262E990(&body->tween, dt);
    if (fn_82626258(context, body, &result, dt, body)) {
        *hit = 1;
        return !result;
    }
    {
        int value = body->kind;
        *hit = 0;
        *kind = value;
    }
    fn_8262EB98(body->smoother, dt);
    fn_8253FE20(&body->value, body->target, &body->velocity, dt);
    if (body->flags & 1)
        fn_8262EE50(body->transform, dt);
    if (body->flags & 2) {
        Tween *t = body->channels;
        fn_8262E990(t, dt);
        fn_8262E990(t + 1, dt);
        fn_8262E990(t + 2, dt);
    }
    {
        float remaining = body->remaining;
        unsigned flags = emitter->flags;
        body->remaining = remaining - dt;
        if (flags & 0x4000) {
            __vector4 d = __vsubfp(body->position, emitter->origin);
            __vector4 dist = __vmsum3fp(d, d);
            if (dist.x > emitter->radiusSq) {
                Emitter *e = body->emitter;
                if (!e->restart) {
                    Command *p = body->command, *prev = 0;
                    while (p->kind != 2) {
                        if (p->kind == 7006) {
                            e->restart = prev;
                            prev = (Command *)(p->size + (char *)p);
                        }
                        p = (Command *)(p->size + (char *)p);
                    }
                }
                if (e->restart)
                    body->command = e->restart;
            }
        }
    }
    return fn_8262D810(body, &body->command);
}
