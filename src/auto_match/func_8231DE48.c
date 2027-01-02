#include "xdk/vectorintrinsics.h"

typedef struct Camera_8231DE48 {
    char pad0[0x50];
    __vector4 position;
    char pad60[0xb64 - 0x60];
    float gravity;
    char padb68[0xba4 - 0xb68];
    float alternate;
    char padba8[9];
    unsigned char useAlternate;
} Camera_8231DE48;

typedef struct Entry_8231DE48 {
    float time;
    char pad4[0x128];
} Entry_8231DE48;

typedef struct Game_8231DE48 {
    char pad0[0x54];
    unsigned mode;
    char pad58[0x510 - 0x58];
    Entry_8231DE48 entries[7];
    char padd44[0xe10 - 0x510 - 7 * 0x12c];
    Camera_8231DE48 *camera;
} Game_8231DE48;

typedef struct Player_8231DE48 {
    char pad0[0x28];
    int key, index;
    char pad30[0x50];
    __vector4 position;
} Player_8231DE48;

typedef struct Self_8231DE48 {
    char pad0[12];
    Player_8231DE48 *player;
    Game_8231DE48 *game;
    char pad14[0x2c0 - 0x14];
    __vector4 target;
    char pad2d0[2];
    unsigned char pending;
    char pad2d3[13];
    int adjust;
    float speed;
} Self_8231DE48;

typedef struct Launch_8231DE48 {
    __vector4 velocity, spin, target;
    float time;
    unsigned char a, b, c;
    int type, mode;
} Launch_8231DE48;

extern double __fsel(double, double, double);
extern int lbl_831D18A8[];
extern void *lbl_83276554;
extern int fn_8231D1C0(Self_8231DE48 *, __vector4, __vector4, float, __vector4 *, __vector4 *, float *);
extern int fn_823CC7A0(void);
extern __vector4 *fn_8231D080(__vector4 *, __vector4, __vector4, float, float, int);
extern int fn_823CF270(Game_8231DE48 *, int, int, int, Launch_8231DE48 *);
extern void fn_82263A78(void *, int, int, int, __vector4, __vector4, __vector4);
extern void fn_8236C6A0(Game_8231DE48 *, Player_8231DE48 *);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    mask = __vcmpeqfp(d, zero);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline float AtLeastOne(float f)
{
    return (float)__fsel(1.0f - f, 1.0f, f);
}

void fn_8231DE48(Self_8231DE48 *self)
{
    Camera_8231DE48 *camera = self->game->camera;
    __vector4 position = camera->position;
    float gravity = camera->useAlternate ? camera->alternate : camera->gravity;
    unsigned mode = self->game->mode;
    __vector4 velocity = __VMXGetReg(77);
    __vector4 spin = __VMXGetReg(77);
    int fallback = 1;
    __vector4 result;
    Launch_8231DE48 launch;
    if (mode == 9 || self->pending) {
        float time = 0.0f;
        fallback = !fn_8231D1C0(self, position, self->target, gravity, &velocity, &spin, &time);
        self->pending = 0;
    }
    if (fallback) {
        float time;
        if (self->adjust) {
            velocity = Length3(__vsubfp(position, self->target));
            time = AtLeastOne(velocity.x) / AtLeastOne(self->speed);
        } else {
            Game_8231DE48 *game = self->game;
            time = game->entries[fn_823CC7A0()].time;
        }
        result = *fn_8231D080(&velocity, position, self->target, time, gravity, 1);
    } else
        result = velocity;
    launch.target = self->target;
    launch.spin = spin;
    launch.velocity = result;
    launch.type = 10;
    launch.time = 0.0f;
    launch.a = 0;
    launch.b = 0;
    launch.c = 0;
    launch.mode = 3;
    /* Both argument registers hold the address of this launch record. */
    fn_823CF270(self->game, self->player->key, self->player->index, (int)&launch, &launch);
    if (lbl_831D18A8[0x70 / 4])
        fn_82263A78(lbl_83276554, 0, self->player->index, self->player->key, self->player->position, position,
                    result);
    fn_8236C6A0(self->game, self->player);
}
