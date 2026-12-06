#include <algorithm>
#include <math.h>

struct Track_825CADE0 {
    char pad0[0x14];
    void *curve; /* 0x14 */
};

struct Palette_825CADE0 {
    void *colors; /* 0x00 */
};

struct Scene_825CADE0 {
    char pad0[0x90];
    Track_825CADE0 *track; /* 0x090 */
    char pad94[0x124 - 0x94];
    Palette_825CADE0 *palette; /* 0x124 */
};

struct Emitter_825CADE0 {
    char pad0[0x30];
    float x; /* 0x30 */
    float y; /* 0x34 */
    char pad38[0x4];
    float growth;   /* 0x3c */
    float duration; /* 0x40 */
    float age;      /* 0x44 */
    char pad48[0xc];
    Scene_825CADE0 *scene; /* 0x54 */
};

extern "C" {
extern int fn_8284C850(void *curve);
extern bool fn_8284C860(void *curve);
extern unsigned int fn_825482E0(void *colors, int count, int index);
extern float fn_825CABA8(Emitter_825CADE0 *self);
}

extern "C" float fn_825CADE0(Emitter_825CADE0 *self, float x, float y)
{
    int count;
    float radius;
    float dx;
    float dy;
    float t;
    unsigned int color;

    if (self->scene->track != 0) {
        count = fn_8284C850(self->scene->track->curve);
        if (fn_8284C860(self->scene->track->curve)) {
            radius = self->age / self->duration * self->growth + 1.0f;
            dx = x - self->x;
            dy = y - self->y;
            if (!(fabs(dx) > radius) && !(fabs(dy) > radius)) {
                t = sqrtf(dx * dx + dy * dy) / radius;
                t = std::max(0.0f, std::min(t, 1.0f));
                color = fn_825482E0(self->scene->palette->colors, count, (int)((float)(count - 1) * t));
                return fn_825CABA8(self) * ((float)((color >> 16) & 0xff) / 255.0f);
            }
        }
    }
    return 0.0f;
}
