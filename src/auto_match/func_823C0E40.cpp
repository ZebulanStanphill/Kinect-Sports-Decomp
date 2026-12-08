#include "xdk/vectorintrinsics.h"

typedef struct Body_823C0E40 {
    char pad0[0x50];
    __vector4 center; /* 0x50 */
    char pad60[0x40];
    float width;      /* 0xa0 */
    char padA4[4];
    float depth;      /* 0xa8 */
    char padAC[0x1d4];
    float radius;     /* 0x280 */
    char pad284[0x638];
    float scale;      /* 0x8bc */
} Body_823C0E40;

typedef struct Floor_823C0E40 {
    char pad0[4];
    float height;
} Floor_823C0E40;

typedef struct Level_823C0E40 {
    char pad0[4];
    Floor_823C0E40 *floor;
} Level_823C0E40;

typedef struct Game_823C0E40 {
    char pad0[0x1c];
    Level_823C0E40 *level;
    char pad20[0x264];
    void *zones[0x2e3];
    Body_823C0E40 *body; /* 0xe10 */
} Game_823C0E40;

extern "C" const float lbl_8218E190[34];
extern "C" const __vector4 lbl_8329EA20; /* select mask: x, y, z from the first operand */

extern "C" void fn_8255C890(void *zone, __vector4 *min, __vector4 *max, __vector4 *point);

static bool InRange_823C0E40(float value, float a, float b, float margin)
{
    if (a <= b) {
        return value >= a - margin && value < b + margin;
    }
    return value >= b - margin && value < a + margin;
}

static __vector4 Splat_823C0E40(const float *value)
{
    return __vspltw(__lvlx(value, 0), 0);
}

extern "C" int fn_823C0E40(Game_823C0E40 *self, int zone)
{
    Body_823C0E40 *body;
    __vector4 min;
    __vector4 max;
    __vector4 point;
    float width;
    float depth;
    float reach;
    float margin;

    body = self->body;
    depth = body->depth * body->scale;
    width = body->width * body->scale;
    reach = (width - depth >= 0.0f ? width : depth) * body->radius;
    point = body->center;
    fn_8255C890(self->zones[zone], &min, &max, &point);
    margin = -(reach - lbl_8218E190[32]);
    min = __vsel(min, Splat_823C0E40(&self->level->floor->height), lbl_8329EA20);
    return InRange_823C0E40(point.x, min.x, max.x, margin) && InRange_823C0E40(point.y, min.y, max.y, margin) &&
           InRange_823C0E40(point.z, min.z, max.z, margin);
}
