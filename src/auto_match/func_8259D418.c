#include "xdk/vectorintrinsics.h"

typedef struct {
    __vector4 row[4];
} Matrix;

typedef __declspec(align(8)) struct {
    float x, y, z, w;
} Color;

typedef struct {
    char pad[8];
    unsigned __int64 dirty;
    char pad10[0x2710];
    float constants[4];
    char pad2730[0x3244 - 0x2730];
    void *pixel, *vertex;
} Device;

typedef __declspec(align(16)) struct {
    Device *device;
    char pad4[0xa464 - 4];
    int value;
    char pada468[0xa880 - 0xa468];
    Matrix view, inverse, projection;
    char pada940[0xabbc - 0xa940];
    float time;
    char tail[0xac40 - 0xabc0];
} Renderer;

typedef struct {
    void *first, *second;
    char pad[0x4c - 8];
    void *altFirst, *altSecond;
} Resource;

typedef __declspec(align(8)) struct {
    Renderer *renderer;
    int mode, index, slot;
    char pad10[0x14];
    float alpha;
    unsigned flags;
    char pad2c[8];
    float amount;
    Resource *resource;
    int enabled, alternate, filter, variant, pad4c;
} Context;

typedef struct {
    char pad[0x14];
    void *surface;
} Texture;
typedef struct Draw Draw;

struct Draw {
    struct {
        void *pad;
        void (*render)(Draw *, Context *, Matrix *, void *, Color *, void *, void *);
    } *vtable;
};

typedef struct {
    char pad[0x1ac];
    Draw *draw;
} Layer;

typedef struct {
    unsigned count;
    Layer **base, **special;
    char pad[0x18];
} Layers;
typedef struct Data Data;

struct Data {
    struct {
        char pad[0x80];
        float (*alpha)(Data *);
        void *pad84;
        int (*active)(Data *);
        void *pad8c;
        int (*done)(Data *);
    } *vtable;

    char pad4[0x80 - 4];
    Resource *base[4];
    int fixed, identity;
    char pad98[0x1c0 - 0x98];
    int type;
    char pad1c4[0x9b0 - 0x1c4];
    int alternate;
    char pad9b4[0x18];
    Layers layers[2];
    char pada14[0xac4 - 0xa14];
    Resource *variants[4][4];
    char padb04[0x31980 - 0xb04];
    Texture *texture;
    char pad31984[0x21];
    unsigned char special[3];
    float times[4];
};

typedef struct {
    void *vtable;
    Data *data;
    int overrideAlpha;
    char padc[0x10];
    Texture *fallback, *detail;
} Model;

typedef struct {
    int pad;
    void *vertex, *pixel, *special;
    int rest[2];
} Shader;

extern const Matrix lbl_8329EAD0;
extern Layer *lbl_832767D4, *lbl_832767E8;
extern int lbl_8218ECB4[];
extern Shader lbl_8326F878[], lbl_8326F8F0[];

extern void *memcpy(void *, const void *, unsigned);
extern void fn_8259EB80(Model *, Context *, const Matrix *);
extern void fn_8259EAA8(Renderer *);
extern void fn_8259DBB8(Renderer *, const Renderer *);
extern void fn_82837D98(void *, int, void **);
extern void fn_8263CBB0(Device *, int, void *, unsigned __int64);
extern void fn_8262FE50(void *);
extern void fn_8262FEC8(void *);
extern void fn_82631920(Device *, void *);
extern void fn_82631578(Device *, void *);
extern int fn_825207D0(const void *, const void *, unsigned);
extern void XMemCpy(void *, const void *, unsigned);
extern void fn_82631290(Device *, int, int *, int);
extern int fn_8259E2A0(Model *, int, Renderer *, Matrix *, Matrix *, Matrix *, int, Context *, int);

static __forceinline Resource *GetResource(Data *data, Context *ctx)
{
    if (ctx->variant >= 0 && data->variants[ctx->variant][ctx->index])
        return data->variants[ctx->variant][ctx->index];
    return data->base[ctx->index];
}

static __forceinline void Vertex(Device *device, void *shader)
{
    void *old = device->vertex;
    if (old)
        fn_8262FE50(old);
    if (old != shader)
        fn_82631920(device, shader);
    if (old)
        fn_8262FEC8(old);
}

static __forceinline void Pixel(Device *device, void *shader)
{
    void *old = device->pixel;
    if (old)
        fn_8262FE50(old);
    if (old != shader)
        fn_82631578(device, shader);
    if (old)
        fn_8262FEC8(old);
}

static __forceinline void Render(Layer *layer, Context *ctx, Matrix *world, void *a, Color *color, void *b,
                                 void *c)
{
    Draw *draw = layer->draw;
    draw->vtable->render(draw, ctx, world, a, color, b, c);
}

void fn_8259D418(Model *self, Context *ctx, const Matrix *input, void *a, Color *color, void *b, void *c)
{
    Renderer *renderer = ctx->renderer;
    Device *device;
    Matrix view, projection, world;
    Renderer local;
    Context copy;
    int alternate, count, i, *passes;
    Layers *layers;
    memcpy(&view, &renderer->view, sizeof(Matrix));
    memcpy(&projection, &renderer->projection, sizeof(Matrix));
    device = renderer->device;
    world = *input;
    if (self->data->identity && self->data->fixed) {
        world.row[0] = lbl_8329EAD0.row[0];
        world.row[1] = lbl_8329EAD0.row[1];
        world.row[2] = lbl_8329EAD0.row[2];
        world.row[3] = lbl_8329EAD0.row[3];
        alternate = 1;
    } else
        alternate = 0;
    if ((ctx->mode == 8 || ctx->mode == 128 || ctx->mode == 64 || (ctx->mode == 1 && ctx->filter)) &&
        color->w == 0.0f)
        return;
    if (self->data->type != 3) {
        if (ctx->mode == 8)
            fn_8259EB80(self, ctx, input);
        return;
    }
    if (ctx->mode == 1 && ctx->amount != 0.0f) {
        Layer *layer = self->data->alternate ? lbl_832767D4 : lbl_832767E8;
        if (layer) {
            Resource *resource = GetResource(self->data, ctx);
            copy = *ctx;
            copy.resource = resource;
            copy.enabled = 1;
            copy.alternate = alternate;
            Render(layer, &copy, &world, a, color, b, c);
            return;
        }
    }
    fn_8259EAA8(renderer);
    layers = self->data->alternate ? &self->data->layers[0] : &self->data->layers[1];
    if (self->data->vtable->active(self->data) && layers->count) {
        Resource *resource = GetResource(self->data, ctx);
        copy = *ctx;
        fn_8259DBB8(&local, ctx->renderer);
        copy.renderer = &local;
        local.time = ctx->renderer->time - self->data->times[ctx->slot];
        copy.resource = resource;
        copy.enabled = 1;
        copy.alternate = alternate;
        if ((alternate ? resource->altSecond : resource->second) ||
            (alternate ? resource->altFirst : resource->first)) {
            float alpha;
            unsigned j;
            if (self->overrideAlpha) {
                copy.alpha = 1.0f;
                copy.flags = (copy.flags & ~1u) | 4;
            }
            alpha = self->data->vtable->alpha(self->data);
            if (alpha < 1.0f)
                copy.flags |= 2;
            for (j = 0; j < layers->count; ++j) {
                Layer *layer = (self->data->special[ctx->slot] ? layers->special : layers->base)[j];
                if (layer) {
                    if (alpha < 1.0f) {
                        Color tinted = *color;
                        tinted.w = alpha;
                        Render(layer, &copy, &world, a, &tinted, b, c);
                    } else
                        Render(layer, &copy, &world, a, color, b, c);
                }
            }
        }
        if (self->data->vtable->done(self->data))
            return;
    }
    /* The three consecutive pass lists share a relocation at the final list. */
    if (ctx->mode == 1) {
        passes = lbl_8218ECB4 - 8;
        count = 5;
    } else if (ctx->mode == 4 || ctx->mode == 16 || ctx->mode == 64) {
        passes = lbl_8218ECB4 - 3;
        count = 3;
    } else if (ctx->mode == 8) {
        passes = lbl_8218ECB4;
        count = 2;
    } else
        return;
    if (self->data->special[ctx->slot]) {
        void *surface;
        Texture *texture = self->data->texture;
        if (!texture)
            texture = self->fallback;
        fn_82837D98(texture->surface, 0, &surface);
        fn_8263CBB0(device, 6, surface, 0x2000000);
        fn_82837D98(self->detail->surface, 0, &surface);
        fn_8263CBB0(device, 7, surface, 0x1000000);
        device->constants[0] = ctx->renderer->time - self->data->times[ctx->slot];
        device->constants[1] = device->constants[2] = device->constants[3] = 0.0f;
        device->dirty |= 2;
    }
    for (i = 0; i < count; ++i) {
        int pass = passes[i];
        if (ctx->mode == 1) {
            int value;
            Renderer *r;
            Vertex(device, lbl_8326F878[pass].vertex);
            Pixel(device, lbl_8326F878[pass].pixel);
            value = 1;
            r = ctx->renderer;
            if (fn_825207D0(&r->value, &value, 4)) {
                XMemCpy(&r->value, &value, 4);
                fn_82631290(r->device, 1, &value, 1);
            }
        } else {
            Vertex(device, lbl_8326F8F0[pass].vertex);
            Pixel(device,
                  self->data->special[ctx->slot] ? lbl_8326F8F0[pass].special : lbl_8326F8F0[pass].pixel);
        }
        fn_8259E2A0(self, pass, ctx->renderer, &world, &view, &projection, ctx->index, ctx, alternate);
    }
}
