typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef union Timer_825BFA00 {
    float value;
    unsigned int bits;
} Timer_825BFA00;

typedef struct Element_825BFA00 {
    unsigned int flags; /* 0x00 */
    int field4;
    int field8;
} Element_825BFA00;

typedef struct Slot_825BFA00 {
    char pad0[0x28];
    float distance; /* 0x28 */
    char pad2C[0x40 - 0x2c];
} Slot_825BFA00;

typedef struct Sound_825BFA00 {
    char pad0[0x24];
    int playing; /* 0x24 */
    char pad28[0x54 - 0x28];
    int paused; /* 0x54 */
} Sound_825BFA00;

typedef struct State_825BFA00 {
    char pad0[0x358];
    void *locked; /* 0x358 */
} State_825BFA00;

typedef struct World_825BFA00 {
    char pad0[0x844];
    State_825BFA00 *state; /* 0x844 */
    char pad848[4];
    char pool[4]; /* 0x84c */
} World_825BFA00;

typedef struct Context_825BFA00 {
    char pad0[0x4c];
    World_825BFA00 *world; /* 0x4c */
    char pad50[0xb3c - 0x50];
    float dt; /* 0xb3c */
} Context_825BFA00;

typedef struct Target_825BFA00 {
    Slot_825BFA00 *slots; /* 0x00 */
    int field4;
    Sound_825BFA00 *sound; /* 0x08 */
    int fieldC;
    void *voice; /* 0x10 */
    char pad14[0x2c - 0x14];
    int slotCount; /* 0x2c */
    int idle;      /* 0x30 */
    char pad34[0x4c - 0x34];
    int pending; /* 0x4c */
    int forced;  /* 0x50 */
    char pad54[4];
    Timer_825BFA00 timer; /* 0x58 */
} Target_825BFA00;

typedef struct Tuning_825BFA00 {
    char pad0[0x40];
    int maxVoices; /* 0x40 */
    char pad44[0x50 - 0x44];
    float range; /* 0x50 */
    char pad54[0x84 - 0x54];
    float soundRange; /* 0x84 */
    char pad88[0x128 - 0x88];
} Tuning_825BFA00;

extern Tuning_825BFA00 lbl_831D4558;
extern int lbl_8328224C;

extern void fn_825C01C0(Target_825BFA00 *self, void *pool);
extern void fn_825C0C00(Target_825BFA00 *self, __vector4 position, __vector4 forward, Element_825BFA00 *begin,
                        Element_825BFA00 *end, Context_825BFA00 *context, void *pool, int active);
extern void fn_825C0F18(Target_825BFA00 *self, void *owner, Element_825BFA00 *begin, Element_825BFA00 *end,
                        Context_825BFA00 *context, int active, __vector4 position);
extern void fn_825C04E0(Target_825BFA00 *self, void *owner, Element_825BFA00 *begin, Element_825BFA00 *end,
                        Context_825BFA00 *context, void *pool, int active, __vector4 position);
extern void fn_825C1138(Target_825BFA00 *self, void *listener, Context_825BFA00 *context, int active,
                        __vector4 position, __vector4 up);
extern int fn_825C0078(Target_825BFA00 *self, void *owner, Context_825BFA00 *context,
                       Element_825BFA00 *element, float threshold);
extern unsigned char fn_825529B0(void **holder);
extern void fn_82535F50(void *voice, __vector4 *position);

void fn_825BFA00(Target_825BFA00 *self, void *owner, Context_825BFA00 *context, void *listener,
                 Element_825BFA00 *begin, Element_825BFA00 *end, __vector4 source, __vector4 unused,
                 __vector4 up, __vector4 forward, __vector4 position, int force)
{
    World_825BFA00 *world = context->world;
    void *pool;
    int active;
    float threshold;
    void **holder;

    if (self->timer.bits != 0) {
        float left = self->timer.value - context->dt;
        self->timer.value = -left >= 0.0f ? 0.0f : left;
    }
    if (force != 0) {
        active = 1;
    } else {
        int busy = self->pending > 0 || context->world->state->locked != 0;
        int running = self->timer.value > 0.0f;

        active = (running | busy) != 0;
    }
    pool = world->pool;
    if (self->slots != 0) {
        fn_825C01C0(self, pool);
    }
    fn_825C0C00(self, position, forward, begin, end, context, pool, active || self->forced != 0);
    fn_825C0F18(self, owner, begin, end, context, active || self->forced != 0, position);
    fn_825C04E0(self, owner, begin, end, context, pool, active || self->forced != 0, position);
    fn_825C1138(self, listener, context, active || self->forced != 0, position, up);
    if (!active) {
        Sound_825BFA00 *sound = self->sound;

        if (sound != 0 && sound->playing != 0 && sound->paused == 0) {
            threshold = lbl_831D4558.soundRange;
        } else {
            threshold = lbl_831D4558.range;
        }
        if (self->slots != 0) {
            float nearest = 3.402823466e+38f;
            int i;

            for (i = 0; i < self->slotCount; i++) {
                float distance = self->slots[i].distance;

                if (distance == 0.0f) {
                    goto scan;
                }
                nearest = distance - nearest >= 0.0f ? nearest : distance;
            }
            threshold = nearest;
        }
    scan:
        for (; begin < end; begin++) {
            if ((begin->flags & 4) == 0 && lbl_8328224C < lbl_831D4558.maxVoices) {
                if (fn_825C0078(self, owner, context, begin, threshold) != 0) {
                    break;
                }
            }
        }
    }
    holder = &self->voice;
    if (fn_825529B0(holder) != 0 && !active) {
        fn_82535F50(*holder, &source);
    }
    self->idle = active == 0;
}
