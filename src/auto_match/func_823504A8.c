#include "xdk/vectorintrinsics.h"

typedef struct Entry_823504A8 {
    char pad0[0x10];
    int done;
} Entry_823504A8;

typedef struct Link_823504A8 {
    Entry_823504A8 *entry;
    int arg;
} Link_823504A8;

typedef struct Queue_823504A8 {
    Link_823504A8 *begin;
    Link_823504A8 *end;
    char pad8[0x20 - 0x8];
    __vector4 pending;
    __vector4 previous;
    int pendingCount;
    int previousCount;
} Queue_823504A8;

typedef struct Context_823504A8 {
    char pad0[0x820];
    float rate;
    char pad824[0x838 - 0x824];
    float paused;
} Context_823504A8;

typedef struct Ball_823504A8 {
    char pad0[0x48];
    int scored;
} Ball_823504A8;

typedef struct Actor_823504A8 Actor_823504A8;

typedef struct ActorVtbl_823504A8 {
    void *slots[14];
    void (*Update)(Actor_823504A8 *self, float dt, int flag);
} ActorVtbl_823504A8;

struct Actor_823504A8 {
    ActorVtbl_823504A8 *vtbl;
};

typedef struct Self_823504A8 {
    char pad0[8];
    int state;
    int nextState;
    char pad10[4];
    Context_823504A8 *context;
    Actor_823504A8 *actor;
    void *f1c;
    void *f20;
    void *f24;
    Ball_823504A8 *ball;
    char pad2c[0x40 - 0x2c];
    Queue_823504A8 queue;
} Self_823504A8;

typedef struct Time_823504A8 {
    char pad0[0x14];
    float scale;
} Time_823504A8;

extern Time_823504A8 lbl_8327F880;
extern float lbl_8218E190[];
extern void fn_822AE3C0(void *obj, float dt, int flag);
extern void fn_824C83B8(Queue_823504A8 *queue);
extern int fn_824C84E8(Queue_823504A8 *queue, Link_823504A8 *link, float weight, int flag);
extern void fn_824C6280(Entry_823504A8 *entry, float dt, int arg);
extern void fn_824C80A0(Queue_823504A8 *queue, float dt);
extern void fn_82507EA8(void *obj, float dt);
extern int fn_824904F0(Ball_823504A8 *ball, float dt);
extern void fn_82350888(Self_823504A8 *self, int state);
extern void fn_82355ED8(Self_823504A8 *self);

void fn_823504A8(Self_823504A8 *self)
{
    float dt;
    Context_823504A8 *context;
    Queue_823504A8 *queue;
    Link_823504A8 *link;
    Link_823504A8 *end;
    __vector4 zero;
    int state;

    dt = 0.0f;
    context = self->context;
    if (!(context->paused > dt))
        dt = context->rate * lbl_8327F880.scale;
    if (self->state != 10 && self->f1c != 0)
        fn_822AE3C0(self->f1c, dt, 0);
    if (self->state == 10) {
        queue = &self->queue;
        fn_824C83B8(queue);
        link = queue->begin;
        end = queue->end;
        for (; link != end; link++) {
            if (link->entry->done == 0)
                fn_824C6280(link->entry, dt, fn_824C84E8(queue, link, lbl_8218E190[7], 1));
        }
        zero = __VMXGetReg(77);
        queue->previous = queue->pending;
        queue->previousCount = queue->pendingCount;
        queue->pendingCount = 0;
        queue->pending = zero;
    } else {
        fn_824C80A0(&self->queue, dt);
    }
    if (self->f24 != 0)
        fn_82507EA8(self->f24, dt);
    if (self->ball != 0 && (self->state == 9 || self->state == 10)) {
        if (fn_824904F0(self->ball, dt) != 0) {
            if (self->state == 9)
                fn_82350888(self, 10);
            if (self->actor != 0)
                self->actor->vtbl->Update(self->actor, dt, 1);
        } else if (self->state == 10) {
            if (self->ball->scored != 0) {
                self->nextState = 10;
                self->state = 0xd;
                fn_82355ED8(self);
            } else {
                self->nextState = 10;
                self->state = 9;
            }
        }
    }
}
