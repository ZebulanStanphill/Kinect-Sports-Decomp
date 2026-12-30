#include "xdk/vectorintrinsics.h"

typedef struct Vec3 {
    float x, y, z;
} Vec3;

typedef struct View {
    Vec3 eye, offset, scale;
    float minFov, maxFov, minIn, maxIn;
    int follow;
    float minYaw, maxYaw, minPitch, maxPitch;
} View;

typedef struct Ball {
    char pad[0x50];
    __vector4 position;
} Ball;

typedef struct Target {
    char pad[0xa8];
    Ball *ball;
} Target;
typedef struct Side Side;

struct Side {
    int (**vtable)(Side *);
};

typedef struct Game {
    char pad[0x2e0];
    Side *side;
} Game;

typedef struct Camera {
    char pad[0x10];
    void *state;
    char pad14[0x1a0 - 0x14];
    __vector4 position;
    char pad1b0[0x214 - 0x1b0];
    Vec3 angles;
    char pad220[8];
    float fov;
    char pad22c[0x240 - 0x22c];
    Game *game;
    char pad244[0x280 - 0x244];
    View *view;
    void *config;
    unsigned snap;
    int mode;
    float progress;
    char pad294[0x2d8 - 0x294];
    Target *target;
} Camera;

extern void *fn_82359558(Game *, void *);
extern __vector4 *fn_822B6A58(__vector4 *, void *, int);
extern float fn_82539560(float, float, float, float, float);
extern double fn_82F65018(double, double);
extern double sqrt(double);
extern float fn_8255A470(float, float, float);
extern const Vec3 lbl_821CA1A0;
extern char lbl_831D2980[];

static __forceinline __vector4 LoadFloat3(const Vec3 *src)
{
    __vector4 vl, vr;

    vl = __lvlx(src, 0);
    vr = __lvrx(src, 12);
    vr = __vsldoi(vr, vr, 1 << 2);
    return __vor(vl, vr);
}

static __forceinline __vector4 LoadPoint(const Vec3 *src)
{
    __vector4 v, zero, mask;

    v = LoadFloat3(src);
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    return __vsel(v, zero, mask);
}

void fn_8239F7A8(Camera *self)
{
    __vector4 focus = __VMXGetReg(77);
    __vector4 eye, offset, scale, target, d;
    Vec3 angles;
    float x, z, fov;
    Side *side;
    View *view;
    if (self->view->follow) {
        if ((int)self->target)
            focus = self->target->ball->position;
        else {
            __vector4 point;
            void *player = fn_82359558(self->game, self->state);
            focus = *fn_822B6A58(&point, player, 0);
        }
    }
    view = self->view;
    eye = LoadPoint(&view->eye);
    offset = LoadPoint(&view->offset);
    scale = LoadPoint(&view->scale);
    target = __vmaddfp(focus, scale, offset);
    side = self->game->side;
    if (side->vtable[13](side))
        eye.vector4_f32[2] *= -1.0f;
    view = self->view;
    fov = fn_82539560(self->progress, view->minIn, view->maxIn, view->minFov, view->maxFov);
    angles = lbl_821CA1A0;
    if (self->snap)
        d = __vsubfp(target, eye);
    else
        d = __vsubfp(target, self->position);
    x = d.vector4_f32[0];
    z = d.vector4_f32[2];
    angles.y = (float)fn_82F65018(-x, -z);
    angles.x = (float)fn_82F65018(d.vector4_f32[1], (float)sqrt(x * x + z * z));
    view = self->view;
    if (view->follow) {
        angles.y = fn_8255A470(angles.y, view->minYaw, view->maxYaw);
        angles.x = fn_8255A470(angles.x, view->minPitch, view->maxPitch);
    }
    self->fov = fov;
    self->angles = angles;
    self->position = eye;
    self->config = lbl_831D2980 + 8;
}
