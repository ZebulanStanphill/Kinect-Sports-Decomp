typedef struct Sampler_82543440 {
    unsigned int w[6];
} Sampler_82543440;

typedef struct Device_82543440 {
    char pad0[0x18];
    unsigned __int64 dirty; /* 0x18 */
    char pad20[0x480 - 0x20];
    Sampler_82543440 samplers[1]; /* 0x480 */
} Device_82543440;

typedef struct Texture_82543440 {
    char pad0[0x1c];
    unsigned int type; /* 0x1c */
    char pad20[0x34 - 0x20];
    void *resource;             /* 0x34 */
    unsigned int resourceCount; /* 0x38 */
} Texture_82543440;

typedef struct Binding_82543440 {
    int sampler;             /* 0x00 */
    unsigned short texture;  /* 0x04 */
    unsigned int addressU;   /* 0x08 */
    unsigned int addressV;   /* 0x0c */
    unsigned int lodBias;    /* 0x10 */
    unsigned int anisotropy; /* 0x14 */
} Binding_82543440;

typedef struct Bindings_82543440 {
    unsigned int count;        /* 0x00 */
    int *frameOffset;          /* 0x04 */
    Binding_82543440 items[1]; /* 0x08 */
} Bindings_82543440;

typedef struct Frames_82543440 {
    char pad0[0x8];
    unsigned char *indices; /* 0x08 */
} Frames_82543440;

typedef struct Resources_82543440 {
    Texture_82543440 **textures; /* 0x00 */
} Resources_82543440;

typedef struct Material_82543440 {
    char pad0[0x4];
    Resources_82543440 *resources; /* 0x04 */
} Material_82543440;

extern void fn_826397C8(Device_82543440 *device, int sampler, unsigned int anisotropy);
extern void fn_82639380(Device_82543440 *device, int sampler, unsigned int filter);
extern void fn_82639528(Device_82543440 *device, int sampler, unsigned int filter);
extern void fn_8263CBB0(Device_82543440 *device, int sampler, void *resource, unsigned __int64 dirty);

static __forceinline void SetAddressU(Device_82543440 *device, int index, unsigned int value)
{
    Sampler_82543440 *s = &device->samplers[index];

    s->w[0] = (value & 7) << 10 | s->w[0] & 0xffffe3ff;
    device->dirty = 0x8000000000000000ULL >> (unsigned int)(index + 32) | device->dirty;
}

static __forceinline void SetAddressV(Device_82543440 *device, int index, unsigned int value)
{
    Sampler_82543440 *s = &device->samplers[index];

    s->w[0] = (value & 7) << 13 | s->w[0] & 0xffff1fff;
    device->dirty = 0x8000000000000000ULL >> (unsigned int)(index + 32) | device->dirty;
}

static __forceinline void SetLodBias(Device_82543440 *device, int index, unsigned int value)
{
    Sampler_82543440 *s = &device->samplers[index];
    unsigned int v = (unsigned int)(*(float *)&value * 32.0f);

    s->w[4] = (v & 0x3ff) << 12 | s->w[4] & 0xffc00fff;
    device->dirty = 0x8000000000000000ULL >> (unsigned int)(index + 32) | device->dirty;
}

void fn_82543440(Device_82543440 **device, Material_82543440 *material, Bindings_82543440 *bindings)
{
    unsigned int i;
    Binding_82543440 *binding;
    Texture_82543440 *texture;
    unsigned int frame;
    Frames_82543440 *frames;

    for (i = 0; i < bindings->count; i++) {
        binding = &bindings->items[i];
        texture = material->resources->textures[binding->texture];
        SetAddressU(*device, binding->sampler, binding->addressU);
        SetAddressV(*device, binding->sampler, binding->addressV);
        SetLodBias(*device, binding->sampler, binding->lodBias);
        if (binding->anisotropy > 1) {
            fn_826397C8(*device, binding->sampler, binding->anisotropy);
            fn_82639380(*device, binding->sampler, 4);
            fn_82639528(*device, binding->sampler, 4);
        } else {
            fn_82639380(*device, binding->sampler, 1);
            fn_82639528(*device, binding->sampler, 1);
        }
        if (texture->type != 4) {
            fn_8263CBB0(*device, binding->sampler, texture->resource,
                        0x8000000000000000ULL >> (unsigned int)(binding->sampler + 32));
        } else {
            frames = (Frames_82543440 *)(*bindings->frameOffset + (char *)material->resources);
            frame = frames->indices[binding->sampler];
            fn_8263CBB0(*device, binding->sampler,
                        ((void **)texture->resource)[frame < texture->resourceCount ? frame : 0],
                        0x8000000000000000ULL >> (unsigned int)(binding->sampler + 32));
        }
    }
}
