#include "xdk/vectorintrinsics.h"

typedef struct Provider_82314208 {
    char pad[0x114];
    void *context;
} Provider_82314208;

typedef struct Motion_82314208 {
    const void *vt;
    __vector4 position;
    int mode;
    int elapsed;
    float time;
} Motion_82314208;

typedef struct Last_82314208 {
    const void *vt;
    int value;
} Last_82314208;

typedef struct Object_82314208 {
    const void *vt;
    void *arg;
    void *context;
    Provider_82314208 *provider;
    int id;
    const void *first;
    Motion_82314208 motion;
    char state[0xe0];
    Last_82314208 last;
    const void *parts[4];
    int value;
    int index;
} Object_82314208;

extern const char lbl_821AF4E8[], lbl_821AF508[], lbl_821AF518[], lbl_821AF538[];
extern const float ltcg_pool_0_0f;
extern void fn_82313630(void *state);

Object_82314208 *fn_82314208(Object_82314208 *self, void *arg, Provider_82314208 *provider, int id, int mode,
                             int value)
{
    Last_82314208 *last;
    Motion_82314208 *m;
    const void **first;
    void *state;
    void *context = provider->context;
    self->arg = arg;
    self->context = context;
    self->provider = provider;
    self->id = id;
    self->vt = lbl_821AF4E8;
    first = &self->first;
    *first = lbl_821AF508;
    m = &self->motion;
    m->time = ltcg_pool_0_0f;
    m->vt = lbl_821AF518;
    m->position = __VMXGetReg(77);
    m->mode = mode;
    m->elapsed = 0;

    state = self->state;
    fn_82313630(state);
    last = &self->last;
    last->vt = lbl_821AF538;
    self->last.value = value;
    self->value = value;
    self->index = -1;
    self->parts[0] = first;
    self->parts[1] = m;
    self->parts[2] = state;
    self->parts[3] = last;
    return self;
}
