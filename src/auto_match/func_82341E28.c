#include "xdk/vectorintrinsics.h"

typedef struct State_82341E28 {
    char *player;
    char pad4[0x2c];
    float volume;
    float resetTime;
    float time;
} State_82341E28;

typedef struct Owner_82341E28 {
    char pad0[0xc];
    State_82341E28 *state;
} Owner_82341E28;

typedef struct Pose_82341E28 {
    char pad0[0x2b4];
    int hasDefault;
    char pad2b8[0x80];
    int defaultState;
    float defaultTime;
    int state;
    float time;
} Pose_82341E28;

extern int fn_824CD030(void *);
extern int fn_824CCFC8(void *);
extern unsigned int fn_824A5DE0(int);
extern unsigned int fn_824A5E48(int);
extern int fn_8242E560(int);
extern void fn_8243D2D8(int, const char *, int, int);
extern void fn_8254E7D8(void *, __vector4, float, float, float);
extern void fn_8234B0C8(void *, const char *, float);

static __forceinline char *Entry_82341E28(char *player)
{
    return *(char **)(*(char **)(player + 0x1a0) + 0xc);
}

static __forceinline int Input_82341E28(char *control)
{
    return *(int *)(*(char **)(control + 0xfc) + 0x28);
}

static __forceinline char *Audio_82341E28(char *player)
{
    char *character = *(char **)(Entry_82341E28(player) + 0x174);
    return *(char **)(*(char **)(character + 0x64) + 0xc);
}

typedef struct PoseOwner_82341E28 {
    char pad0[0x40];
    Pose_82341E28 *pose;
} PoseOwner_82341E28;

static __forceinline void RestorePose_82341E28(PoseOwner_82341E28 *owner)
{
    owner->pose->state = owner->pose->defaultState;
    owner->pose->time = owner->pose->defaultTime;
}

static __forceinline void ResetPose_82341E28(char *character)
{
    if ((*(Pose_82341E28 **)(character + 0x5c))->hasDefault != 0) {
        RestorePose_82341E28((PoseOwner_82341E28 *)(character + 0x1c));
    }
}

void fn_82341E28(Owner_82341E28 *self, float delta)
{
    State_82341E28 *state = self->state;
    char *player = state->player;
    char *control;

    if (!(state->time <= 0.0f)) {
        state->time -= delta;
        if (!(state->time >= 0.0f)) {
            state->time = 0.0f;
        }
    }
    control = *(char **)(player + 0x24);
    if (control != 0) {
        int active;

        if (fn_824CD030(control) && fn_824CCFC8(control)) {
            active = (int)fn_824A5E48(Input_82341E28(control));
        } else {
            active = 0;
        }
        if (active && self->state->time == 0.0f && fn_8242E560((int)Entry_82341E28(player)) == 0) {
            char *character;

            self->state->time = self->state->resetTime;
            character = *(char **)(Entry_82341E28(player) + 0x174);
            ResetPose_82341E28(character);
            character = *(char **)(Entry_82341E28(player) + 0x174);
            fn_8243D2D8((int)(character + 8), "sportsman_raisehandswin", 0, 0);
        }

        if (fn_824CD030(control) && fn_824CCFC8(control)) {
            active = (int)fn_824A5DE0(Input_82341E28(control));
        } else {
            active = 0;
        }
        if (active && fn_8242E560((int)Entry_82341E28(player)) == 0) {
            char *audio = Audio_82341E28(player);

            if (*(void **)(audio + 4) != 0) {
                fn_8254E7D8(audio, *(__vector4 *)(player + 0x80), self->state->volume, 0.5f, 0.5f);
            }
            fn_8234B0C8(*(char **)(player + 0x118) + 0x2c0, "cheer", 0.0f);
        } else {
            __vector4 zero = __VMXGetReg(77);
            char *audio = Audio_82341E28(player);

            if (*(void **)(audio + 4) != 0) {
                fn_8254E7D8(audio, zero, 0.0f, 0.5f, 0.5f);
            }
            fn_8234B0C8(*(char **)(player + 0x118) + 0x2c0, "happy", 0.0f);
        }
    }
}
