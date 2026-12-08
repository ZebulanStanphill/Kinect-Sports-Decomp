#include "xdk/vectorintrinsics.h"

typedef struct Vec3_822D9460 {
    float x;
    float y;
    float z;
} Vec3_822D9460;

typedef struct Matrix_822D9460 {
    float m[4][4];
} Matrix_822D9460;

typedef struct String_822D9460 {
    char data[0x1c];
} String_822D9460;

typedef struct Source_822D9460 {
    char pad0[0x8];
    void *skeleton; /* 0x8 */
    void *clips;    /* 0xc */
} Source_822D9460;

typedef struct Owner_822D9460 {
    char pad0[0x118];
    void *resources; /* 0x118 */
} Owner_822D9460;

typedef struct Shared_822D9460 {
    void *ptr;
    void *rep;
} Shared_822D9460;

typedef struct Locomotion_822D9460 {
    void *vtable;                 /* 0x00 */
    char pad4[0x54 - 0x4];
    char animation[0x9c - 0x54];  /* 0x54 */
    Owner_822D9460 *owner;        /* 0x9c */
    int player;                   /* 0xa0 */
    int state;                    /* 0xa4 */
    int previous;                 /* 0xa8 */
    int timer;                    /* 0xac */
    int flags;                    /* 0xb0 */
    int target;                   /* 0xb4 */
    int pending;                  /* 0xb8 */
    int queued;                   /* 0xbc */
    __vector4 velocity;           /* 0xc0 */
    Shared_822D9460 controller;   /* 0xd0 */
    char padD8[0xe0 - 0xd8];
    __vector4 offset;             /* 0xe0 */
    float speed;                  /* 0xf0 */
    char padF4[0x4];
    float turn;                   /* 0xf8 */
    char padFC[0x4];
    Matrix_822D9460 transform;    /* 0x100 */
    int blend;                    /* 0x140 */
    int blendFrom;                /* 0x144 */
    int blendTo;                  /* 0x148 */
    char pad14C[0x4];
    int step;                     /* 0x150 */
    int stepCount;                /* 0x154 */
    char pad158[0x160 - 0x158];
    __vector4 start;              /* 0x160 */
    __vector4 end;                /* 0x170 */
    Vec3_822D9460 scale;          /* 0x180 */
    int moving;                   /* 0x18c */
    __vector4 drift;              /* 0x190 */
    float weight;                 /* 0x1a0 */
    int stopped;                  /* 0x1a4 */
    int turning;                  /* 0x1a8 */
    int visible;                  /* 0x1ac */
    int locked;                   /* 0x1b0 */
    int paused;                   /* 0x1b4 */
} Locomotion_822D9460;

extern char lbl_821ADAF0[];
extern Vec3_822D9460 lbl_821CA1A0;
extern Matrix_822D9460 lbl_8329EAD0;
extern void fn_822C70F0(Locomotion_822D9460 *self, void *name, Source_822D9460 *source);
extern void fn_82230110(String_822D9460 *string, const char *text);
extern void fn_82230300(String_822D9460 *string, int release, int size);
extern void fn_8234E590(void *animation, String_822D9460 *name, void *skeleton, void *clips, void *resources);
extern void fn_82365BD8(Shared_822D9460 *self, Shared_822D9460 *other);
extern void fn_822DB128(Locomotion_822D9460 *self, void *setup);

Locomotion_822D9460 *fn_822D9460(Locomotion_822D9460 *self, void *name, Source_822D9460 *source,
                                 Owner_822D9460 *owner, int player, void *setup, Shared_822D9460 *controller)
{
    String_822D9460 animationName;
    __vector4 zero;

    fn_822C70F0(self, name, source);
    self->vtable = lbl_821ADAF0;
    fn_82230110(&animationName, "locomotion");
    fn_8234E590(self->animation, &animationName, source->skeleton, source->clips, owner->resources);
    fn_82230300(&animationName, 1, 0);
    self->owner = owner;
    self->player = player;
    self->state = 0;
    self->previous = 0;
    self->timer = 0;
    self->flags = 0;
    self->target = 0;
    self->velocity = __VMXGetReg(77);
    self->pending = 0;
    self->queued = 0;
    fn_82365BD8(&self->controller, controller);
    self->offset = __VMXGetReg(77);
    self->speed = 0.0f;
    self->turn = 0.0f;
    self->transform = lbl_8329EAD0;
    self->blend = 0;
    self->blendFrom = 0;
    self->blendTo = 0;
    self->step = 0;
    self->stepCount = 0;
    zero = __VMXGetReg(77);
    self->end = __VMXGetReg(77);
    self->start = zero;
    self->scale = lbl_821CA1A0;
    self->moving = 0;
    self->drift = __VMXGetReg(77);
    self->weight = 0.0f;
    self->stopped = 0;
    self->turning = 0;
    self->visible = 1;
    self->locked = 0;
    self->paused = 0;
    fn_822DB128(self, setup);
    return self;
}
