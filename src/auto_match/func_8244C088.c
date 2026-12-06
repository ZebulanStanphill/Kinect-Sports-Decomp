#include "xdk/vectorintrinsics.h"

typedef struct Profile_8244C088 {
    char pad0[0x44];
    unsigned char hand; /* 0x44 */
} Profile_8244C088;

typedef struct Meter_8244C088 Meter_8244C088;

typedef struct MeterVtbl_8244C088 {
    void *slots0[2];
    char *(*owner)(Meter_8244C088 *self); /* 0x08 */
} MeterVtbl_8244C088;

struct Meter_8244C088 {
    MeterVtbl_8244C088 *vtbl;
};

typedef struct Player_8244C088 {
    char pad0[0x80];
    __vector4 position; /* 0x080 */
    char pad90[0x168 - 0x90];
    Meter_8244C088 *meter; /* 0x168 */
    char pad16c[0x1a0 - 0x16c];
    Profile_8244C088 *profile; /* 0x1a0 */
} Player_8244C088;

typedef struct Target_8244C088 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
} Target_8244C088;

typedef struct Course_8244C088 {
    char pad0[0x4];
    Target_8244C088 *target; /* 0x4 */
} Course_8244C088;

typedef struct Game_8244C088 {
    char pad0[0x174];
    Course_8244C088 *course; /* 0x174 */
} Game_8244C088;

typedef struct Session_8244C088 {
    Game_8244C088 *game;
} Session_8244C088;

typedef struct State_8244C088 {
    char pad0[0x30];
    __vector4 position; /* 0x30 */
    int fixed;          /* 0x40 */
    int fixedValue;     /* 0x44 */
} State_8244C088;

typedef struct Shot_8244C088 {
    char pad0[0x40];
    Session_8244C088 *session; /* 0x40 */
    State_8244C088 *state;     /* 0x44 */
} Shot_8244C088;

extern const __vector4 lbl_8329EA20;
extern float lbl_831C78F0;
extern double __fsel(double a, double b, double c);
extern Player_8244C088 *fn_8242C1B8(Game_8244C088 *game);
extern __vector4 *fn_82435FA8(__vector4 *out, Shot_8244C088 *self, float time, unsigned char hand);
extern unsigned char fn_8288B760(Meter_8244C088 *meter);
extern int fn_8233E6F8(char *gauge, int index);

int *fn_8244C088(int *result, Shot_8244C088 *self)
{
    Player_8244C088 *player;
    Meter_8244C088 *meter;
    float along;
    int percent;

    if (self->state->fixed != 0) {
        *result = self->state->fixedValue;
        return result;
    }
    player = fn_8242C1B8(self->session->game);
    self->state->position = __vsel(player->position, __VMXGetReg(77), lbl_8329EA20);
    {
        __vector4 direction;
        __vector4 offset;
        __vector4 dot;

        fn_82435FA8(&direction, self, 0.0f, player->profile->hand);
        offset = __vsubfp(self->state->position, self->session->game->course->target->position);
        dot = __vmsum3fp(direction, offset);
        along = (float)__fsel(-dot.x, 0.0f, dot.x);
    }
    percent = (int)(along / lbl_831C78F0 * 100.0f);
    meter = player->meter;
    if (meter != 0 && fn_8288B760(meter) == 0) {
        char *gauge = meter->vtbl->owner(meter) + 0x48c;
        percent = fn_8233E6F8(gauge, 0);
        fn_8233E6F8(gauge, 1);
    }
    *result = percent;
    return result;
}
