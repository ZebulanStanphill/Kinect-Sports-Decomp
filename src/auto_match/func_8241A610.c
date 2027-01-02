#include "xdk/vectorintrinsics.h"
extern void *memcpy(void *, const void *, unsigned);

typedef struct Buffer_8241A610 {
    float time;
    char pad4[12];
    __vector4 direction;
    int pad20, overarm, granny, pad2c, other;
    char pad34[12];
} Buffer_8241A610;

typedef struct Object_8241A610 {
    char pad0[0x24];
    int enabled;
    char pad28[0x168 - 0x28];
    void *device;
    int ready;
} Object_8241A610;

typedef struct Queue_8241A610 {
    char pad0[0xb0];
    unsigned count;
} Queue_8241A610;

typedef struct Game_8241A610 {
    char pad0[0x90];
    Queue_8241A610 *queue;
    char pad94[16];
    void *player;
    char padA8[0x298 - 0xa8];
    float window;
    char pad29c[0xb34 - 0x29c];
    float chance;
    char padb38[0xcb8 - 0xb38];
    int reverse;
    char padcbc[0x2b20 - 0xcbc];
    struct Self_8241A610 *active;
    char pad2b24[0x2c04 - 0x2b24];
    float timer;
    char pad2c08[0x1c];
    int handle;
} Game_8241A610;

typedef struct Self_8241A610 {
    Game_8241A610 *game;
    char pad4[0x3c];
    Buffer_8241A610 previous;
    int pad80, flag;
    char pad88[0x1d0 - 0x88];
    float time;
    char pad1d4[12];
    __vector4 direction;
    char pad1f0[0x244 - 0x1f0];
    int observe;
    char pad248[0x290 - 0x248];
    int a, b;
} Self_8241A610;

extern unsigned lbl_83265A28;
extern float lbl_831E487C;
extern unsigned char fn_8288B760(void *);
extern int fn_824BD858(Queue_8241A610 *, float, unsigned, float, int, int);
extern void fn_8241A8A0(Self_8241A610 *, Object_8241A610 *);
extern int fn_82520780(unsigned *, float);
extern int fn_82508078(void *, const char *, int);
extern Object_8241A610 *fn_82417F58(Self_8241A610 *);
extern void fn_8241F578(Self_8241A610 *, int);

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

static __forceinline float Dot(__vector4 a, __vector4 b)
{
    __vector4 dot = __vmsum3fp(a, b);
    return dot.x;
}

static __forceinline void Observe(Self_8241A610 *self, const char *key)
{
    if (self == self->game->active)
        fn_82508078(self->game->player, key, 0);
}

void fn_8241A610(Self_8241A610 *self, Object_8241A610 *obj, Buffer_8241A610 *buf)
{
    if (obj->enabled && (obj->device ? (int)fn_8288B760(obj->device) : obj->ready)) {
        Game_8241A610 *game = self->game;
        if (game->reverse) {
            if (self == game->active)
                game->handle = fn_824BD858(game->queue, -1.0f, game->queue->count, 1.0f, 0, 0);
        } else if (self == game->active)
            game->handle = fn_824BD858(game->queue, 0.5f, game->queue->count, 1.0f, 0, 0);
    }
    fn_8241A8A0(self, obj);
    self->a = 0;
    self->b = 0;
    memcpy(&self->previous, buf, sizeof(*buf));
    if (self == self->game->active)
        self->game->timer = 0.0f;
    if (fn_82520780(&lbl_83265A28, self->game->chance)) {
        self->observe = 1;
        if (buf->overarm || buf->granny || buf->other) {
            Observe(self, "bowlertechlunorthodoxobserve");
            if (buf->overarm)
                Observe(self, "bowlertechoverarm");
            else if (buf->granny)
                Observe(self, "bowlertechgranny");
        }
    }
    if (fn_82417F58(self) && !fn_82417F58(self)->enabled)
        self->flag = 0;
    {
        __vector4 direction = buf->direction;
        __vector4 length = __vmsum3fp(direction, direction);
        if (length.x > 1.0e-5f) {
            __vector4 dir = Normalize3(direction);
            float window = self->game->window;
            if (buf->time >= self->time - window && buf->time < window + self->time &&
                Dot(dir, self->direction) > lbl_831E487C)
                fn_8241F578(self, 1);
        }
    }
}
