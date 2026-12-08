#include "xdk/vectorintrinsics.h"

typedef struct Context_824F1260 Context_824F1260;

typedef struct Parameters_824F1260 {
    Context_824F1260 **context;
    int mode;
    int reserved08;
    int reserved0c;
    __vector4 origin;
    int reserved20;
    float time;
    int reserved28;
    int unused2c;
    int clip;
    float weight;
    int reserved38;
    int reserved3c;
    int reserved40;
    int reserved44;
    unsigned int layer;
} Parameters_824F1260;

typedef struct Renderer_824F1260 Renderer_824F1260;

typedef struct RendererVtable_824F1260 {
    void (*unused)(void);
    void (*draw)(Renderer_824F1260 *, Parameters_824F1260 *, void *, int, const void *, int, int);
} RendererVtable_824F1260;

struct Renderer_824F1260 {
    const RendererVtable_824F1260 *vtable;
};

typedef struct Scene_824F1260 {
    char pad0[0x1ac];
    Renderer_824F1260 *renderer;
} Scene_824F1260;

typedef struct Instance_824F1260 {
    char pad0[8];
    Scene_824F1260 *scene;
    char pad0c[4];
    char state[4];
} Instance_824F1260;

typedef struct Transform_824F1260 {
    float first[16];
    float second[16];
    char pad80[0x20];
    int enabled;
    char padA4[12];
} Transform_824F1260;

extern Context_824F1260 **lbl_8327F8A0;
extern Transform_824F1260 lbl_83296BE0[2];
extern float lbl_83296890[0x330 / 4];
extern const char lbl_82196290[16];
extern void fn_82540438(int first, Context_824F1260 **context, int mode);
extern void fn_82540870(Context_824F1260 **context, const float *matrix);
extern void fn_82540B48(Context_824F1260 **context, const float *matrix);

void fn_824F1260(Instance_824F1260 *self, int unused, int index)
{
    Parameters_824F1260 params;
    Context_824F1260 **context;
    int enabled;
    int layer = -1;
    const float *first;
    const float *second;
    Renderer_824F1260 *renderer;

    if (self->scene != 0) {
        context = lbl_8327F8A0;
        params.context = context;
        params.origin = __VMXGetReg(75);
        params.time = 0.0f;
        params.mode = 4;
        params.weight = 0.0f;
        params.reserved08 = 0;
        params.reserved0c = 0;
        params.reserved20 = 0;
        params.reserved28 = 0;
        params.clip = layer;
        params.reserved38 = 0;
        params.reserved3c = 0;
        params.reserved40 = 0;
        params.reserved44 = 0;
        params.layer = (unsigned int)-1;
        fn_82540438(0, context, 4);
        enabled = lbl_83296BE0[index].enabled;
        if (enabled != 0) {
            first = lbl_83296BE0[index].second;
        } else {
            first = lbl_83296890;
        }
        if (enabled != 0) {
            second = lbl_83296BE0[index].first;
        } else {
            second = &lbl_83296890[16];
        }
        fn_82540870(context, first);
        fn_82540B48(context, second);
        renderer = self->scene->renderer;
        renderer->vtable->draw(renderer, &params, self->state, 1, lbl_82196290, 0, layer);
    }
}
