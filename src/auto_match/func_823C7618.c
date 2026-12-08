/* Aims the replay camera: picks the shot, keeps the eye inside the pitch bounds and stores the
   camera's position, look-at point, angles and field of view. */
#include "xdk/vectorintrinsics.h"

typedef struct Vec3_823C7618 {
    float x;
    float y;
    float z;
} Vec3_823C7618;

typedef struct Shot_823C7618 {
    float fov;              /* 0x0 */
    float pad4;
    Vec3_823C7618 angles;   /* 0x8 */
} Shot_823C7618;

typedef struct Bounds_823C7618 Bounds_823C7618;

typedef struct Pitch_823C7618 {
    char pad0[4];
    Bounds_823C7618 *bounds; /* 0x4 */
} Pitch_823C7618;

typedef struct Character_823C7618 {
    char pad0[0x14];
    float height; /* 0x14 */
} Character_823C7618;

typedef struct Team_823C7618 {
    Character_823C7618 **members; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Team_823C7618;

typedef struct Teams_823C7618 {
    Team_823C7618 **teams;
} Teams_823C7618;

typedef struct Ball_823C7618 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
} Ball_823C7618;

typedef struct Game_823C7618 {
    char pad0[0x8];
    Teams_823C7618 *teams; /* 0x008 */
    char padc[0x1c - 0xc];
    Pitch_823C7618 *pitch; /* 0x01c */
    char pad20[0xe10 - 0x20];
    Ball_823C7618 *ball; /* 0xe10 */
} Game_823C7618;

typedef struct State_823C7618 {
    char pad0[0x2c];
    int team; /* 0x2c */
} State_823C7618;

typedef struct ReplayCamera_823C7618 {
    char pad0[0x10];
    State_823C7618 *state; /* 0x010 */
    char pad14[0x1a0 - 0x14];
    __vector4 eye;    /* 0x1a0 */
    char pad1b0[0x10];
    __vector4 target; /* 0x1c0 */
    char pad1d0[0x214 - 0x1d0];
    Vec3_823C7618 angles; /* 0x214 */
    char pad220[0x228 - 0x220];
    float fov; /* 0x228 */
    char pad22c[0x240 - 0x22c];
    Game_823C7618 *game; /* 0x240 */
    char pad244[0x260 - 0x244];
    unsigned int follow; /* 0x260 */
} ReplayCamera_823C7618;

extern void fn_823CAAE8(ReplayCamera_823C7618 *self, __vector4 *eye, __vector4 *target, __vector4 *range,
                        Shot_823C7618 *shot);
extern void fn_823C9098(__vector4 eye, __vector4 target, float x, float height, float z, __vector4 *look,
                        Vec3_823C7618 *angles);
extern __vector4 *fn_822B3488(__vector4 *out, Bounds_823C7618 *bounds, __vector4 point, float margin);
extern unsigned char fn_822B33B0(Bounds_823C7618 *bounds, __vector4 point, float margin);
extern float lbl_82192438[];
extern double fn_82F65018(double y, double x); /* atan2 */

void fn_823C7618(ReplayCamera_823C7618 *self)
{
    Shot_823C7618 shot;
    __vector4 range;
    __vector4 look;
    __vector4 target;
    __vector4 eye;
    __vector4 ball;
    __vector4 eye_point;
    Team_823C7618 *team;
    float height;

    fn_823CAAE8(self, &eye, &target, &range, &shot);
    team = self->game->teams->teams[self->state->team == 0];
    height = team->members[team->current]->height;
    fn_823C9098(eye, target, range.vector4_f32[0], height, range.vector4_f32[2], &look, &shot.angles);
    ball = self->game->ball->position;
    if (self->follow != 0) {
        eye_point = *fn_822B3488(&eye, self->game->pitch->bounds, look, lbl_82192438[18]);
        shot.angles.y = height;
        self->target = __vsel(eye_point, __VMXGetReg(77), __VMXGetReg(67));
    } else {
        __vector4 d = __vsubfp(ball, self->target);

        shot.angles.y = (float)fn_82F65018(-d.vector4_f32[0], -d.vector4_f32[2]);
    }
    eye_point = *fn_822B3488(&eye, self->game->pitch->bounds, look, lbl_82192438[18]);
    if (fn_822B33B0(self->game->pitch->bounds, ball, 0.0f)) {
        self->eye = eye_point;
    }
    self->fov = shot.fov;
    self->angles = shot.angles;
}
