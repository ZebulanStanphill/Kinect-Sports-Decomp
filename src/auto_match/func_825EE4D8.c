#include "xdk/vectorintrinsics.h"

typedef struct Device_825EE4D8 Device_825EE4D8;

typedef struct Context_825EE4D8 {
    Device_825EE4D8 *device;
} Context_825EE4D8;

typedef struct Batch_825EE4D8 {
    Context_825EE4D8 *context;
    char pad04[0x8];
    unsigned int frame; /* 0x0c */
    __vector4 color; /* 0x10 */
    char pad20[0x28];
    unsigned int layer; /* 0x48 */
    char pad4c[0x4];
} Batch_825EE4D8;

typedef struct Pass_825EE4D8 {
    char pad00[0x78];
    unsigned int stageFlags[2]; /* 0x78 */
    unsigned int lastFrame;     /* 0x80 */
    char pad84[0x4];
    unsigned int layer; /* 0x88 */
} Pass_825EE4D8;

typedef struct Renderer_825EE4D8 {
    char pad00[0x10];
    int stage; /* 0x10 */
} Renderer_825EE4D8;

extern void fn_82638698(Device_825EE4D8 *device, unsigned int value);
extern void fn_82622F78(Renderer_825EE4D8 *self, Pass_825EE4D8 *pass, Batch_825EE4D8 *batch);
extern void fn_82622F28(Renderer_825EE4D8 *self, Pass_825EE4D8 *pass, Batch_825EE4D8 *batch);
extern void fn_82623030(Renderer_825EE4D8 *self, Pass_825EE4D8 *pass, Batch_825EE4D8 *batch);

void fn_825EE4D8(Renderer_825EE4D8 *self, Pass_825EE4D8 *pass, Batch_825EE4D8 *batch)
{
    Batch_825EE4D8 copy;
    float bias;

    if (pass->lastFrame == 0 || pass->lastFrame == batch->frame + 1) {
        if (pass->stageFlags[self->stage] & 0x2000) {
            bias = 0.001f;
            fn_82638698(batch->context->device, *(unsigned int *)&bias);
        }
        fn_82622F78(self, pass, batch);
        copy = *batch;
        copy.layer = pass->layer;
        fn_82622F28(self, pass, &copy);
        if (pass->stageFlags[self->stage] & 0x2000) {
            fn_82638698(copy.context->device, 0);
        }
        fn_82623030(self, pass, &copy);
    }
}
