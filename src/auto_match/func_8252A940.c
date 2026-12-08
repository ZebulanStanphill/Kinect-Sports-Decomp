typedef struct Options_8252A940 {
    unsigned char pad00[0x34];
    void **entries;
} Options_8252A940;

typedef struct Settings_8252A940 {
    unsigned char pad00[8];
    unsigned int flags;
    unsigned char pad0c[4];
    Options_8252A940 *options;
} Settings_8252A940;

typedef struct Provider_8252A940 Provider_8252A940;

typedef struct Vtable_8252A940 {
    void *reserved[7];
    Settings_8252A940 *(*getSettings)(Provider_8252A940 *);
} Vtable_8252A940;

struct Provider_8252A940 {
    const Vtable_8252A940 *vtable;
    unsigned char pad04[0x98];
    int count;
};

typedef struct __declspec(align(8)) Color_8252A940 {
    float red;
    float green;
    float blue;
    float alpha;
} Color_8252A940;

typedef struct Config_8252A940 {
    unsigned char pad00[8];
    int active;
    unsigned char pad0c[4];
    unsigned int flags[2];
} Config_8252A940;

typedef struct State_8252A940 {
    unsigned char pad000[0x1d0];
    Config_8252A940 config;
    unsigned char pad1e8[8];
    Color_8252A940 colors[2];
    float weights[2];
    unsigned char pad218[0x6a8];
    Provider_8252A940 *provider;
} State_8252A940;

static __forceinline Settings_8252A940 *GetSettings(State_8252A940 *self)
{
    Provider_8252A940 *provider = self->provider;
    return provider != 0 ? provider->vtable->getSettings(provider) : 0;
}

void fn_8252A940(State_8252A940 *self)
{
    Config_8252A940 *config = &self->config;
    unsigned int *flags = config->flags;
    Color_8252A940 color = {1.0f, 1.0f, 1.0f, 1.0f};
    Color_8252A940 *out = self->colors;
    float *weight = self->weights;
    int count = 2;

    config->active = -1;
    do {
        void **entries;
        *out = color;
        *weight = 0.0f;
        if (GetSettings(self) != 0 && (GetSettings(self)->flags & 2) != 0)
            *flags |= 0x80;
        if (GetSettings(self) != 0 && (GetSettings(self)->flags & 4) != 0)
            *flags |= 0x400000;
        if (GetSettings(self) == 0 || ((entries = GetSettings(self)->options->entries) != 0 && *entries != 0))
            *flags |= 0x80000;
        if ((int)self->provider != 0 && self->provider->count > 0)
            *flags |= 0x20000;
        ++out;
        ++weight;
        ++flags;
    } while (--count != 0);
}
