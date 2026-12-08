typedef struct Vector4_82677488 {
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
    float w; /* 0xC */
} Vector4_82677488;

typedef struct Device_82677488 {
    unsigned __int64 dirty; /* 0x0 */
    char pad8[0x780 - 0x8];
    Vector4_82677488 constants[1]; /* 0x780 */
} Device_82677488;

typedef struct Source_82677488 Source_82677488;

typedef struct SourceVtbl_82677488 {
    void *slots[16];
    void (*Update)(Source_82677488 *self, void *context, int a, int b, int c); /* 0x40 */
} SourceVtbl_82677488;

struct Source_82677488 {
    SourceVtbl_82677488 *vtbl;
};

typedef struct Binding_82677488 {
    Source_82677488 *source; /* 0x0 */
    float first[3];          /* 0x4 */
    float second[3];         /* 0x10 */
    int a;                   /* 0x1C */
    int b;                   /* 0x20 */
} Binding_82677488;

typedef struct Renderer_82677488 {
    char pad0[0xD8];
    Device_82677488 *device; /* 0xD8 */
} Renderer_82677488;

static __forceinline void SetConstant(Device_82677488 *device, unsigned int index, float x, float y, float z,
                                      float w)
{
    device->constants[index].z = z;
    device->constants[index].x = x;
    device->constants[index].y = y;
    device->constants[index].w = w;
    device->dirty |= 0x8000000000000000ULL >> (int)(index >> 2);
}

void fn_82677488(Renderer_82677488 *self, Binding_82677488 *binding, void *context, unsigned int index)
{
    Source_82677488 *source = binding->source;
    float x;
    float y;
    float w;

    if (source != 0) {
        source->vtbl->Update(source, context, binding->a, binding->b, 0);
        x = binding->first[0];
        y = binding->first[1];
        w = binding->first[2];
        SetConstant(self->device, index, x, y, 0.0f, w);
        x = binding->second[0];
        y = binding->second[1];
        w = binding->second[2];
        SetConstant(self->device, index + 1, x, y, 0.0f, w);
    }
}
