typedef struct Device_82623D60 {
    char pad0[0x30];
    int vertexCursor; /* 0x30 */
    char pad34[0x3554 - 0x34];
    int vertexStart; /* 0x3554 */
} Device_82623D60;

typedef struct Vec2_825E4EB0 {
    float x;
    float y;
} Vec2_825E4EB0;

typedef struct Vertex_825E4EB0 {
    float x;            /* 0x00 */
    float y;            /* 0x04 */
    unsigned int color; /* 0x08 */
    float u;            /* 0x0c */
    float v;            /* 0x10 */
} Vertex_825E4EB0;

extern Device_82623D60 *lbl_8320A898;
extern Vertex_825E4EB0 *fn_8263FB88(Device_82623D60 *device, int primitive, int count, int stride);

static __forceinline int BeginVertices(Device_82623D60 *device, int primitive, int count, int stride,
                                       Vertex_825E4EB0 **vertices)
{
    Vertex_825E4EB0 *data = fn_8263FB88(device, primitive, count, stride);

    *vertices = data;
    return data != 0 ? 0 : 0x8007000E;
}

static __forceinline void EndVertices(Device_82623D60 *device)
{
    device->vertexCursor = device->vertexStart;
}

/* Writes a quad at pos with half size halfSize and texture corners uv0/uv1, either into the
   caller's vertex stream (advanced past it) or as a draw of its own. */
void fn_825E4EB0(Vec2_825E4EB0 *pos, Vec2_825E4EB0 *halfSize, float depth, Vec2_825E4EB0 *uv0,
                 Vec2_825E4EB0 *uv1, unsigned int argb, Vertex_825E4EB0 **stream)
{
    Vertex_825E4EB0 *v;
    unsigned int color;
    float width;
    float height;
    float x;
    float y;
    float u0;
    float v0;
    float u1;
    float v1;

    if (stream != 0) {
        v = *stream;
    } else if (BeginVertices(lbl_8320A898, 0xd, 4, sizeof(Vertex_825E4EB0), &v) < 0) {
        return;
    }
    x = pos->x;
    y = pos->y;
    width = halfSize->x * 2.0f;
    height = halfSize->y * 2.0f;
    u0 = uv0->x;
    v0 = uv0->y;
    u1 = uv1->x;
    v1 = uv1->y;
    if (depth == 0.0f) {
        color = (argb << 24) | (argb >> 8);
    } else {
        color = (argb << 24) | (argb >> 8);
    }
    v[0].x = x;
    v[0].y = y + height;
    v[0].color = color;
    v[0].u = u0;
    v[0].v = v1;
    v[1].x = x + width;
    v[1].y = y + height;
    v[1].color = color;
    v[1].u = u1;
    v[1].v = v1;
    v[2].x = x + width;
    v[2].y = y;
    v[2].color = color;
    v[2].u = u1;
    v[2].v = v0;
    v[3].x = x;
    v[3].y = y;
    v[3].color = color;
    v[3].u = u0;
    v[3].v = v0;
    if (stream != 0) {
        *stream = v + 4;
    } else {
        EndVertices(lbl_8320A898);
    }
}
