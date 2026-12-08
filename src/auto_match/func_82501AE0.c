#include "xdk/vectorintrinsics.h"

typedef struct Control_82501AE0 Control_82501AE0;

typedef struct ControlVtbl_82501AE0 {
    void *pad[3];
    void (*select)(Control_82501AE0 *, int);
    void *unused;
    int (*find)(Control_82501AE0 *, int);
} ControlVtbl_82501AE0;

struct Control_82501AE0 {
    const ControlVtbl_82501AE0 *vtable;
};

typedef struct Container_82501AE0 {
    char pad[0x1b4];
    Control_82501AE0 *control;
} Container_82501AE0;

typedef struct State_82501AE0 {
    char pad00[0x1d0];
    int flags[6];
    char pad1E8[0xc8];
    float scale;
    char pad2B4[0x60c];
    Container_82501AE0 *container;
    char pad8C4[0x29c];
    int count;
    char padB64[12];
    int enabled;
    unsigned char modes[4];
    char padB78[4];
    float times[3];
    int index;
    int state;
    __vector4 initial;
    unsigned char active;
    unsigned char ready;
    char padBA2[2];
    int readyCount;
    int scores[2];
    char padBB0[0x50];
    __vector4 origins[2];
    unsigned char done;
    char padC21[0xf];
    unsigned char paused;
    char padC31[0xf];
    __vector4 output;
    float elapsed;
    char padC54[0xc];
    int counters[2];
    char padC68[0x30];
    float total;
    char padC9C[0x14];
    int config;
    unsigned char pending;
    char padCB5[7];
    int teamState;
    int teams[0x21];
    int finalConfig;
    int started;
    int results[2];
    float durations[3];
} State_82501AE0;

typedef struct Setup_82501AE0 {
    char pad[0x5bc];
    int config;
    int teams[13];
    int finalConfig;
} Setup_82501AE0;

extern State_82501AE0 *fn_8255DDE0(State_82501AE0 *self, void *result, int index);
extern const float ltcg_pool_0_0f;
extern const float lbl_82192730[];
extern const __vector4 lbl_82196750;

int fn_82501AE0(State_82501AE0 *self, const Setup_82501AE0 *setup)
{
    unsigned int result[4];
    Container_82501AE0 *container;
    State_82501AE0 *related;
    Control_82501AE0 *control;
    int selection;
    int i;
    int *flags;
    const int *source;
    int *dest;
    float zero = ltcg_pool_0_0f;

    self->initial = __VMXGetReg(77);
    self->count = 0;
    self->times[1] = zero;
    self->enabled = 1;
    self->times[0] = zero;
    self->modes[0] = 0;
    self->total = zero;
    self->modes[1] = 1;
    self->modes[2] = 0;
    self->modes[3] = 0;
    self->started = 1;
    self->counters[0] = 0;
    self->counters[1] = 0;
    self->active = 1;
    self->ready = 1;
    self->readyCount = 1;
    self->scores[0] = 0;
    self->scores[1] = 0;
    self->index = 0;
    self->state = 2;
    self->origins[0] = lbl_82196750;
    {
        __vector4 origin = lbl_82196750;
        self->done = 0;
        self->origins[1] = origin;
    }
    self->scale = 100.0f;
    container = self->container;
    related = fn_8255DDE0(self, result, 0);
    if (related->container != 0 && (control = related->container->control) != 0) {
        selection = control->vtable->find(control, 0x15);
    } else {
        selection = -1;
    }
    if (selection != -1) {
        control = container->control;
        control->vtable->select(control, selection);
    }

    self->times[2] = zero;
    flags = self->flags + 3;
    for (i = 0; i < 2; ++i) {
        ++flags;
        *flags |= 8;
    }
    {
        int config = setup->config;
        self->pending = 0;
        self->config = config;
    }
    self->teams[0] = setup->teams[0];
    source = setup->teams;
    dest = self->teams;
    for (i = 0; i < 2; ++i) {
        dest[11] = source[5];
        dest[12] = source[1];
        dest[13] = source[2];
        dest[14] = source[3];
        dest[15] = source[4];
        source += 6;
        dest[3] = 6;
        dest[16] = *source;
        dest += 16;
        dest[-12] = 0;
    }
    self->elapsed = zero;
    self->results[0] = 0;
    self->durations[0] = zero;
    self->results[1] = 0;
    self->durations[1] = zero;
    self->paused = 0;
    self->output = __VMXGetReg(77);
    self->durations[2] = lbl_82192730[1];
    self->finalConfig = setup->finalConfig;
    return 1;
}
