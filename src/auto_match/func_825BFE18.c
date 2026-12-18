#include "xdk/vectorintrinsics.h"

typedef struct Sound_825BFE18 {
    void *emitter; /* 0x00 */
    int param;     /* 0x04 */
    int id;        /* 0x08 */
} Sound_825BFE18;

typedef struct Contact_825BFE18 {
    Sound_825BFE18 hit;   /* 0x00 */
    Sound_825BFE18 slide; /* 0x0c */
    Sound_825BFE18 roll;  /* 0x18 */
    int handle;           /* 0x24 */
    float strength;       /* 0x28 */
    char pad2C[0x40 - 0x2c];
} Contact_825BFE18;

typedef struct Touch_825BFE18 {
    Sound_825BFE18 start; /* 0x00 */
    Sound_825BFE18 loop;  /* 0x0c */
    int handle;           /* 0x18 */
    float time;           /* 0x1c */
    float strength;       /* 0x20 */
    unsigned char held;   /* 0x24 */
    int active;           /* 0x28 */
} Touch_825BFE18;

typedef struct Motion_825BFE18 {
    Sound_825BFE18 start; /* 0x00 */
    Sound_825BFE18 loop;  /* 0x0c */
    unsigned char moving; /* 0x18 */
    float speed;          /* 0x1c */
    int frames;           /* 0x20 */
    int playing;          /* 0x24 */
    int handle;           /* 0x28 */
    int pad2C;
    __vector4 position; /* 0x30 */
    __vector4 velocity; /* 0x40 */
    float volume;       /* 0x50 */
    int count;          /* 0x54 */
} Motion_825BFE18;

typedef struct Owner_825BFE18 {
    float time;                /* 0x00 */
    int state;                 /* 0x04 */
    float delay;               /* 0x08 */
    float fade;                /* 0x0c */
    float timers[3];           /* 0x10 */
    Sound_825BFE18 effects[3]; /* 0x1c */
    int active[3];             /* 0x40 */
    int target;                /* 0x4c */
    float cooldown;            /* 0x50 */
    float amount;              /* 0x54 */
    Sound_825BFE18 spray;      /* 0x58 */
    int spraying;              /* 0x64 */
    float level;               /* 0x68 */
    Sound_825BFE18 splash;     /* 0x6c */
    int splashing;             /* 0x78 */
} Owner_825BFE18;

typedef struct Tuning_825BFE18 {
    char pad0[0x50];
    float wetTime; /* 0x50 */
} Tuning_825BFE18;

typedef struct Self_825BFE18 {
    Contact_825BFE18 *contacts; /* 0x00 */
    Touch_825BFE18 *touches;    /* 0x04 */
    Motion_825BFE18 *motion;    /* 0x08 */
    Owner_825BFE18 *owner;      /* 0x0c */
    Sound_825BFE18 ambient;     /* 0x10 */
    Sound_825BFE18 rumble;      /* 0x1c */
    int rumbling;               /* 0x28 */
    int contactCount;           /* 0x2c */
    int hitCount;               /* 0x30 */
    char pad34[0x3c - 0x34];
    Sound_825BFE18 voice; /* 0x3c */
    int speaking;         /* 0x48 */
    char pad4C[0x54 - 0x4c];
    int idleFrames; /* 0x54 */
    float wetness;  /* 0x58 */
    float wetTime;  /* 0x5c */
    float dryTime;  /* 0x60 */
} Self_825BFE18;

/* live sound counts: [0] contacts, [1] touches */
extern int lbl_8328224C[5];
extern Tuning_825BFE18 lbl_831D4558;

extern void fn_82552B50(Sound_825BFE18 *sound, int stop);

void fn_825BFE18(Self_825BFE18 *self)
{
    int *counts = lbl_8328224C;
    int i;
    __vector4 zero;

    self->speaking = 0;
    fn_82552B50(&self->voice, 1);
    if (self->contacts != 0) {
        for (i = 0; i < 3; i++) {
            Contact_825BFE18 *contact = &self->contacts[i];

            if (contact->strength != 0.0f) {
                counts[0]--;
            }
            fn_82552B50(&contact->hit, 1);
            fn_82552B50(&self->contacts[i].roll, 1);
            fn_82552B50(&self->contacts[i].slide, 1);
            self->contacts[i].strength = 0.0f;
            self->contacts[i].handle = -1;
        }
    }
    if (self->touches != 0) {
        for (i = 0; i < 3; i++) {
            Touch_825BFE18 *touch = &self->touches[i];

            if (touch->active != 0) {
                counts[1]--;
            }
            fn_82552B50(&touch->start, 1);
            fn_82552B50(&self->touches[i].loop, 1);
            self->touches[i].handle = -1;
            self->touches[i].time = 0.0f;
            self->touches[i].strength = 0.0f;
            self->touches[i].active = 0;
            self->touches[i].held = 0;
        }
    }
    self->hitCount = 0;
    fn_82552B50(&self->ambient, 1);
    fn_82552B50(&self->rumble, 1);
    self->rumbling = 0;
    if (self->motion != 0) {
        Motion_825BFE18 *motion = self->motion;

        fn_82552B50(&motion->start, 1);
        fn_82552B50(&motion->loop, 1);
        zero = __VMXGetReg(77);
        motion->speed = 0.0f;
        motion->moving = 0;
        motion->volume = 0.0f;
        motion->playing = 0;
        motion->count = 0;
        motion->position = zero;
        motion->frames = 0;
        motion->velocity = __VMXGetReg(77);
        motion->handle = -1;
    }
    self->dryTime = 0.0f;
    if (self->owner != 0) {
        Owner_825BFE18 *owner = self->owner;

        owner->time = 0.0f;
        owner->delay = 0.0f;
        owner->state = 0;
        owner->fade = 0.0f;
        for (i = 0; i < 3; i++) {
            owner->timers[i] = 0.0f;
            owner->effects[i].emitter = 0;
            owner->effects[i].id = -1;
            owner->effects[i].param = 0;
            owner->active[i] = 0;
        }
        owner->cooldown = 0.0f;
        owner->target = -1;
        owner->amount = 0.0f;
        fn_82552B50(&owner->spray, 1);
        owner->level = 0.0f;
        owner->spraying = 0;
        fn_82552B50(&owner->splash, 1);
        owner->splashing = 0;
    }
    self->wetTime = lbl_831D4558.wetTime;
    self->idleFrames = 0;
}
