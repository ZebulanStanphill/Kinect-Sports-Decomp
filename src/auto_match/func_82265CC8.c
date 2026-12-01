#include "xdk/vectorintrinsics.h"

typedef struct Effect_82265CC8 {
    char pad0[0x24];
    int active; /* 0x24 */
    char pad28[0x234 - 0x28];
} Effect_82265CC8;

typedef struct Body_82265CC8 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
} Body_82265CC8;

typedef struct Colour_82265CC8 {
    char data[0x18];
} Colour_82265CC8;

typedef struct Player_82265CC8 {
    char pad0[0x44];
    int team; /* 0x44 */
    char pad48[0xdc - 0x48];
    Body_82265CC8 *body; /* 0xdc */
    char pade0[0x50c - 0xe0];
    int state; /* 0x50c */
    char pad510[0x51c - 0x510];
    int effectStarted;        /* 0x51c */
    Effect_82265CC8 *effects; /* 0x520 */
    char pad524[0x540 - 0x524];
    unsigned int effectIndex; /* 0x540 */
    char pad544[0x5a4 - 0x544];
    char name[0x80]; /* 0x5a4 */
    int visible;     /* 0x624 */
} Player_82265CC8;

extern const Colour_82265CC8 lbl_82193D18[2];
extern void fn_822843E0(Effect_82265CC8 *base, const Colour_82265CC8 *colour, char *name, float x,
                        unsigned int index);
extern void fn_82284448(Effect_82265CC8 *base, __vector4 *position, unsigned int index);

static __forceinline unsigned int ClaimEffect(Effect_82265CC8 *effects)
{
    unsigned int i;

    for (i = 0; i < 6; i++) {
        if (effects[i].active == 0) {
            effects[i].active = 1;
            return i;
        }
    }
    return 0;
}

void fn_82265CC8(Player_82265CC8 *self)
{
    Effect_82265CC8 *effects;
    __vector4 position;
    unsigned int index;

    if (self->state != 2 && self->visible != 0) {
        effects = self->effects;
        position = self->body->position;
        position.vector4_f32[1] += 0.9f;
        if (effects != 0) {
            if (self->effectStarted == 0) {
                index = ClaimEffect(effects);
                self->effectIndex = index;
                fn_822843E0(self->effects, &lbl_82193D18[self->team % 2], self->name, 0.0f, index);
                self->effectStarted = 1;
            }
            fn_82284448(self->effects, &position, self->effectIndex);
        }
    }
}
