#include "xdk/vectorintrinsics.h"

typedef struct Players_823C8A10 {
    void **begin, **end;
} Players_823C8A10;

typedef struct Game_823C8A10 {
    char pad[8];
    Players_823C8A10 *players;
    char pad0C[0x54 - 0xc];
    int mode;
    char pad58[0x284 - 0x58];
    void *volumes[2];
    char pad28C[0x2d0 - 0x28c];
    __vector4 positions[2];
} Game_823C8A10;

typedef struct Player_823C8A10 {
    char pad[0x2c];
    int index;
} Player_823C8A10;

typedef struct Camera_823C8A10 {
    char pad[0x10];
    Player_823C8A10 *owner;
    char pad14[0x1c0 - 0x14];
    __vector4 position;
    char pad1D0[0x20];
    float angles[2];
    char pad1F8[0x22c - 0x1f8];
    int enabled;
    char pad230[16];
    Game_823C8A10 *game;
    char pad244[0x290 - 0x244];
    int state;
} Camera_823C8A10;

typedef struct Settings_823C8A10 {
    int pad;
    unsigned char shared;
} Settings_823C8A10;

extern Settings_823C8A10 *lbl_832975B0;
extern Settings_823C8A10 *fn_82250A18(void);
extern void fn_8255C890(void *, __vector4 *, __vector4 *);
extern __vector4 fn_8255A1C8(__vector4, float, float, float);
extern int fn_8253A918(const __vector4 *, const __vector4 *, const __vector4 *);
extern __vector4 *fn_822AA718(__vector4 *, void *);
extern int fn_82539B80(const __vector4 *, const __vector4 *, const __vector4 *, const __vector4 *);
extern void fn_82368F90(void *, int, int, int, int, float);
extern double fabs(double);

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    zero = __vspltisw(0);
    mask = __vcmpeqfp(d, zero);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline float GetX(__vector4 v)
{
    return v.vector4_f32[0];
}

void fn_823C8A10(Camera_823C8A10 *self)
{
    int i;
    Game_823C8A10 *game;
    if (!self->enabled)
        return;
    for (i = 0, game = self->game; i < (int)(game->players->end - game->players->begin);
         ++i, game = self->game) {
        __vector4 lo, hi, start, end, forward, facing;
        int hit, muted, target;
        float distance;
        const float *angles = self->angles;
        fn_8255C890(game->volumes[i], &lo, &hi);
        start = self->position;
        end = __vaddfp(start,
                       __vxor(fn_8255A1C8(__VMXGetReg(77), angles[0], angles[1], 10.0f), __VMXGetReg(65)));
        hit = !fn_8253A918(&start, &lo, &hi) &&
              GetX(__vmsum3fp(Normalize3(__vsubfp(self->game->positions[i], start)),
                              *fn_822AA718(&forward, self->game->players->begin[i]))) > 0.0f &&
              fn_82539B80(&start, &end, &lo, &hi) && self->state != 24;
        muted = self->game->mode == 11;
        distance = 0.0f;
        if (hit) {
            __vector4 *direction = fn_822AA718(&facing, self->game->players->begin[i]);
            float z = direction->vector4_f32[2];
            if (z > 0.0f)
                distance = (float)fabs(lo.vector4_f32[2] - start.vector4_f32[2]);
            else
                distance = (float)fabs(hi.vector4_f32[2] - start.vector4_f32[2]);
        }
        target = (lbl_832975B0 ? lbl_832975B0 : fn_82250A18())->shared ? 0 : self->owner->index;
        fn_82368F90(self->game, target, i, hit, muted, distance);
    }
}
