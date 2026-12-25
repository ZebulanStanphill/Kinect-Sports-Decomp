typedef struct Xform_82678428 {
    float m[6];
} Xform_82678428;

typedef struct Device_82678428 {
    unsigned __int64 dirty; /* 0x000 */
    char pad8[0x780 - 0x8];
    float vertexConstants[256][4]; /* 0x780 */
} Device_82678428;

typedef struct Renderer_82678428 {
    char pad0[0xd8];
    Device_82678428 *device; /* 0xd8 */
    char padDC[0x104 - 0xdc];
    Xform_82678428 viewMatrix; /* 0x104 */
} Renderer_82678428;

extern void fn_8268CEC0(Xform_82678428 *m, const Xform_82678428 *other);
extern void fn_826310E0(Device_82678428 *device, unsigned int reg, const float *data, unsigned int count,
                        unsigned __int64 dirtyMask);

static __forceinline void Xform_Copy_82678428(Xform_82678428 *d, const Xform_82678428 *s)
{
    d->m[0] = s->m[0];
    d->m[1] = s->m[1];
    d->m[2] = s->m[2];
    d->m[3] = s->m[3];
    d->m[4] = s->m[4];
    d->m[5] = s->m[5];
}

static __forceinline void SetVertexShaderConstantF(Device_82678428 *device, unsigned int reg,
                                                   const float *data, unsigned int count)
{
    if (count == 1) {
        float *c = device->vertexConstants[reg];
        c[0] = data[0];
        c[1] = data[1];
        c[2] = data[2];
        c[3] = data[3];
        device->dirty |= 0x8000000000000000ULL >> (reg >> 2);
    } else {
        unsigned int first = reg >> 2;
        unsigned int last = (reg + count - 1) >> 2;
        fn_826310E0(device, reg, data, count,
                    (unsigned __int64)((__int64)0x8000000000000000LL >> (last - first)) >> first);
    }
}

void fn_82678428(Renderer_82678428 *self, const Xform_82678428 *matrix)
{
    Xform_82678428 m;
    float row0[4];
    float row1[4];
    float row2[4];
    float row3[4];

    Xform_Copy_82678428(&m, &self->viewMatrix);
    fn_8268CEC0(&m, matrix);
    row0[0] = m.m[0];
    row0[1] = m.m[1];
    row0[2] = 0.0f;
    row0[3] = m.m[2];
    row1[0] = m.m[3];
    row1[1] = m.m[4];
    row1[2] = 0.0f;
    row1[3] = m.m[5];
    row2[0] = 0.0f;
    row2[1] = 0.0f;
    row2[2] = 1.0f;
    row2[3] = 0.0f;
    row3[0] = 0.0f;
    row3[1] = 0.0f;
    row3[2] = 0.0f;
    row3[3] = 1.0f;
    SetVertexShaderConstantF(self->device, 0, row0, 1);
    SetVertexShaderConstantF(self->device, 1, row1, 1);
    SetVertexShaderConstantF(self->device, 2, row2, 1);
    SetVertexShaderConstantF(self->device, 3, row3, 1);
}
