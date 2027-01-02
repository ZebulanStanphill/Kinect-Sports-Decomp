#include "xdk/vectorintrinsics.h"

#define SET_VECTOR(dst, X, Y, Z, W)                                                                          \
    do {                                                                                                     \
        float x = (X), y = (Y), z = (Z), w = (W);                                                            \
        __vector4 vx = __lvlx(&x, 0);                                                                        \
        __vector4 vy = __lvlx(&y, 0);                                                                        \
        __vector4 vz = __lvlx(&z, 0);                                                                        \
        __vector4 vw = __lvlx(&w, 0);                                                                        \
        vx = __vrlimi(vx, vy, 4, 3);                                                                         \
        vz = __vrlimi(vz, vw, 4, 3);                                                                         \
        (dst) = __vrlimi(vx, vz, 3, 2);                                                                      \
    } while (0)

typedef struct {
    char pad[0xa0];
    __vector4 position;
} Effect;

typedef struct {
    char pad[0xa0];
    __vector4 vector;
    char padB0[0x20];
    unsigned char enabled;
    char padD1[0x1f];
    unsigned magic;
    char padF4[12];
} Desc;

typedef struct {
    char pad[0x828];
    float scale;
} Settings;

typedef struct {
    Settings *settings;
} System;

typedef struct {
    void *vt;
    System *system;
    Effect *red, *white, *blue;
} Tape;

extern char lbl_821C144C[];
extern void XMemSet(void *, int, unsigned);
extern void fn_82520158(const char *, unsigned *, int);
extern Effect *fn_82575FA8(System *, unsigned *, Desc *, int, int, float, int, float, int, int);

Tape *fn_824E44A8(Tape *self, System *system)
{
    Desc d;
    unsigned red, white, blue;
    float scale;
    self->system = system;
    self->vt = lbl_821C144C;
    scale = system->settings->scale;
    XMemSet(&d, 0, sizeof(d));
    d.magic = 0xfeeb1e0;
    d.vector = __VMXGetReg(69);
    d.enabled = 1;
    fn_82520158("fxFootBallRedTickerTape", &red, 0);
    fn_82520158("fxFootBallWhiteTickerTape", &white, 0);
    fn_82520158("fxFootBallBlueTickerTape", &blue, 0);
    self->red = fn_82575FA8(system, &red, &d, 1, 0, scale, 0, -1.0f, 0, 0);
    self->white = fn_82575FA8(system, &white, &d, 1, 0, scale, 0, -1.0f, 0, 0);
    self->blue = fn_82575FA8(system, &blue, &d, 1, 0, scale, 0, -1.0f, 0, 0);
    if (self->red)
        SET_VECTOR(self->red->position, 0, 40, 0, 0);
    if (self->white)
        SET_VECTOR(self->white->position, 0, 40, 0, 0);
    if (self->blue)
        SET_VECTOR(self->blue->position, 0, 40, 0, 0);
    return self;
}
