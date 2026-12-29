#include "xdk/vectorintrinsics.h"

typedef struct Vec3_823C7FE8 {
    float x;
    float y;
    float z;
} Vec3_823C7FE8;

typedef struct Camera_823C7FE8 {
    char pad0[4];
    void *view; /* 0x04 */
} Camera_823C7FE8;

typedef struct Ball_823C7FE8 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
} Ball_823C7FE8;

typedef struct Player_823C7FE8 {
    char pad0[0x2c];
    int team; /* 0x2c */
} Player_823C7FE8;

typedef struct Goal_823C7FE8 {
    unsigned short mode;
    char pad[0x1e];
    __vector4 position;
} Goal_823C7FE8;

typedef struct Game_823C7FE8 {
    char pad0[0x1c];
    Camera_823C7FE8 *camera;
    char pad20[0x284 - 0x20];
    Goal_823C7FE8 *goals[2];
    char pad28c[0xe10 - 0x28c];
    Ball_823C7FE8 *ball;
} Game_823C7FE8;

typedef struct Self_823C7FE8 {
    char pad0[0x10];
    Player_823C7FE8 *player; /* 0x010 */
    char pad14[0x1a0 - 0x14];
    __vector4 aimPoint; /* 0x1a0 */
    char pad1b0[16];
    __vector4 focus;
    char pad1d0[0x214 - 0x1d0];
    Vec3_823C7FE8 aim; /* 0x214 */
    char pad220[0x228 - 0x220];
    float aimTime; /* 0x228 */
    char pad22C[0x240 - 0x22c];
    Game_823C7FE8 *game; /* 0x240 */
    char pad244[0x1c];
    void *useTarget;
    char pad264[0x2a8 - 0x264];
    int behind;
    char pad2ac[0x368 - 0x2ac];
    int forceAim; /* 0x368 */
} Self_823C7FE8;

extern void fn_823CA870(Self_823C7FE8 *self, __vector4 *from, __vector4 *to, Vec3_823C7FE8 *aim, float *time);
extern Player_823C7FE8 *fn_8236C340(Game_823C7FE8 *, int);
extern void fn_823CA978(Self_823C7FE8 *, Player_823C7FE8 *, __vector4 *, __vector4 *, Vec3_823C7FE8 *,
                        float *);
extern void fn_823C9098(__vector4, float, __vector4, float, float, __vector4 *, Vec3_823C7FE8 *);
extern void fn_823C7AF0(Self_823C7FE8 *, float, Player_823C7FE8 *, __vector4 *, Vec3_823C7FE8 *, float *, int,
                        int);
extern unsigned char fn_822B33B0(void *view, float margin, __vector4 point);
extern double fn_82F65018(double y, double x);
extern const float lbl_821916FC, lbl_82192730[];

void fn_823C7FE8(Self_823C7FE8 *self, float dt)
{
    Game_823C7FE8 *game = self->game;
    Player_823C7FE8 *target = fn_8236C340(game, 14);
    Player_823C7FE8 *source = fn_8236C340(game, 15);
    int team = self->player->team;
    Goal_823C7FE8 *player;
    __vector4 origin, eye, focus, delta, ball, from, to;
    float time, heading, distance;
    Vec3_823C7FE8 aim, scale;
    void *view;
    int other;
    __vector4 offVal;

    {
        __vector4 offset;
        {
            __vector4 pt;
            if (source)
                fn_823CA978(self, source, &pt, &offset, &scale, &time);
            else
                fn_823CA870(self, &pt, &offset, &scale, &time);
            player = self->game->goals[team == 0];
            switch (player->mode) {
            case 0:
                origin = player->position;
                break;
            case 1:
                origin = player->position;
                break;
            case 2:
                origin = player->position;
                break;
            }
            eye = pt;
            delta = __vsubfp(origin, eye);
        }
        heading = (float)fn_82F65018(-delta.vector4_f32[0], -delta.vector4_f32[2]);
        offVal = offset;
    }
    {
        __vector4 point;
        fn_823C9098(eye, scale.x, offVal, heading, scale.z, &point, &aim);
        ball = self->game->ball->position;
        from = ball;
        if (source)
            from = origin;
        to = self->focus;
        if (self->useTarget)
            to = point;
        delta = __vsubfp(from, to);
        {
            float x = -delta.vector4_f32[0];
            float z = -delta.vector4_f32[2];
            aim.y = (float)fn_82F65018(x, z);
        }
        focus = self->focus;
        distance = ball.vector4_f32[2] - focus.vector4_f32[2];
        if (team)
            distance *= lbl_82192730[1];
        if (distance < lbl_821916FC)
            self->behind = 1;
        else
            self->behind = 0;
        other = 0;
        if (target)
            other = team != target->team;
        fn_823C7AF0(self, dt, target, &point, &aim, &time, other, 0);
        view = self->game->camera->view;
        if ((fn_822B33B0(view, 0.0f, ball) && fn_822B33B0(view, 0.0f, eye)) || self->forceAim)
            self->aimPoint = point;
        self->aimTime = time;
        self->aim = aim;
    }
}
