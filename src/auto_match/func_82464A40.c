/* Draws a screen-centred textured or coloured quad for a fading overlay, unless it is fully
   transparent. */
typedef struct DeviceFlags_82464A40 {
    unsigned int unused : 30;
    unsigned int depthWrite : 1;
    unsigned int depthTest : 1;
} DeviceFlags_82464A40;

typedef struct BlendFlags_82464A40 {
    unsigned int unused : 29;
    unsigned int cullMode : 3;
} BlendFlags_82464A40;

typedef struct AlphaFlags_82464A40 {
    unsigned int unused : 31;
    unsigned int enabled : 1;
} AlphaFlags_82464A40;

typedef struct Device_82464A40 {
    char pad0000[0x8];
    unsigned __int64 dirtyConstants; /* 0x0008 */
    unsigned __int64 dirtyStates;    /* 0x0010 */
    char pad0018[0x8];
    unsigned __int64 dirtyBlend; /* 0x0020 */
    char pad0028[0x8];
    int vertexCursor; /* 0x0030 */
    char pad0034[0x1780 - 0x34];
    float color[4]; /* 0x1780 */
    char pad1790[0x2934 - 0x1790];
    DeviceFlags_82464A40 flags; /* 0x2934 */
    char pad2938[0x10];
    BlendFlags_82464A40 blend; /* 0x2948 */
    char pad294c[0x29c0 - 0x294c];
    AlphaFlags_82464A40 alpha; /* 0x29c0 */
    char pad29c4[0x2ed8 - 0x29c4];
    unsigned int declaration; /* 0x2ed8 */
    char pad2edc[0x2f14 - 0x2edc];
    unsigned int depthWrite; /* 0x2f14 */
    char pad2f18[0x3158 - 0x2f18];
    int depthBuffer; /* 0x3158 */
    char pad315c[0x3554 - 0x315c];
    int vertexStart; /* 0x3554 */
} Device_82464A40;

typedef struct Vertex_82464A40 {
    float x;
    float y;
    float u;
    float v;
} Vertex_82464A40;

typedef struct Texture_82464A40 {
    char pad00[0x14];
    void *binding; /* 0x14 */
} Texture_82464A40;

typedef struct Self_82464A40 {
    char pad00[0x10];
    float width;               /* 0x10 */
    float height;              /* 0x14 */
    float color[4];            /* 0x18 */
    Texture_82464A40 *texture; /* 0x28 */
} Self_82464A40;

extern Device_82464A40 *lbl_8320A898;
extern int lbl_8326B370[];
extern unsigned int lbl_831C1CE8[];
/* The shaders: symbols.txt splits the original object, so the vertex shader is reached below the
   start of this symbol. */
extern void *lbl_8327F940[];
extern char lbl_8329EAD0[];

extern void fn_82631920(Device_82464A40 *device, void *shader);
extern void fn_82631578(Device_82464A40 *device, void *shader);
extern void fn_82637EC0(Device_82464A40 *device, int enable);
extern void fn_82637D70(Device_82464A40 *device, unsigned int value);
extern void fn_82637DE0(Device_82464A40 *device, unsigned int value);
extern void fn_82637E50(Device_82464A40 *device, unsigned int value);
extern void fn_826310E0(Device_82464A40 *device, unsigned int start, const void *src, unsigned int count,
                        unsigned __int64 mask);
extern void fn_826312F0(Device_82464A40 *device, unsigned int start, const int *data, unsigned int count);
extern void *fn_82F4D9D8(int index);
extern void fn_8263CBB0(Device_82464A40 *device, unsigned int stage, void *texture, unsigned __int64 mask);
extern void fn_82838650(void *binding, unsigned int stage);
extern void fn_82638D10(Device_82464A40 *device, unsigned int enable);
extern Vertex_82464A40 *fn_8263FB88(Device_82464A40 *device, int primitive, int count, int stride);

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

static __forceinline void SetDeclaration(Device_82464A40 *device, unsigned int declaration)
{
    device->declaration = declaration;
    SetDirty(&device->dirtyStates, 0x80000);
}

static __forceinline void SetColor(Device_82464A40 *device, const float *color)
{
    device->color[0] = color[0];
    device->color[1] = color[1];
    device->color[2] = color[2];
    device->color[3] = color[3];
    SetDirty(&device->dirtyConstants, 0x8000000000000000);
}

static __forceinline void SetCullMode(Device_82464A40 *device, unsigned int mode)
{
    device->blend.cullMode = mode;
    SetDirty(&device->dirtyStates, 0x40);
}

static __forceinline void SetDepthWrite(Device_82464A40 *device, unsigned int enable)
{
    device->depthWrite = enable;
    device->flags.depthWrite = enable & -(device->depthBuffer != 0);
    SetDirty(&device->dirtyStates, 0x20800);
}

static __forceinline void SetAlphaBlend(Device_82464A40 *device, unsigned int enable)
{
    device->alpha.enabled = enable;
    SetDirty(&device->dirtyBlend, 0x800000000);
}

static __forceinline int BeginVertices(Device_82464A40 *device, int primitive, int count, int stride,
                                       Vertex_82464A40 **vertices)
{
    Vertex_82464A40 *data = fn_8263FB88(device, primitive, count, stride);

    *vertices = data;
    return data != 0 ? 0 : 0x8007000E;
}

static __forceinline void EndVertices(Device_82464A40 *device)
{
    device->vertexCursor = device->vertexStart;
}

void fn_82464A40(Self_82464A40 *self)
{
    Vertex_82464A40 *quad;
    float left;
    float top;
    void *white;

    if (self->color[0] >= -0.001f && self->color[0] <= 0.0010000000474974513f && self->color[1] == 0.0f) {
        return;
    }
    left = ((float)lbl_8326B370[0x30] - self->width) * 0.5f;
    top = ((float)lbl_8326B370[0x31] - self->height) * 0.5f;
    fn_82631920(lbl_8320A898, lbl_8327F940[-34]);
    SetDeclaration(lbl_8320A898, lbl_831C1CE8[0x2d]);
    fn_82637EC0(lbl_8320A898, 1);
    fn_82637D70(lbl_8320A898, 0);
    fn_82637DE0(lbl_8320A898, 0);
    fn_82637E50(lbl_8320A898, 10);
    fn_826310E0(lbl_8320A898, 0, lbl_8329EAD0, 4, 0x8000000000000000);
    if (self->texture != 0) {
        fn_82631578(lbl_8320A898, lbl_8327F940[4]);
        SetColor(lbl_8320A898, self->color);
        white = fn_82F4D9D8(2);
        fn_8263CBB0(lbl_8320A898, 0, white, 0x80000000);
        fn_82838650(self->texture->binding, 1);
    } else {
        int zero;

        fn_82631578(lbl_8320A898, lbl_8327F940[3]);
        zero = 0;
        fn_826312F0(lbl_8320A898, 0, &zero, 1);
        white = fn_82F4D9D8(2);
        fn_8263CBB0(lbl_8320A898, 0, white, 0x80000000);
    }
    fn_82638D10(lbl_8320A898, 0);
    SetCullMode(lbl_8320A898, 0);
    SetDepthWrite(lbl_8320A898, 0);
    SetAlphaBlend(lbl_8320A898, 1);
    BeginVertices(lbl_8320A898, 0xd, 4, sizeof(Vertex_82464A40), &quad);
    quad[0].x = left;
    quad[0].y = top;
    quad[0].u = 0.0f;
    quad[0].v = 0.0f;
    quad[1].x = self->width + left;
    quad[1].y = top;
    quad[1].u = 1.0f;
    quad[1].v = 0.0f;
    quad[2].x = self->width + left;
    quad[2].y = self->height + top;
    quad[2].u = 1.0f;
    quad[2].v = 1.0f;
    quad[3].x = left;
    quad[3].y = self->height + top;
    quad[3].u = 0.0f;
    quad[3].v = 1.0f;
    EndVertices(lbl_8320A898);
    fn_82638D10(lbl_8320A898, 1);
    SetDepthWrite(lbl_8320A898, 1);
    SetCullMode(lbl_8320A898, 2);
    SetAlphaBlend(lbl_8320A898, 0);
    SetDepthWrite(lbl_8320A898, 1);
    fn_8263CBB0(lbl_8320A898, 0, 0, 0x80000000);
    fn_8263CBB0(lbl_8320A898, 1, 0, 0x40000000);
}
