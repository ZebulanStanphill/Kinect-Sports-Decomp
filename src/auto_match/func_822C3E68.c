typedef struct Object_822C3E68 Object_822C3E68;

typedef struct VTable_822C3E68 {
    void *unused[24];
    unsigned int (*getStatus)(Object_822C3E68 *object);
} VTable_822C3E68;

struct Object_822C3E68 {
    const VTable_822C3E68 *vtable;
};

typedef struct Context_822C3E68 {
    char pad00[0x8c0];
    Object_822C3E68 *controller;
} Context_822C3E68;

typedef struct Player_822C3E68 {
    char pad00[0x14];
    Context_822C3E68 *context;
    void *model;
    char pad1c[0x1ec];
    int variant;
} Player_822C3E68;

extern unsigned int lbl_83265A28;
extern const char *lbl_831CDCB0[];
extern unsigned char fn_82A81CC0(void);
extern void fn_822CCD18(void *model, const char *name, const char *variant);

static __forceinline float Random_822C3E68(void)
{
    union {
        unsigned int bits;
        float value;
    } sample;

    unsigned int seed = lbl_83265A28 * 1664525u + 1013904223u;

    lbl_83265A28 = seed;
    sample.bits = (seed & 0x7fffff) | 0x3f800000;
    return sample.value - 1.0f;
}

void fn_822C3E68(Player_822C3E68 *self)
{
    Object_822C3E68 *controller = self->context->controller;
    int variant;

    if ((int)controller == 0 || controller->vtable->getStatus(controller) == 0 || fn_82A81CC0() != 2) {
        variant = (int)(Random_822C3E68() * 6.0f);
    } else {
        variant = (int)(Random_822C3E68() * 6.0f + 6.0f);
    }
    self->variant = variant;
    fn_822CCD18(self->model, "football_player", lbl_831CDCB0[variant]);
}
