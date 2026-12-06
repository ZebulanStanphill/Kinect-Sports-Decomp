typedef struct Fetch_82858B88 {
    unsigned int w[6];
} Fetch_82858B88;

typedef struct Device_82858B88 {
    char pad0[0x18];
    unsigned __int64 dirty; /* 0x18 */
    char pad20[0x480 - 0x20];
    Fetch_82858B88 fetch[1]; /* 0x480 */
} Device_82858B88;

typedef struct SamplerState_82858B88 {
    unsigned int type;
    unsigned int value;
} SamplerState_82858B88;

typedef struct Texture_82858B88 {
    char pad0[0x1c];
    unsigned int kind; /* 0x1c */
    char pad20[0x10];
    unsigned char levels; /* 0x30 */
    char pad31[3];
    unsigned int resource; /* 0x34 */
} Texture_82858B88;

typedef struct Binding_82858B88 {
    unsigned int texture;   /* 0x0 */
    unsigned int view;      /* 0x4 */
    unsigned short sampler; /* 0x8 */
    unsigned short state;   /* 0xa */
} Binding_82858B88;

typedef struct PassHeader_82858B88 {
    int offset;           /* 0x0 */
    unsigned short count; /* 0x4 */
    unsigned short pad6;
} PassHeader_82858B88;

typedef struct Pass_82858B88 {
    int f0;
    PassHeader_82858B88 header; /* 0x4 */
} Pass_82858B88;

typedef struct Remap_82858B88 {
    char pad0[8];
    unsigned char *slots; /* 0x8 */
} Remap_82858B88;

typedef struct Effect_82858B88 {
    int f0;
    Device_82858B88 *device; /* 0x04 */
    int f8;
    int bound[20];               /* 0x0c */
    Texture_82858B88 **textures; /* 0x5c */
} Effect_82858B88;

extern void fn_82639380(Device_82858B88 *device, unsigned int index, unsigned int value);
extern void fn_82639528(Device_82858B88 *device, unsigned int index, unsigned int value);
extern void fn_826398E8(Device_82858B88 *device, unsigned int index, unsigned int value);
extern void fn_826397C8(Device_82858B88 *device, unsigned int index, unsigned int value);
extern void fn_82639990(Device_82858B88 *device, unsigned int index, int value);
extern void fn_8263CBB0(Device_82858B88 *device, unsigned int index, unsigned int resource,
                        unsigned __int64 mask);

static __forceinline void SetFetchBits_82858B88(Device_82858B88 *device, unsigned int index,
                                                unsigned int word, unsigned int mask, unsigned int bits)
{
    unsigned int *field = &device->fetch[index].w[word];

    *field = (*field & ~mask) | bits;
    device->dirty = 0x8000000000000000ULL >> (index + 32) | device->dirty;
}

#define min(a, b) (((a) < (b)) ? (a) : (b))
#define max(a, b) (((a) > (b)) ? (a) : (b))

void fn_82858B88(Effect_82858B88 *self, Pass_82858B88 *pass, int base, SamplerState_82858B88 ***states)
{
    Texture_82858B88 **textures;
    PassHeader_82858B88 *header;
    Remap_82858B88 *remap;
    Binding_82858B88 *binding;
    SamplerState_82858B88 *desc;
    Texture_82858B88 *view;
    Texture_82858B88 *texture;
    unsigned int sampler;
    unsigned int state;
    unsigned int resource;
    unsigned int i;
    int maxLevel;
    int levels;

    textures = self->textures;
    header = &pass->header;
    remap = (Remap_82858B88 *)(header->offset + base);
    binding = (Binding_82858B88 *)(header + 1);
    for (i = 0; i < header->count; i++, binding++) {
        sampler = binding->sampler;
        state = binding->state;
        maxLevel = 0;
        if (self->bound[sampler] != (int)state) {
            desc = *states[state];
            SetFetchBits_82858B88(self->device, sampler, 0, 0x1c00, (desc->value & 7) << 10);
            desc++;
            SetFetchBits_82858B88(self->device, binding->sampler, 0, 0xe000, (desc->value & 7) << 13);
            desc++;
            SetFetchBits_82858B88(self->device, binding->sampler, 0, 0x70000, (desc->value & 7) << 16);
            desc++;
            maxLevel = desc->value;
            desc++;
            fn_82639380(self->device, binding->sampler, desc->value);
            desc++;
            SetFetchBits_82858B88(self->device, binding->sampler, 3, 0x1800000, (desc->value & 3) << 23);
            desc++;
            fn_82639528(self->device, binding->sampler, desc->value);
            desc++;
            fn_826398E8(self->device, binding->sampler, desc->value);
            desc++;
            fn_826397C8(self->device, binding->sampler, desc->value);
            self->bound[sampler] = state;
        }
        view = textures[binding->view];
        texture = textures[binding->texture];
        if (view != 0 && view->levels == texture->levels) {
            fn_82639990(self->device, binding->sampler, maxLevel);
        } else {
            levels = texture->levels - 1;
            fn_82639990(self->device, binding->sampler, max(min(1, levels), maxLevel));
            view = texture;
        }
        if (view->kind != 4)
            resource = view->resource;
        else
            resource = ((unsigned int *)view->resource)[remap->slots[sampler]];
        fn_8263CBB0(self->device, sampler, resource, 0x8000000000000000ULL >> (sampler + 32));
    }
}
