#include "xdk/vectorintrinsics.h"
typedef unsigned int U32;

typedef struct {
    char pad[0xa0];
    __vector4 position, direction;
    char padc0[32];
    unsigned char visible, pade1, active;
    char pade3[0x190 - 0xe3];
    int enabled;
    char pad194[0x12];
    unsigned char tracked;
} Source;

typedef struct {
    char pad[4];
    char sound[20];
    int flags, inherit, fixed;
    char pad24[12];
    float offsetMin[3], offsetMax[3];
    float sizeMin, sizeMax;
    float speedMin[3], speedMax[3];
    float color[3], lifeMin, lifeMax, rate;
} Settings;

typedef struct {
    void *voice;
    char pad[8];
} Sound;

typedef struct {
    int pad;
    Source *source;
    void *particles;
    Settings *settings;
    float time, interval;
    char pad18[8];
    __vector4 right, up, forward, previous, current;
    unsigned char reset, audible;
    Sound sound;
    char *scene;
    float distances[2];
} Emitter;

typedef struct {
    __vector4 row[4];
    char pad[32];
    int valid;
    char tail[12];
} View;

typedef struct {
    char projection[64];
    View view;
} Camera;

extern Camera lbl_83296BE0[2];
extern View lbl_83296890;
extern U32 lbl_83265A28;
extern float __fres(float);
extern int fn_825529B0(Sound *);
extern void fn_82552B50(Sound *, int);
extern void fn_82552720(void *, Sound *, void *, void *, int, __vector4 *, __vector4 *);
extern void fn_82535F50(void *, __vector4 *);
extern void fn_82552A18(Sound *, __vector4 *);
extern void fn_82613480(void *, __vector4 *, __vector4 *, float, float, float, float, float, float, int);

static __forceinline __vector4 vector(float x, float y, float z, float w)
{
    __vector4 xy = __vrlimi(__lvlx(&x, 0), __lvlx(&y, 0), 4, 3);
    __vector4 zw = __vrlimi(__lvlx(&z, 0), __lvlx(&w, 0), 4, 3);
    return __vrlimi(xy, zw, 3, 2);
}

static __forceinline __vector4 cross(__vector4 a, __vector4 b)
{
    __vector4 product = __vmulfp(__vpermwi(a, 99), __vpermwi(b, 135));
    return __vnmsubfp(__vpermwi(a, 135), __vpermwi(b, 99), product);
}

static __forceinline __vector4 normalize(__vector4 d)
{
    __vector4 sq = __vmsum3fp(d, d);
    __vector4 inv = __vrsqrtefp(sq);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 correction = __vnmsubfp(__vmulfp(sq, half), __vmulfp(inv, inv), half);
    inv = __vmaddfp(inv, correction, inv);
    return __vsel(__vmulfp(d, inv), sq, __vcmpeqfp(sq, __vspltisw(0)));
}

static __forceinline __vector4 splat(float f)
{
    return __vspltw(__lvlx(&f, 0), 0);
}

typedef union {
    unsigned int bits;
    float value;
} RandomBits;

static __forceinline float randomRange(float lo, float hi)
{
    RandomBits r;

    lbl_83265A28 = lbl_83265A28 * 1664525 + 1013904223;
    r.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return (hi - lo) * (r.value - 1.0f) + lo;
}

static __forceinline __vector4 randomVector(const float *lo, const float *hi)
{
    float z = randomRange(lo[2], hi[2]);
    float y = randomRange(lo[1], hi[1]);
    float x = randomRange(lo[0], hi[0]);
    return vector(x, y, z, 0);
}

static __forceinline float distanceSquared(View *view, __vector4 position)
{
    __vector4 t = __vmaddfp(view->row[2], __vspltw(position, 2), view->row[3]);
    __vector4 mask = __VMXGetReg(67);
    __vector4 unit = __VMXGetReg(77);
    t = __vmaddfp(__vspltw(position, 1), view->row[1], t);
    t = __vmaddfp(__vspltw(position, 0), view->row[0], t);
    t = __vsel(t, unit, mask);
    t = __vmsum3fp(t, t);
    return t.x;
}

void fn_82612D08(Emitter *self, float time)
{
    U32 i, count;
    int whole;
    float elapsed, amount, duration;
    __vector4 delta, step;
    if (!self->source->enabled && self->audible && fn_825529B0(&self->sound))
        fn_82552B50(&self->sound, 1);
    for (i = 0; i < 2; i++) {
        View *view = &lbl_83296BE0[i].view;
        if (!view->valid)
            view = &lbl_83296890;
        self->distances[i] = view ? distanceSquared(view, self->source->position) : 0.0f;
    }
    if ((!self->source->active && !self->source->visible) || self->settings->rate == 0.0f ||
        !self->source->enabled) {
        self->reset = 1;
        self->time = time;
        return;
    }
    if (self->reset) {
        self->reset = 0;
        self->previous = self->source->position;
        self->time = time;
        return;
    }
    elapsed = time - self->time;
    amount = self->settings->rate;
    if (!self->settings->fixed)
        amount *= elapsed;
    whole = (int)amount;
    count = (float)whole > amount ? whole - 1 : whole;
    duration = self->interval * count;
    if (!count)
        return;
    self->current = self->source->position;
    self->forward = self->source->direction;
    self->right = vector(-self->forward.z, 0, self->forward.x, 0);
    if (self->right.x < 0.0001f && self->right.x > -0.0001f && self->right.z < 0.0001f &&
        self->right.z > -0.0001f) {
        self->right = __VMXGetReg(73);
        self->up = __VMXGetReg(68);
    } else {
        self->right = normalize(self->right);
        {
            __vector4 up = cross(self->forward, self->right);
            self->up = normalize(up);
        }
    }
    delta = __vsubfp(self->current, self->previous);
    self->previous = self->current;
    step = __vmulfp(delta, splat(__fres((float)count)));
    if (self->settings->inherit && elapsed > 0)
        delta = __vmulfp(delta, splat(__fres(elapsed * 0.9f)));
    for (i = 0; i < count; i++) {
        __vector4 offset = randomVector(self->settings->offsetMin, self->settings->offsetMax);
        __vector4 speed = randomVector(self->settings->speedMin, self->settings->speedMax);
        __vector4 position = __vmaddfp(step, splat((float)i), __vaddfp(self->previous, offset));
        __vector4 velocity = __vmulfp(self->right, splat(speed.x));
        float life, size;
        velocity = __vmaddfp(self->up, splat(speed.y), velocity);
        velocity = __vmaddfp(self->forward, splat(speed.z), velocity);
        if (self->settings->inherit && elapsed > 0)
            velocity = __vaddfp(velocity, delta);
        position = __vmaddfp(velocity, splat(self->interval * (float)i), position);
        life = randomRange(self->settings->lifeMin, self->settings->lifeMax);
        size = randomRange(self->settings->sizeMin, self->settings->sizeMax);
        fn_82613480(self->particles, &position, &velocity, self->settings->color[0], self->settings->color[1],
                    self->settings->color[2], size, time - elapsed, life, self->settings->flags);
    }
    self->time += duration;
    if (self->audible) {
        if (!fn_825529B0(&self->sound))
            fn_82552720(self->scene + 0x84c, &self->sound, self->settings->sound, 0, 4,
                        &self->source->position, &self->source->direction);
        fn_82535F50(self->sound.voice, &self->source->position);
        fn_82552A18(&self->sound, &self->source->direction);
    }
    if (self->settings->fixed)
        self->source->tracked = 1;
}
