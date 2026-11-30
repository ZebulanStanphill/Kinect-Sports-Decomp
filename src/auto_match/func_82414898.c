typedef struct Source_82414898 {
    char pad0[4];
    void *state; /* 0x04 */
    char pad8[0x1c4];
    int position;    /* 0x1cc */
    float direction; /* 0x1d0 */
    int phase;       /* 0x1d4 */
    char pad1d8[8];
    float scale; /* 0x1e0 */
} Source_82414898;

typedef struct Definition_82414898 {
    char pad0[0x8c];
    int value; /* 0x8c */
    char pad90[0x14];
    float time; /* 0xa4 */
    char pada8[0x18];
    int reset;  /* 0xc0 */
    float rate; /* 0xc4 */
    char padc8[0x3c];
} Definition_82414898;

typedef struct Instance_82414898 {
    Source_82414898 *source;        /* 0x00 */
    Definition_82414898 definition; /* 0x04 */
    int mode;                       /* 0x108 */
    float startRate;                /* 0x10c */
    float endRate;                  /* 0x110 */
    float progress;                 /* 0x114 */
    float startScale;               /* 0x118 */
    float endScale;                 /* 0x11c */
    int enabled;                    /* 0x120 */
    float lastTime;                 /* 0x124 */
    int value;                      /* 0x128 */
} Instance_82414898;

Instance_82414898 *fn_82414898(Instance_82414898 *self, const Definition_82414898 *definition,
                               Source_82414898 *source, int mode)
{
    float one;
    float rate;
    int value;

    self->source = source;
    self->definition = *definition;
    self->lastTime = self->definition.time;
    self->mode = mode;
    self->enabled = 1;
    one = 1.0f;
    self->progress = 0.0f;
    self->startScale = one;
    self->endScale = one;
    value = self->definition.value;
    rate = self->definition.rate;
    self->startRate = rate;
    self->endRate = rate;
    self->value = value;
    if (self->definition.reset != 0 && source->state != 0) {
        source->scale = one;
        source->phase = 0;
        source->position = 0;
        source->direction = -1.0f;
    }
    return self;
}
