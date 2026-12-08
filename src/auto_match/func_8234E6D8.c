/* Constructor of a blend controller: copies the callback (a std::tr1::function passed by value and
   destroyed here, spelled out), resets the six ranges to [0, 1] and takes their limits. */
typedef struct CallbackImpl_8234E6D8 CallbackImpl_8234E6D8;

typedef struct CallbackImplVtbl_8234E6D8 {
    CallbackImpl_8234E6D8 *(*copy)(CallbackImpl_8234E6D8 *self, void *where);
} CallbackImplVtbl_8234E6D8;

struct CallbackImpl_8234E6D8 {
    CallbackImplVtbl_8234E6D8 *vtable;
};

typedef struct Callback_8234E6D8 {
    char space[0x10];             /* 0x00 */
    CallbackImpl_8234E6D8 *impl;  /* 0x10 */
} Callback_8234E6D8;

typedef struct Range_8234E6D8 {
    float from;  /* 0x0 */
    float to;    /* 0x4 */
    float value; /* 0x8 */
} Range_8234E6D8;

typedef struct Blend_8234E6D8 {
    Callback_8234E6D8 callback; /* 0x00 */
    char pad14[0x4];
    Range_8234E6D8 ranges[6]; /* 0x18 */
    int active;               /* 0x60 */
    int count;                /* 0x64 */
    int index;                /* 0x68 */
} Blend_8234E6D8;

extern void *memset(void *dst, int value, unsigned int n);
extern void fn_8234E878(Blend_8234E6D8 *self, int mode);
extern void fn_82359C18(Callback_8234E6D8 *callback);

static __forceinline void Reset(Range_8234E6D8 *range)
{
    range->from = 0.0f;
    range->to = 1.0f;
    range->value = 0.0f;
}

static __forceinline int IsLocal(const Callback_8234E6D8 *callback)
{
    return callback->impl == (const CallbackImpl_8234E6D8 *)callback->space;
}

Blend_8234E6D8 *fn_8234E6D8(Blend_8234E6D8 *self, Callback_8234E6D8 *callback, int mode,
                            const float *limits)
{
    Range_8234E6D8 *range;
    int i;

    if (callback->impl == 0) {
        self->callback.impl = 0;
    } else {
        self->callback.impl =
            callback->impl->vtable->copy(callback->impl, IsLocal(callback) ? self->callback.space : 0);
    }
    memset(self->ranges, 0, sizeof(self->ranges));
    range = self->ranges;
    for (i = 6; i != 0; i--) {
        range->from = 0.0f;
        range->to = 1.0f;
        range->value = 0.0f;
        range++;
    }
    self->active = 0;
    self->count = 0;
    self->index = 0;
    self->ranges[0].from = limits[0];
    self->ranges[0].to = limits[1];
    self->ranges[1].from = limits[2];
    self->ranges[1].to = limits[3];
    self->ranges[2].from = limits[4];
    self->ranges[2].to = limits[5];
    self->ranges[3].from = limits[6];
    self->ranges[3].to = limits[7];
    self->ranges[4].from = limits[8];
    self->ranges[4].to = limits[9];
    self->ranges[5].from = limits[10];
    self->ranges[5].to = limits[11];
    fn_8234E878(self, mode);
    fn_82359C18(callback);
    return self;
}
