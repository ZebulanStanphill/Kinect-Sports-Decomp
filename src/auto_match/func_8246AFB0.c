#include "xdk/vectorintrinsics.h"

typedef struct Vec3_8246AFB0 {
    float x;
    float y;
    float z;
} Vec3_8246AFB0;

typedef struct Slot_8246AFB0 {
    unsigned int first;
} Slot_8246AFB0;

typedef struct Crowd_8246AFB0 {
    char pad00[0x8];
    int state; /* 0x08 */
    char padc[0x10 - 0xc];
    __vector4 position; /* 0x10 */
    float delay;        /* 0x20 */
    float wait;         /* 0x24 */
    char pad28[4];
    int cheering;       /* 0x2c */
    int turn;           /* 0x30 */
    char idle[0x60 - 0x34];   /* 0x34 */
    Slot_8246AFB0 cheers[8];  /* 0x60 */
    char excited[0x8c - 0x80]; /* 0x80 */
    float fade_from;   /* 0x8c */
    float fade_to;     /* 0x90 */
    char pad94[0xa0 - 0x94];
    __vector4 target;  /* 0xa0 */
    Vec3_8246AFB0 rotation; /* 0xb0 */
    char padbc[0xc8 - 0xbc];
    int playing; /* 0xc8 */
} Crowd_8246AFB0;

typedef struct CrowdConfig_8246AFB0 {
    char pad00[0x24];
    float min_wait;  /* 0x24 */
    float max_wait;  /* 0x28 */
    float cheer_fade; /* 0x2c */
} CrowdConfig_8246AFB0;

typedef union RandomBits_8246AFB0 {
    unsigned int bits;
    float value;
} RandomBits_8246AFB0;

extern unsigned int lbl_83265A28;
extern CrowdConfig_8246AFB0 lbl_831C6DD0;

extern void fn_8246B320(Crowd_8246AFB0 *self, void *anim, float from, float to, int loop);
extern Slot_8246AFB0 *fn_8246B178(Slot_8246AFB0 *slots, unsigned int count, int *selected);
extern float fn_8255A070(__vector4 v);

static __forceinline float Random(void)
{
    RandomBits_8246AFB0 random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return random.value - 1.0f;
}

static __forceinline Vec3_8246AFB0 MakeVec3(float x, float y, float z)
{
    Vec3_8246AFB0 v;

    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

void fn_8246AFB0(Crowd_8246AFB0 *self, int state)
{
    if (self->state == state) {
        return;
    }
    self->state = state;
    switch (state) {
    case 1:
        fn_8246B320(self, self->idle, 0.0f, 0.2f, 0);
        self->playing = 0;
        if (self->turn != 0) {
            self->rotation = MakeVec3(0.0f, fn_8255A070(__vsubfp(self->position, self->target)), 0.0f);
            self->turn = 0;
        }
        self->wait = (lbl_831C6DD0.max_wait - lbl_831C6DD0.min_wait) * Random() + lbl_831C6DD0.min_wait;
        break;
    case 2: {
        int selected = -1;

        fn_8246B320(self, fn_8246B178(self->cheers, 2, &selected), 0.0f, lbl_831C6DD0.cheer_fade, 0);
        self->playing = 1;
        self->cheering = 0;
        break;
    }
    case 3:
        fn_8246B320(self, self->excited, self->fade_from, self->fade_to, 1);
        self->playing = 1;
        self->fade_from = 0.0f;
        self->fade_to = 0.2f;
        break;
    }
}
