typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Inner_825C1840 {
    char pad000[0x358];
    unsigned int busy; /* 0x358 */
} Inner_825C1840;

typedef struct World_825C1840 {
    char pad000[0x844];
    Inner_825C1840 *inner; /* 0x844 */
} World_825C1840;

typedef struct Context_825C1840 {
    char pad000[0x4c];
    World_825C1840 *world; /* 0x4c */
    char pad050[0xb3c - 0x50];
    float deltaTime; /* 0xb3c */
} Context_825C1840;

typedef struct Controller_825C1840 {
    char pad00[0x10];
    int pending;  /* 0x10 */
    float timer;  /* 0x14 */
    int idle;     /* 0x18 */
    char sub[4];  /* 0x1c */
} Controller_825C1840;

extern void fn_825C1C70(Controller_825C1840 *self, Context_825C1840 *context, unsigned int first,
                        unsigned int last, int extra, __vector4 a, __vector4 b);
extern void fn_825C2240(Controller_825C1840 *self, Context_825C1840 *context, unsigned int first,
                        unsigned int last, int active, int extra, __vector4 a, __vector4 b);
extern void fn_82611068(void *sub, int value, float scale, Context_825C1840 *context, __vector4 a,
                        __vector4 b, __vector4 c, __vector4 d, __vector4 e);

void fn_825C1840(Controller_825C1840 *self, __vector4 a, __vector4 b, Context_825C1840 *context,
                 __vector4 c, __vector4 d, __vector4 e, unsigned int first, unsigned int last,
                 int value, float scale, int extra, int force)
{
    int active;

    if (*(unsigned int *)&self->timer != 0) {
        float remaining = self->timer - context->deltaTime;
        self->timer = -remaining >= 0.0f ? 0.0f : remaining;
    }
    if (force == 0) {
        if (self->pending > 0 || context->world->inner->busy != 0) {
            force = 1;
        }
        if (((self->timer > 0.0f) | force) == 0) {
            active = 0;
            fn_825C1C70(self, context, first, last, extra, a, b);
            goto update;
        }
    }
    active = 1;
update:
    fn_825C2240(self, context, first, last, active, extra, a, b);
    fn_82611068(self->sub, value, scale, context, a, b, e, c, d);
    self->idle = active == 0;
}
