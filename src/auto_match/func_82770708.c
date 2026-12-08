extern const void *lbl_820151C4[4];

extern void fn_8267C4C8(void *object);
extern void fn_827B5060(void *member);
extern void fn_827B3DB8(void *member);

typedef struct Limits_82770708 {
    int count;
    int depth;
    int width;
    int height;
} Limits_82770708;

typedef struct Owner_82770708 {
    char pad0[0xC];
    Limits_82770708 limits;
} Owner_82770708;

typedef struct Size_82770708 {
    int width;
    int height;
} Size_82770708;

typedef struct State_82770708 {
    float scale;
    float step;
    int list0[4];
    int list1[4];
    int count;
    int minValue;
    int maxValue;
    float scaleX;
    float scaleY;
    float offsetX;
    float offsetY;
    unsigned char dirty;
    void *resource;
} State_82770708;

typedef struct Renderer_82770708 {
    const void **vtable;
    int refCount;
    Owner_82770708 *owner;
    Limits_82770708 limits;
    int mode;
    void *object0;
    void *object1;
    void *object2;
    int flags;
    Size_82770708 size;
    char member38[0x94 - 0x38];
    char member94[0x100 - 0x94];
    State_82770708 state;
    unsigned char enabled;
} Renderer_82770708;

static void State_Init_82770708(State_82770708 *state)
{
    state->scale = 1.0f;
    state->step = 0.0625f;
    state->list0[0] = 0;
    state->list0[1] = 0;
    state->list0[2] = 0;
    state->list0[3] = 0;
    state->list1[0] = 0;
    state->list1[1] = 0;
    state->list1[2] = 0;
    state->list1[3] = 0;
    state->count = 0;
    state->scaleX = 1.0f;
    state->scaleY = 1.0f;
    state->dirty = 0;
    state->offsetX = 0.0f;
    state->offsetY = 0.0f;
    state->minValue = 0x7FFFFFFF;
    state->maxValue = -0x7FFFFFFF;
    state->resource = 0;
}

Renderer_82770708 *fn_82770708(Renderer_82770708 *self, Owner_82770708 *owner, void *object0, void *object1,
                               void *object2, int mode, int flags, unsigned char enabled)
{
    Limits_82770708 *limits = &self->limits;

    self->owner = owner;
    self->vtable = lbl_820151C4;
    self->refCount = 1;
    limits->width = 0x400;
    limits->count = 0x30;
    limits->depth = 3;
    limits->height = 0x400;
    self->mode = mode;
    if (object0 != 0) {
        fn_8267C4C8(object0);
    }
    self->object0 = object0;
    if (object1 != 0) {
        fn_8267C4C8(object1);
    }
    self->object1 = object1;
    if (object2 != 0) {
        fn_8267C4C8(object2);
    }
    self->object2 = object2;
    self->flags = flags;
    fn_827B5060(&self->size);
    fn_827B3DB8(self->member94);
    State_Init_82770708(&self->state);
    self->enabled = enabled;
    if (self->owner != 0) {
        *limits = self->owner->limits;
    }
    self->size.width = self->limits.width;
    self->size.height = self->limits.height;
    return self;
}
