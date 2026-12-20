#include "xdk/vectorintrinsics.h"

typedef struct Buffer_825A81F0 {
    char pad[0x24];
    unsigned int flags;
    char pad28[0xe0 - 0x28];
    __vector4 values[];
} Buffer_825A81F0;

typedef struct Entry_825A81F0 {
    char pad[8];
    Buffer_825A81F0 *buffer;
    int padC;
} Entry_825A81F0;

typedef struct Config_825A81F0 {
    char pad[0x40];
    int index;
} Config_825A81F0;

typedef struct State_825A81F0 {
    char pad[0x10];

    struct {
        char pad[4];

        struct {
            char pad[0x10];
            float value;
        } *data;
    } *link;
} State_825A81F0;

typedef struct Provider_825A81F0 Provider_825A81F0;

struct Provider_825A81F0 {
    struct {
        void *pad[7];
        State_825A81F0 *(*get)(Provider_825A81F0 *);
    } *vt;
};

typedef struct Item_825A81F0 {
    char data[0x3f0];
} Item_825A81F0;

typedef struct Owner_825A81F0 {
    char pad[0x4c];
    Config_825A81F0 *config;
    char pad50[0x2b0 - 0x50];
    float value;
    char pad2b4[0x744 - 0x2b4];
    Entry_825A81F0 *begin, *end;
    char pad74c[12];
    Item_825A81F0 *first, *last;
    char pad760[0x48];
    int refresh;
    char pad7ac[0x8c0 - 0x7ac];
    Provider_825A81F0 *provider;
} Owner_825A81F0;

extern void fn_825B3C30(Item_825A81F0 *, Config_825A81F0 *);
extern const float lbl_821954B0[];
extern const float ltcg_pool_0_0f;

static __forceinline __vector4 Bound(__vector4 v, __vector4 zero)
{
    __vector4 xy = __vrlimi(v, v, 4, 3);
    __vector4 zw = __vrlimi(v, zero, 4, 3);
    return __vrlimi(xy, zw, 3, 2);
}

void fn_825A81F0(Owner_825A81F0 *self)
{
    int index = self->config->index;
    Entry_825A81F0 *it = self->begin, *end = self->end;
    Item_825A81F0 *p, *last;
    Config_825A81F0 *config;
    for (; it < end; ++it) {
        Buffer_825A81F0 *buf = it->buffer;
        if (buf && (buf->flags & 0x80000000)) {
            __vector4 zero = __lvlx(&ltcg_pool_0_0f, 0);
            buf->values[index] = Bound(__lvlx(&lbl_821954B0[32], 0), zero);
            buf->values[index + 2] = Bound(__lvlx(&lbl_821954B0[120], 0), zero);
        }
    }
    if (self->refresh) {
        /* The original unconditionally reads the state here, so refresh requires a live provider. */
        State_825A81F0 *state = self->provider ? self->provider->vt->get(self->provider) : 0;
        self->value = state->link->data->value;
    }
    last = self->last;
    p = self->first;
    config = self->config;
    for (; p < last; ++p)
        fn_825B3C30(p, config);
}
