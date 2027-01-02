#include "xdk/vectorintrinsics.h"

typedef struct Player_823E51E8 {
    char pad0[0x28];
    unsigned id;
    char pad2c[0x80 - 0x2c];
    __vector4 position;
} Player_823E51E8;

typedef struct Team_823E51E8 {
    char pad0[8];
    unsigned count;
} Team_823E51E8;

typedef struct Side_823E51E8 {
    Team_823E51E8 **teams;
    char pad4[12];
    int current;
} Side_823E51E8;

typedef struct Sides_823E51E8 {
    Side_823E51E8 **sides;
} Sides_823E51E8;

typedef struct Field_823E51E8 {
    int pad0;
    __vector4 *points;
} Field_823E51E8;

typedef struct Game_823E51E8 {
    char pad0[8];
    Sides_823E51E8 *sides;
    char padc[16];
    Field_823E51E8 *field;
} Game_823E51E8;

typedef struct Play_823E51E8 {
    int side;
    char pad4[12];
    __vector4 origin;
    unsigned char left;
    char pad21[3];
    unsigned first;
    float time;
    unsigned second;
    float angle;
    char pad34[12];
    __vector4 target;
    char pad50[0x24];
    unsigned slots[7];
} Play_823E51E8;

typedef struct Settings_823E51E8 {
    char pad0[0x170];
    float nearDist, farDist, margin;
} Settings_823E51E8;

extern Settings_823E51E8 lbl_831D18A8;
extern unsigned lbl_83265A28;
extern Player_823E51E8 *fn_822ABA88(Team_823E51E8 *, unsigned);
extern void fn_822B3668(__vector4 *, __vector4, const __vector4 *);
extern void fn_822B3718(__vector4 *, __vector4, const __vector4 *);
extern __vector4 *fn_82368E38(__vector4 *, Game_823E51E8 *, float);
extern float fn_8255A070(__vector4);
extern __vector4 *fn_822AA718(__vector4 *, Side_823E51E8 *);
extern void fn_823E5668(Sides_823E51E8 *, Play_823E51E8 *);
extern double __fsel(double, double, double);

static __forceinline __vector4 Normalize3(__vector4 v)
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

static __forceinline __vector4 Splat(float f)
{
    return __vspltw(__lvlx(&f, 0), 0);
}

static __forceinline float Distance(__vector4 point, __vector4 start, __vector4 end)
{
    __vector4 unit = Normalize3(__vsubfp(end, start));
    __vector4 projection = __vmsum3fp(__vsubfp(point, start), unit);
    __vector4 closest = __vmaddfp(unit, Splat(projection.x), start);
    __vector4 distance = Length3(__vsubfp(closest, point));
    return distance.x;
}

static __forceinline float RandomDistance(void)
{
    union RandomSample_823E51E8 {
        unsigned bits;
        float f;
    } sample;

    float min = lbl_831D18A8.nearDist;
    float max = lbl_831D18A8.farDist;
    lbl_83265A28 = lbl_83265A28 * 1664525u + 1013904223u;
    sample.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return (max - min) * (sample.f - 1.0f) + min;
}

void fn_823E51E8(Game_823E51E8 *self, int id, unsigned kind, Play_823E51E8 *play)
{
    Side_823E51E8 *side = self->sides->sides[id];
    __vector4 position = fn_822ABA88(side->teams[side->current], kind)->position;
    __vector4 axis, point, normal, first, second;
    float a, b, distance, nearest;
    unsigned i, count, other;
    Team_823E51E8 *team;
    __vector4 *points;
    {
        __vector4 tmp;
        fn_822B3668(&tmp, position, self->field->points);
        axis = tmp;
    }
    point = __vmaddfp(axis, Splat(RandomDistance()), position);
    points = self->field->points;
    a = Distance(point, points[3], points[4]);
    b = Distance(point, points[1], points[2]);
    distance = (float)__fsel(a - b, b, a);
    if (distance < lbl_831D18A8.margin) {
        __vector4 tmp;
        fn_822B3718(&tmp, point, points);
        point = __vmaddfp(tmp, Splat(lbl_831D18A8.margin - distance), point);
    }
    play->side = id;
    {
        __vector4 tmp;
        play->origin = *fn_82368E38(&tmp, self, 0.0f);
    }
    play->first = kind;
    play->time = 0.0f;
    team = side->teams[side->current];
    count = team->count;
    nearest = 3.402823466e+38f;
    other = -1;
    for (i = 0; i < count; i++) {
        Player_823E51E8 *player = fn_822ABA88(team, i);
        if (player->id != kind) {
            __vector4 length = Length3(__vsubfp(point, player->position));
            if (length.x < nearest) {
                other = player->id;
                nearest = length.x;
            }
        }
    }
    play->second = other;
    play->target = point;
    play->angle = fn_8255A070(__vxor(axis, __VMXGetReg(65)));
    {
        __vector4 tmp;
        fn_822AA718(&tmp, side);
        {
            float zero = 0.0f;
            float x = -tmp.x;
            __vector4 z = __lvlx(&zero, 0);
            __vector4 xy = __vrlimi(__lvlx(&tmp.z, 0), z, 4, 3);
            __vector4 zw = __vrlimi(__lvlx(&x, 0), z, 4, 3);
            normal = __vrlimi(xy, zw, 3, 2);
        }
    }
    first = __vmsum3fp(self->field->points[0], normal);
    second = __vmsum3fp(normal, play->origin);
    play->left = second.x - first.x > 0.0f;
    fn_823E5668(self->sides, play);
    side = self->sides->sides[!play->side];
    for (i = 0; i < side->teams[side->current]->count; i++)
        play->slots[i] = i;
}
