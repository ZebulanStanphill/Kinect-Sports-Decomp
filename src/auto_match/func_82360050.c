typedef struct Light_82360050 {
    char pad000[0x1d0];
    int off;                  /* 0x1D0 */
    char pad1D4[0xc];
    unsigned int flags;       /* 0x1E0 */
} Light_82360050;

typedef struct Fader_82360050 {
    char pad0000[0x688];
    float fallRate;           /* 0x688 */
    float riseRate;           /* 0x68C */
    char pad0690[0x2598];
    Light_82360050 *lights[0x19]; /* 0x2C28 */
    int current;              /* 0x2C8C */
    char pad2C90[0x4];
    float level;              /* 0x2C94 */
    float target;             /* 0x2C98 */
} Fader_82360050;

extern void fn_8252AFE0(Light_82360050 *light, float level);

static __forceinline float Select(float test, float a, float b)
{
    return test >= 0.0f ? a : b;
}

void fn_82360050(Fader_82360050 *self, float elapsed)
{
    float level;

    if (self->level > self->target) {
        level = self->level - self->fallRate * elapsed;
        level = Select(self->target - level, self->target, level);
    } else {
        level = self->riseRate * elapsed + self->level;
        level = Select(self->target - level, level, self->target);
    }
    self->level = level;
    if (self->lights[self->current] != 0) {
        fn_8252AFE0(self->lights[self->current], level);
        if (self->level < 0.99f) {
            self->lights[self->current]->flags |= 0x20;
        } else {
            self->lights[self->current]->flags &= ~0x20;
        }
        self->lights[self->current]->off = self->level == 0.0f;
    }
}
