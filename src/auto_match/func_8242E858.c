#include "xdk/vectorintrinsics.h"

typedef struct Emitter_8242E858 Emitter_8242E858;

typedef struct Audio_8242E858 {
    char pad00[0x20];
    Emitter_8242E858 *emitter; /* 0x20 */
} Audio_8242E858;

typedef struct World_8242E858 {
    char pad000[0xd54];
    Audio_8242E858 *audio; /* 0xd54 */
} World_8242E858;

typedef struct Shot_8242E858 {
    char pad000[0x9c];
    World_8242E858 *world; /* 0x09c */
    char pad0a0[0x174 - 0xa0];
    int pending; /* 0x174 */
    float x;     /* 0x178 */
    float y;     /* 0x17c */
    float z;     /* 0x180 */
    float pitch; /* 0x184 */
    float yaw;   /* 0x188 */
    float size;  /* 0x18c */
    unsigned int id; /* 0x190 */
} Shot_8242E858;

typedef struct Self_8242E858 {
    char pad000[0x174];
    Shot_8242E858 *shot; /* 0x174 */
} Self_8242E858;

extern void fn_824F3988(Emitter_8242E858 *emitter, float x, float y, float z, float pitch, float yaw, float radius,
                        int count, const __vector4 *direction, unsigned char loop, int delay);

static __forceinline __vector4 MakeVector(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

/* Fires the pending shot effect when it belongs to id. */
void fn_8242E858(Self_8242E858 *self, unsigned int id)
{
    Shot_8242E858 *shot = self->shot;
    Emitter_8242E858 *emitter;
    __vector4 direction;

    if (shot->pending != 0 && shot->id == id) {
        emitter = shot->world->audio->emitter;
        if (emitter != 0) {
            direction = MakeVector(0.0f, 0.70710677f, -0.70710677f, 0.0f);
            fn_824F3988(emitter, self->shot->x, self->shot->y, self->shot->z, self->shot->pitch, self->shot->yaw,
                        self->shot->size * 0.5f, 1, &direction, 0, 0);
        }
        self->shot->pending = 0;
    }
}
