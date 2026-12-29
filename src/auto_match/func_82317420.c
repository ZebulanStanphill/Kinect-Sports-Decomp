#include "xdk/vectorintrinsics.h"

static __forceinline __vector4 Normalize(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline float Dot(__vector4 a, __vector4 b)
{
    __vector4 d = __vmsum3fp(a, b);
    return d.vector4_f32[0];
}

typedef struct Player_82317420 {
    char pad[0x1c];
    void *list;
    char pad20[0xc];
    unsigned side;
    char pad30[0x50];
    __vector4 position;
} Player_82317420;

typedef struct Self_82317420 {
    char pad[0xc];
    Player_82317420 *player;
    void *rules;
    void *table;
    void *state;
} Self_82317420;

extern const float lbl_821954B0[], lbl_821CA45C[], lbl_82193AD8[];
extern const __vector4 lbl_8329EA20;
extern unsigned char fn_822B33B0(void *, float);
extern __vector4 *fn_822AA718(__vector4 *, void *);
extern unsigned char *fn_822B40A0(void *, __vector4, unsigned);
extern unsigned char *fn_822B4148(void *, __vector4, unsigned);
extern int fn_82526A20(unsigned char *, unsigned char *);

static __forceinline float Facing(__vector4 pos, Player_82317420 *player)
{
    __vector4 v;
    void *list = player->list;
    __vector4 origin = player->position;
    return Dot(__vsubfp(pos, origin), *fn_822AA718(&v, list));
}

int fn_82317420(Self_82317420 *self, __vector4 pos, __vector4 target, int project)
{
    __vector4 origin, delta, direction, projected;
    unsigned char *a, *b;
    int equal;
    float distance;
    if (fn_822B33B0(self->state, 0.0f)) {
        if (Facing(pos, self->player) > 0.0f) {
            delta = __vsubfp(self->player->position, pos);
            if (Dot(delta, delta) > lbl_821954B0[0x204 / 4]) {
                a = fn_822B40A0(self->table, target, self->player->side);
                b = fn_822B4148(self->table, pos, self->player->side);
                equal = 0;
                if (a && b)
                    equal = !fn_82526A20(a, b);
                if (equal) {
                    if (project) {
                        origin = self->player->position;
                        direction =
                            Normalize(__vsel(__vsubfp(target, origin), __VMXGetReg(77), lbl_8329EA20));
                        distance = Dot(__vsubfp(pos, origin), direction);
                        projected = __vmaddfp(direction, __vspltw(__lvlx(&distance, 0), 0), origin);
                        delta = __vsubfp(pos, projected);
                        if (Dot(delta, delta) < lbl_821CA45C[1])
                            return 1;
                    } else {
                        delta = __vsubfp(pos, target);
                        if (Dot(delta, delta) < lbl_82193AD8[0x60 / 4])
                            return 1;
                    }
                }
            }
        }
    }
    return 0;
}
