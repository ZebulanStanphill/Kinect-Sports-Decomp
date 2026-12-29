typedef struct Device_82652E80 Device_82652E80;
typedef void (*SetState_82652E80)(Device_82652E80 *, unsigned);
typedef void (*SetSampler_82652E80)(Device_82652E80 *, unsigned, unsigned);

typedef struct State_82652E80 {
    unsigned id;
    SetState_82652E80 set;
    unsigned value;
} State_82652E80;

typedef struct Sampler_82652E80 {
    unsigned id;
    SetSampler_82652E80 set;
    unsigned value;
} Sampler_82652E80;

typedef struct Mask_82652E80 {
    unsigned short value, offset;
} Mask_82652E80;

typedef struct Color_82652E80 {
    unsigned char r, g, b, pad;
} Color_82652E80;

typedef struct Settings_82652E80 {
    unsigned mode, count;
    char pad8[16];
    unsigned enable, flags;
    char pad20[16];
    unsigned extra;
    unsigned short x, y;
    unsigned format;
    Color_82652E80 color;
    Mask_82652E80 mask;
    unsigned bits;
    Color_82652E80 blend;
} Settings_82652E80;

struct Device_82652E80 {
    char pad0[0x10];
    unsigned __int64 dirty;
    char pad18[0x28];
    SetState_82652E80 states[101];
    SetSampler_82652E80 samplers[20];
    unsigned stateIds[101], samplerIds[20];
    char pad408[0x2ab4 - 0x408];
    unsigned index, count;

    union {
        unsigned char flags;

        struct {
            unsigned char rest : 7;
            unsigned char enabled : 1;
        } bits;
    } state;

    char pad2abd[0x2ed8 - 0x2abd];
    Settings_82652E80 *active;
    char pad2edc[0x304b - 0x2edc];
    unsigned char disabled;
    unsigned pad304c;
    Settings_82652E80 settings;
    char pad309c[0x3140 - 0x309c];
    unsigned mode, pad3144;
    void *targets[5];
    char pad315c[0x3254 - 0x315c];
    unsigned mask, value, offset, pad3260[2];
    void *bound[5];
    char pad327c[0x35f0 - 0x327c];
    unsigned saved;
    char pad35f4[0x5e88 - 0x35f4];
    unsigned options;
};

extern State_82652E80 lbl_831BEB70[];
extern Sampler_82652E80 lbl_831BF030[];
extern void fn_8263CBB0(Device_82652E80 *, unsigned, void *, unsigned __int64);
extern void fn_82649690(Device_82652E80 *, unsigned);
extern void fn_82631C78(Device_82652E80 *, unsigned, unsigned, unsigned);

static __forceinline unsigned char compatible(Device_82652E80 *self)
{
    return (self->state.flags & 32) && (self->bound[0] == self->targets[0] || !self->targets[0]) &&
           (self->bound[1] == self->targets[1] || !self->targets[1]) &&
           (self->bound[2] == self->targets[2] || !self->targets[2]) &&
           (self->bound[3] == self->targets[3] || !self->targets[3]) &&
           (self->bound[4] == self->targets[4] || !self->targets[4]);
}

static __forceinline unsigned char active(Device_82652E80 *self)
{
    return self->state.flags & 16 ? 1 : compatible(self);
}

void fn_82652E80(Device_82652E80 *self)
{
    unsigned saved = self->saved, options = self->options, i, j;
    Settings_82652E80 *s;
    Mask_82652E80 mask;
    Color_82652E80 color;
    unsigned char enabled;
    State_82652E80 *state = lbl_831BEB70;
    for (i = 0; i < sizeof(self->states); i += 4, ++state) {
        self->states[i >> 2] = state->set;
        self->stateIds[i >> 2] = state->id;
        (*(SetState_82652E80 *)((char *)self->states + i))(self, state->value);
    }
    for (j = 0; j < 26; j++) {
        Sampler_82652E80 *sampler = lbl_831BF030;
        for (i = 0; i < sizeof(self->samplers); i += 4, ++sampler) {
            self->samplers[i >> 2] = sampler->set;
            self->samplerIds[i >> 2] = sampler->id;
            (*(SetSampler_82652E80 *)((char *)self->samplers + i))(self, j, sampler->value);
        }
        fn_8263CBB0(self, j, 0, 0x8000000000000000ui64 >> (j + 32));
    }
    s = &self->settings;
    s->mode = 5;
    s->count = 1;
    fn_82649690(self, 2);
    self->mode = 2;
    s->x = 0;
    s->y = 0;
    s->format = 0x2a23b9;
    s->color.r = 0;
    s->color.g = 0;
    s->color.b = 0;
    mask.value = 255;
    mask.offset = 0;
    s->mask = mask;
    s->bits = ~0u;
    color.r = 0;
    color.g = 0;
    color.b = 0;
    s->blend = color;
    s->enable = 1;
    s->flags = 0;
    s->extra = 0;
    self->active = s;
    self->dirty |= 0x80000;
    self->saved = saved;
    if (options & 1)
        self->options |= 1;
    else
        self->options &= ~1;
    self->offset = 0;
    enabled = !(self->state.flags & 8) && !(self->state.flags & 4) && !self->disabled && active(self);
    self->state.bits.enabled = enabled;
    self->mask = ~0u;
    self->value = 0;
    self->index = 0;
    self->count = 0;
    if (!(self->state.flags & 128))
        fn_82631C78(self, 0, 0, 0);
}
