#include "xdk/vectorintrinsics.h"

typedef struct Passes_824754D0 {
    char pad0[0x10];
    unsigned int flags[2]; /* 0x10 */
} Passes_824754D0;

typedef struct Model_824754D0 {
    char pad0[0x1d0];
    Passes_824754D0 passes; /* 0x1d0 */
} Model_824754D0;

typedef struct Effect_824754D0 {
    Model_824754D0 *model; /* 0x00 */
} Effect_824754D0;

typedef struct Slot_824754D0 {
    Effect_824754D0 *effect; /* 0x00 */
    float time;              /* 0x04 */
    float delay;             /* 0x08 */
    float fade;              /* 0x0c */
    float level;             /* 0x10 */
    int pad14;
} Slot_824754D0;

typedef struct Resource_824754D0 {
    void *data; /* 0x00 */
} Resource_824754D0;

typedef struct Board_824754D0 {
    char pad0[0xc];
    Resource_824754D0 resource; /* 0x0c */
    char pad10[0x40];
    int layer;                  /* 0x50 */
    Slot_824754D0 slots[1];     /* 0x54 */
} Board_824754D0;

extern float lbl_831C6664[];
extern void *fn_8249ABC0(void);
extern void fn_8249B598(void *manager, int index);
extern void *fn_82F4EBE8(void);
extern __vector4 *fn_82F52188(__vector4 *out, void *camera, int flags);
extern __vector4 *fn_82475C28(__vector4 *out, Board_824754D0 *self, __vector4 position);
extern void *fn_8251F720(Resource_824754D0 *resource, int flags);
extern void fn_8251FA58(void *handle);
extern void *fn_8265C9E0(unsigned int size);
extern Effect_824754D0 *fn_824FC118(void *self, void *handle, int layer, int index, __vector4 position);
extern void fn_8252AFE0(Model_824754D0 *model, float time);
extern void fn_8252CAF8(Model_824754D0 *model, int pass, int enable);

static __forceinline int IsLoaded(Resource_824754D0 *resource)
{
    if (resource == 0) {
        return 0;
    }
    return resource->data != 0;
}

static __forceinline void SetPassFlag(Passes_824754D0 *passes, unsigned int flag)
{
    int i;
    float delay;
    float time;
    float fade;

    for (i = 0; i < 2; i++) {
        passes->flags[i] |= flag;
    }
}

void fn_824754D0(Board_824754D0 *self, int index)
{
    Slot_824754D0 *slot;
    Resource_824754D0 *resource;
    void *handle;
    void *mem;
    void *camera;
    Effect_824754D0 *effect;
    __vector4 position;
    __vector4 screen;
    int i;
    float delay;
    float time;
    float fade;
    Passes_824754D0 *passes;
    unsigned int *flags;
    float zero;

    slot = &self->slots[index];
    zero = 0.0f;
    if (slot->effect == 0) {
        resource = &self->resource;
        if (!IsLoaded(resource)) {
            return;
        }
        fn_8249B598(fn_8249ABC0(), index);
        camera = fn_82F4EBE8();
        fn_82475C28(&screen, self, *fn_82F52188(&position, camera, 1));
        handle = fn_8251F720(resource, 0);
        mem = fn_8265C9E0(0x60);
        if (mem != 0) {
            effect = fn_824FC118(mem, handle, self->layer, index, screen);
        } else {
            effect = 0;
        }
        slot->effect = effect;
        SetPassFlag(&effect->model->passes, 8);
        fn_8252AFE0(slot->effect->model, zero);
        fn_8252CAF8(slot->effect->model, 1, 0);
        fn_8252CAF8(slot->effect->model, 3, 0);
        fn_8252CAF8(slot->effect->model, 2, 1);
        if (handle != 0) {
            fn_8251FA58(handle);
        }
    }
    delay = lbl_831C6664[13];
    slot->level = zero;
    time = lbl_831C6664[6];
    fade = lbl_831C6664[4];
    slot->delay = delay;
    slot->time = time;
    self->slots[index].fade = fade;
}
