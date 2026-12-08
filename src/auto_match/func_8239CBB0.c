#include "xdk/vectorintrinsics.h"

typedef struct Map_8239CBB0 Map_8239CBB0;

typedef struct Registry_8239CBB0 {
    Map_8239CBB0 **maps; /* 0x0 */
    char pad4[0xc];
    int current;         /* 0x10 */
} Registry_8239CBB0;

typedef struct Registries_8239CBB0 {
    Registry_8239CBB0 *players; /* 0x0 */
    Registry_8239CBB0 *visuals; /* 0x4 */
} Registries_8239CBB0;

typedef struct World_8239CBB0 {
    Registries_8239CBB0 *registries; /* 0x0 */
} World_8239CBB0;

typedef struct Stats_8239CBB0 {
    char pad0[0xa4];
    float strength;  /* 0xa4 */
    char padA8[0x274 - 0xa8];
    float reach;     /* 0x274 */
    char pad278[0x8bc - 0x278];
    float scale;     /* 0x8bc */
} Stats_8239CBB0;

typedef struct Player_8239CBB0 {
    char pad0[0x14];
    Stats_8239CBB0 *stats; /* 0x14 */
    char pad18[0x80 - 0x18];
    __vector4 position;    /* 0x80 */
} Player_8239CBB0;

typedef struct Marker_8239CBB0 {
    char pad0[0x30];
    __vector4 position; /* 0x30 */
    int visible;        /* 0x40 */
} Marker_8239CBB0;

typedef struct Visual_8239CBB0 {
    char pad0[0x70];
    Marker_8239CBB0 marker; /* 0x70 */
} Visual_8239CBB0;

typedef struct Entity_8239CBB0 {
    char pad0[0x118];
    Visual_8239CBB0 *visual; /* 0x118 */
} Entity_8239CBB0;

typedef struct Self_8239CBB0 {
    char pad0[8];
    World_8239CBB0 *world; /* 0x8 */
    char padC[0x86c - 0xc];
    float timer;           /* 0x86c */
} Self_8239CBB0;

extern float lbl_8218E8E8;

extern void *fn_822ABA88(Map_8239CBB0 *map, unsigned int key);

static __forceinline Map_8239CBB0 *CurrentMap(Registry_8239CBB0 *registry)
{
    return registry->maps[registry->current];
}

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

void fn_8239CBB0(Self_8239CBB0 *self, float elapsed)
{
    float timer = self->timer;
    float left = timer - elapsed;

    left = left >= 0.0f ? left : 0.0f;
    self->timer = left - timer >= 0.0f ? timer : left;
    if (self->timer > 0.0f) {
        Registries_8239CBB0 *registries = self->world->registries;
        Registry_8239CBB0 *visuals = registries->visuals;
        Player_8239CBB0 *player = (Player_8239CBB0 *)fn_822ABA88(CurrentMap(registries->players), 0);
        Stats_8239CBB0 *stats = player->stats;
        __vector4 position = player->position;
        float height = stats->scale * stats->reach * stats->strength * lbl_8218E8E8 + position.y;
        Entity_8239CBB0 *entity = (Entity_8239CBB0 *)fn_822ABA88(CurrentMap(visuals), 0);
        Marker_8239CBB0 *marker = &entity->visual->marker;

        marker->visible = 1;
        marker->position = VectorSet(position.x, height, position.z, 0.0f);
    }
}
