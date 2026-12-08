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

static __forceinline void Xform_Copy_82678428(Xform_82678428 *d, const Xform_82678428 *s)
{
    d->m[0] = s->m[0];
    d->m[1] = s->m[1];
    d->m[2] = s->m[2];
    d->m[3] = s->m[3];
    d->m[4] = s->m[4];
    d->m[5] = s->m[5];
}

static __forceinline void SetVertexConstant(Device_82678428 *device, int reg, float x, float y, float z, float w)
{
    float *c = device->vertexConstants[reg];

    c[0] = x;
    c[1] = y;
    c[2] = z;
    c[3] = w;
    device->dirty |= 0x8000000000000000ULL >> (reg >> 2);
}

void fn_82678428(Renderer_82678428 *self, const Xform_82678428 *matrix)
{
    Xform_82678428 m;
    float rows[2][4];

    Xform_Copy_82678428(&m, &self->viewMatrix);
    fn_8268CEC0(&m, matrix);
    rows[0][0] = m.m[0];
    rows[0][1] = m.m[1];
    rows[0][2] = 0.0f;
    rows[0][3] = m.m[2];
    rows[1][0] = m.m[3];
    rows[1][1] = m.m[4];
    rows[1][2] = 0.0f;
    rows[1][3] = m.m[5];
    SetVertexConstant(self->device, 0, rows[0][0], rows[0][1], rows[0][2], rows[0][3]);
    SetVertexConstant(self->device, 1, rows[1][0], rows[1][1], rows[1][2], rows[1][3]);
    SetVertexConstant(self->device, 2, 0.0f, 0.0f, 1.0f, 0.0f);
    SetVertexConstant(self->device, 3, 0.0f, 0.0f, 0.0f, 1.0f);
}
