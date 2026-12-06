#include "xdk/vectorintrinsics.h"

typedef struct State_825EDCF8 State_825EDCF8;
typedef struct Lock_825EDCF8 Lock_825EDCF8;
typedef struct Effects_825EDCF8 Effects_825EDCF8;

typedef struct Slot_825EDCF8 {
    Lock_825EDCF8 *lock;
} Slot_825EDCF8;

typedef struct Clock_825EDCF8 {
    char pad000[0x10];
    int running; /* 0x010 */
    char pad014[0x80c];
    float scale; /* 0x820 */
    char pad824[0x14];
    float fixedStep; /* 0x838 */
} Clock_825EDCF8;

typedef struct Scene_825EDCF8 {
    char pad00[0x4];
    Clock_825EDCF8 *clock;     /* 0x04 */
    int count;                 /* 0x08 */
    State_825EDCF8 *states[8]; /* 0x0c */
    char pad2c[0x10];
    Effects_825EDCF8 *effects; /* 0x3c */
} Scene_825EDCF8;

typedef struct World_825EDCF8 {
    char pad000[0x8c4];
    Scene_825EDCF8 *scene; /* 0x8c4 */
} World_825EDCF8;

typedef struct PlayerView_825EDCF8 {
    __vector4 target; /* 0x00 */
    float blend;      /* 0x10 */
    char pad14[0xc];
} PlayerView_825EDCF8;

typedef struct Context_825EDCF8 {
    World_825EDCF8 *world;
    char pad004[0xa9c];
    PlayerView_825EDCF8 views[2]; /* 0xaa0 */
    char padae0[0x10];
    unsigned int frame; /* 0xaf0 */
} Context_825EDCF8;

typedef struct Renderer_825EDCF8 {
    char pad00[0x4];
    Context_825EDCF8 *context; /* 0x04 */
    int player;                /* 0x08 */
    char pad0c[0x8];
    Slot_825EDCF8 *slots[3]; /* 0x14 */
} Renderer_825EDCF8;

extern float lbl_8327F880[];

extern void fn_82623298(Slot_825EDCF8 *slot, int a, int b);
extern void fn_82623338(Slot_825EDCF8 *slot);
extern void fn_825C8BC0(State_825EDCF8 *state, float elapsed);
extern void fn_825CCAE0(Effects_825EDCF8 *effects, Lock_825EDCF8 *lock, Scene_825EDCF8 *scene,
                        PlayerView_825EDCF8 *view, float elapsed, float blend);

void fn_825EDCF8(Renderer_825EDCF8 *self)
{
    Slot_825EDCF8 *slot;
    Lock_825EDCF8 *lock;
    Scene_825EDCF8 *scene;
    Clock_825EDCF8 *clock;
    PlayerView_825EDCF8 *view;
    float blend;
    float elapsed;
    int i;

    slot = self->slots[self->context->frame % 3];
    lock = slot->lock;
    if (self->player != 0) {
        fn_82623298(slot, 0, 0);
    } else {
        fn_82623298(slot, 0, 0);
        if (self->context->world->scene->count > 0) {
            view = &self->context->views[self->player];
            blend = self->context->views[self->player].blend;
            scene = self->context->world->scene;
            clock = scene->clock;
            if (clock->running == 1 && scene->count > 0) {
                elapsed = 0.0f;
                if (!(clock->fixedStep > 0.0f)) {
                    elapsed = clock->scale * lbl_8327F880[5];
                }
                for (i = 0; i < 8; i++) {
                    if (scene->states[i] != 0) {
                        fn_825C8BC0(scene->states[i], elapsed);
                    }
                }
                fn_825CCAE0(scene->effects, lock, scene, view, elapsed, blend);
            }
        }
    }
    fn_82623338(slot);
}
