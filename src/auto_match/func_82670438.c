/* Render-thread tick of the mip-chain presenter: under the owner's lock, resets the device state,
   runs the pre-draw callbacks, draws the scene into an off-screen target, resolves it into level 0 of
   the destination texture, then box-filters every further mip level from the one above it. */

typedef struct Device_82670438 Device_82670438;
typedef struct Presenter_82670438 Presenter_82670438;
typedef struct Source_82670438 Source_82670438;
typedef struct Scene_82670438 Scene_82670438;

typedef struct SourceVtbl_82670438 {
    void *slot00[6];
    float (*GetWidth)(Source_82670438 *self);
    float (*GetHeight)(Source_82670438 *self);
} SourceVtbl_82670438;

struct Source_82670438 {
    SourceVtbl_82670438 *vtbl;
};

typedef struct SceneVtbl_82670438 {
    void *slot00[36];
    void (*Draw)(Scene_82670438 *self);
} SceneVtbl_82670438;

struct Scene_82670438 {
    SceneVtbl_82670438 *vtbl;
};

typedef struct Callback_82670438 {
    void (*fn)(void *arg);
    void *arg;
} Callback_82670438;

typedef struct SurfaceParams_82670438 {
    unsigned int base;
    unsigned int hiZBase;
    int colorExpBias;
    int hiZFunc;
} SurfaceParams_82670438;

typedef struct Texture_82670438 {
    void *resource;
} Texture_82670438;

struct Presenter_82670438 {
    char pad00[0xc];
    Source_82670438 *source;
    Scene_82670438 *scene;
    char pad14[0x20];
    Callback_82670438 *preBegin;
    Callback_82670438 *preEnd;
    char pad3C[8];
    Callback_82670438 *postBegin;
    Callback_82670438 *postEnd;
    char pad4C[0x60];
    int suspended;
    char padB0[8];
    Texture_82670438 *texture;
    int viewport[6];
    char padD4[4];
    int levels;
    char padDC[0xc];
    int stop;
    char padEC[4];
    int active;
    char padF4[4];
    void *target;
    int skipped;
    int maxSkipped;
    char padding104[4];
    char lock[0x1c];
};

extern unsigned int RtlTryEnterCriticalSection(void *cs);
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern unsigned int fn_8226D318(unsigned int width, unsigned int height, unsigned int format, int mode);
extern void fn_82547938(Device_82670438 *device, int value);
extern void fn_82547950(Device_82670438 *device, int value);
extern void fn_825521C8(Device_82670438 *device, int value);
extern void fn_8262FEC8(void *resource);
extern void fn_826310E0(Device_82670438 *device, unsigned int start, const void *data, unsigned int count,
                        unsigned __int64 mask);
extern void fn_82637A98(Device_82670438 *device, int value);
extern void fn_82637AF8(Device_82670438 *device, int value);
extern void fn_82637B30(Device_82670438 *device, int value);
extern void fn_82637BC0(Device_82670438 *device, int value);
extern void fn_82637C50(Device_82670438 *device, int value);
extern void fn_82637CE0(Device_82670438 *device, int value);
extern void fn_826381E0(Device_82670438 *device, int value);
extern void fn_82638288(Device_82670438 *device, int value);
extern void fn_826382C8(Device_82670438 *device, int value);
extern void fn_82638300(Device_82670438 *device, int value);
extern void fn_82638330(Device_82670438 *device, int value);
extern void fn_82638368(Device_82670438 *device, int value);
extern void fn_826383D0(Device_82670438 *device, int value);
extern void fn_82638400(Device_82670438 *device, int value);
extern void fn_82638438(Device_82670438 *device, int value);
extern void fn_82638470(Device_82670438 *device, int value);
extern void fn_826384A0(Device_82670438 *device, int value);
extern void fn_826384C0(Device_82670438 *device, int value);
extern void fn_826384E0(Device_82670438 *device, int value);
extern void fn_82638500(Device_82670438 *device, int value);
extern void fn_82638520(Device_82670438 *device, int value);
extern void fn_82638540(Device_82670438 *device, int value);
extern void fn_82638790(Device_82670438 *device, int value);
extern void fn_82638D10(Device_82670438 *device, int value);
extern void fn_82639068(Device_82670438 *device, int value);
extern void fn_826392A0(Device_82670438 *device, int value);
extern void fn_826392D0(Device_82670438 *device, int value);
extern void fn_82639300(Device_82670438 *device, int value);
extern void fn_82639330(Device_82670438 *device, int value);
extern void fn_82639380(Device_82670438 *device, int sampler, int value);
extern void fn_82639528(Device_82670438 *device, int sampler, int value);
extern void fn_82639990(Device_82670438 *device, int sampler, int value);
extern void fn_82639A10(Device_82670438 *device, int sampler, int value);
extern void fn_82639EA8(Device_82670438 *device, const void *viewport);
extern void fn_8263A1B0(Device_82670438 *device, int index, void *surface);
extern void fn_8263A508(Device_82670438 *device, void *surface);
extern void *fn_8263A7E0(Device_82670438 *device, int index);
extern void *fn_8263A820(Device_82670438 *device);
extern void *fn_8263C910(unsigned int width, unsigned int height, unsigned int format, int multiSample,
                         SurfaceParams_82670438 *params);
extern void fn_8263CBB0(Device_82670438 *device, unsigned int sampler, void *texture,
                        unsigned __int64 mask);
extern void fn_8263DE70(Device_82670438 *device, int count, void *rects, int flags, int color, float z,
                        int stencil, int unused);
extern void fn_8263FB38(Device_82670438 *device, int flags, void *sourceRect, void *texture, void *destPoint,
                        int level, int slice, void *clearColor, float clearZ, int clearStencil, void *params);
extern float *fn_8263FB88(Device_82670438 *device, unsigned int type, unsigned int count,
                          unsigned int stride);
extern void fn_82640048(Device_82670438 *device);
extern int fn_8266FB78(Presenter_82670438 *self);
extern const float lbl_8329EAD0[];

void fn_82670438(Presenter_82670438 *self, Device_82670438 *device)
{
    Callback_82670438 *cb;
    void *oldTarget;
    void *oldDepth;
    SurfaceParams_82670438 params;
    unsigned int width;
    unsigned int height;
    float w;
    float h;
    float *v;
    int i;

    if (self->active == 0 || self->suspended != 0 || fn_8266FB78(self) == 0) {
        return;
    }
    if (self->skipped < self->maxSkipped) {
        if (!RtlTryEnterCriticalSection(self->lock)) {
            self->skipped++;
            return;
        }
        self->skipped = self->maxSkipped;
    } else {
        RtlEnterCriticalSection(self->lock);
    }

    fn_82638288(device, 0);
    fn_826384A0(device, 1);
    fn_826384C0(device, 0xff);
    fn_826384E0(device, 0xff);
    fn_826382C8(device, 0);
    fn_82638330(device, 0);
    fn_82638368(device, 0);
    fn_82638300(device, 7);
    fn_82638400(device, 0);
    fn_82638438(device, 0);
    fn_82638470(device, 0);
    fn_826383D0(device, 7);
    fn_82638500(device, 0);
    fn_82638520(device, 0xff);
    fn_82638540(device, 0xff);
    fn_826392A0(device, 0);
    fn_826392D0(device, 0);
    fn_82639300(device, 0);
    fn_82639330(device, 0);
    fn_82638D10(device, 1);

    for (cb = self->preBegin; self->stop == 0 && cb != self->preEnd; cb++) {
        cb->fn(cb->arg);
    }

    if (self->texture != 0) {
        oldTarget = fn_8263A7E0(device, 0);
        oldDepth = fn_8263A820(device);
        fn_82639EA8(device, self->viewport);
        if (self->target == 0) {
            width = (unsigned int)self->source->vtbl->GetWidth(self->source);
            height = (unsigned int)self->source->vtbl->GetHeight(self->source);
            params.base = 0x800 - fn_8226D318(width, height, 0x18280186, 0);
            params.hiZBase = 0;
            params.colorExpBias = 0;
            params.hiZFunc = 0;
            self->target = fn_8263C910(width, height, 0x18280186, 0, &params);
        }
        fn_8263A1B0(device, 0, self->target);
        fn_82638790(device, 0xf);
        fn_8263DE70(device, 0, 0, 1, 0, 1.0f, 0, 0);
        self->scene->vtbl->Draw(self->scene);
        fn_8263FB38(device, 0, 0, self->texture->resource, 0, 0, 0, 0, 0.0f, 0, 0);
        fn_82547938(device, 2);
        fn_825521C8(device, 0x16);
        fn_82547950(device, 3);
        fn_82637AF8(device, 0);
        fn_82637B30(device, 0);
        fn_82637BC0(device, 0);
        fn_82637C50(device, 6);
        fn_82637CE0(device, 7);
        fn_826310E0(device, 0, lbl_8329EAD0, 4, 0x8000000000000000);
        fn_82638D10(device, 0);
        fn_82637A98(device, 0);
        fn_826381E0(device, 0);
        fn_82639528(device, 0, 1);
        fn_82639380(device, 0, 1);
        fn_82639068(device, 1);
        w = self->source->vtbl->GetWidth(self->source) * 0.5f;
        h = self->source->vtbl->GetHeight(self->source) * 0.5f;
        fn_8263CBB0(device, 0, self->texture->resource, 0x8000000000000000 >> 32);
        for (i = 1; i < self->levels; i++) {
            fn_82639A10(device, 0, i - 1);
            fn_82639990(device, 0, i - 1);
            v = fn_8263FB88(device, 13, 4, 16);
            v[0] = 0.0f;
            v[1] = 0.0f;
            v[2] = 0.0f;
            v[3] = 0.0f;
            v[4] = w;
            v[5] = 0.0f;
            v[6] = 1.0f;
            v[7] = 0.0f;
            v[8] = w;
            v[9] = h;
            v[10] = 1.0f;
            v[11] = 1.0f;
            v[12] = 0.0f;
            v[13] = h;
            v[14] = 0.0f;
            v[15] = 1.0f;
            fn_82640048(device);
            w *= 0.5f;
            h *= 0.5f;
            fn_8263FB38(device, 0, 0, self->texture->resource, 0, i, 0, 0, 0.0f, 0, 0);
        }
        fn_82639A10(device, 0, 13);
        fn_82639990(device, 0, 0);
        fn_8263A1B0(device, 0, oldTarget);
        fn_8263A508(device, oldDepth);
        if (oldTarget != 0) {
            fn_8262FEC8(oldTarget);
        }
        if (oldDepth != 0) {
            fn_8262FEC8(oldDepth);
        }
        fn_82638D10(device, 1);
    } else {
        self->scene->vtbl->Draw(self->scene);
    }

    for (cb = self->postBegin; self->stop == 0 && cb != self->postEnd; cb++) {
        cb->fn(cb->arg);
    }
    RtlLeaveCriticalSection(self->lock);
}
