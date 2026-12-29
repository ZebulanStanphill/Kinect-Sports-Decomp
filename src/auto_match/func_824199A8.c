#include "xdk/vectorintrinsics.h"

typedef struct Player_824199A8 Player_824199A8;

typedef struct Feedback_824199A8 {
    char pad[0x1854];
    void *device;
} Feedback_824199A8;

typedef struct Context_824199A8 {
    char pad0[0xd4];
    Feedback_824199A8 *feedback;
    char padd8[0x5e4 - 0xd8];
    float x, y, z;
    char pad5f0[0xcb8 - 0x5f0];
    int initialized;
    char padcbc[0x147c - 0xcbc];
    char event[0x2b20 - 0x147c];
    Player_824199A8 *active;
    char pad2b24[0x2c];
    void *manager;
    char pad2b54[0x5c];
    int state;
    char pad2bb4[0xe8];
    int phase;
} Context_824199A8;

typedef struct Match_824199A8 {
    char pad[0x24];
    int game;
} Match_824199A8;

typedef struct Slot_824199A8 {
    char pad[0x14];
    unsigned count;
    int unused;
    int enabled;
    char rest[0x18c];
} Slot_824199A8;

typedef struct Effect_824199A8 {
    char pad[0x90];
    int active;
} Effect_824199A8;

typedef struct Body_824199A8 {
    char pad0[0x60];
    __vector4 position, previous;
    char pad80[0xf0];
    int dirty;
    char pad174[0x660];
    int freeCount, heldCount;
    char pad7dc[0xe4];
    Effect_824199A8 *effect;
} Body_824199A8;

typedef struct Ball_824199A8 {
    char pad0[0x28];
    Body_824199A8 *body;
    int state;
    char pad30[0x10];
    int hand, muted;
} Ball_824199A8;

typedef struct Interface_824199A8 {
    int (**vt)(struct Interface_824199A8 *);
} Interface_824199A8;

struct Player_824199A8 {
    Context_824199A8 *context;
    Interface_824199A8 *iface;
    Slot_824199A8 *slots;
    char padc[0xc];
    int index;
    char pad1c[0x14];
    Ball_824199A8 *ball;
    char pad34[0x180];
    int pending;
    char pad1b8[0x7c];
    float timer;
};

extern const char lbl_821ADAE0[], lbl_821ADAE8[];

static __forceinline __vector4 makePosition(float x, float y, float z, float w)
{
    __vector4 xy = __vrlimi(__lvlx(&x, 0), __lvlx(&y, 0), 4, 3);
    __vector4 zw = __vrlimi(__lvlx(&z, 0), __lvlx(&w, 0), 4, 3);
    return __vrlimi(xy, zw, 3, 2);
}

extern void fn_82536070(const char *, const char *);
extern unsigned char fn_82536590(void *, int);
extern void fn_822BC1A0(Match_824199A8 *, Body_824199A8 *, int);
extern void fn_82528948(Body_824199A8 *);
extern void fn_82414950(void *, int, int);
extern void fn_8229CFB8(void *, int, int);

void fn_824199A8(Player_824199A8 *self, Match_824199A8 *match, Ball_824199A8 *ball, int hand)
{
    __vector4 position = __VMXGetReg(77);
    Context_824199A8 *ctx;
    Body_824199A8 *body;
    int muted;
    if (match->game) {
        float x;

        if (hand == 0)
            fn_82536070("pickup_hand", lbl_821ADAE0);
        else
            fn_82536070("pickup_hand", lbl_821ADAE8);
        fn_82536590(self->context->event, 0);
        ctx = self->context;
        x = hand == 1 ? -ctx->x : ctx->x;
        position = makePosition(x, ctx->y, ctx->z, 0.0f);
    }
    if (self->context->initialized && !self->ball)
        self->ball = ball;
    fn_822BC1A0(match, ball->body, hand);
    muted = !match->game;
    ball->hand = hand;
    ball->muted = muted;
    ball->state = 2;
    {
        Body_824199A8 *target = ball->body;
        target->previous = position;
        target->position = position;
        target->dirty = 0;
        fn_82528948(target);
    }
    body = ball->body;
    body->freeCount--;
    body->heldCount++;
    if (!muted)
        ball->body->effect->active = 1;
    if (self->iface->vt[15](self->iface) && match->game && self->slots[self->index].enabled) {
        ctx = self->context;
        if (self == ctx->active && (ctx->phase == 1 || ctx->phase == 0))
            ctx->phase = 2;
    }
    if (match->game && self->context->initialized) {
        unsigned count = self->slots[self->index].count;
        if (count >= 1) {
            if (count != 1) {
                if (count >= 3)
                    fn_82414950(self->context->manager, 0, 4);
                else
                    fn_82414950(self->context->manager, 0, 3);
            } else
                fn_82414950(self->context->manager, 0, 2);
        } else
            fn_82414950(self->context->manager, 0, 1);
    }
    self->timer = 0.0f;
    ctx = self->context;
    if (ctx->initialized) {
        if (self == ctx->active)
            fn_8229CFB8(ctx->feedback->device, 0, hand == 0 ? 1 : 2);
    } else if (self == ctx->active)
        fn_8229CFB8(ctx->feedback->device, 0, hand == 0 ? 2 : 1);
    if (self == self->context->active)
        self->context->state = 2;
    if (self->context->initialized)
        self->pending = 0;
}
