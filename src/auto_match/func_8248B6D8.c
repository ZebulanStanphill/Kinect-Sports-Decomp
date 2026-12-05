typedef struct Device_8248B6D8 {
    char pad0[0x30];
    int vertexCursor; /* 0x30 */
    char pad34[0x3554 - 0x34];
    int vertexStart; /* 0x3554 */
} Device_8248B6D8;

typedef struct Vertex_8248B6D8 {
    float x;
    float y;
    float u;
    float v;
} Vertex_8248B6D8;

extern Vertex_8248B6D8 *fn_8263FB88(Device_8248B6D8 *device, int primitive, int count, int stride);

/* Writes a full-screen quad (clip space -1..1, texture coordinates 0..1). */
void fn_8248B6D8(Device_8248B6D8 *device)
{
    Vertex_8248B6D8 *quad = fn_8263FB88(device, 0xd, 4, sizeof(Vertex_8248B6D8));

    quad[0].x = -1.0f;
    quad[0].y = 1.0f;
    quad[0].u = 1.0f;
    quad[0].v = 0.0f;
    quad[1].x = 1.0f;
    quad[1].y = 1.0f;
    quad[1].u = 0.0f;
    quad[1].v = 0.0f;
    quad[2].x = 1.0f;
    quad[2].y = -1.0f;
    quad[2].u = 0.0f;
    quad[2].v = 1.0f;
    quad[3].x = -1.0f;
    quad[3].y = -1.0f;
    quad[3].u = 1.0f;
    quad[3].v = 1.0f;
    device->vertexCursor = device->vertexStart;
}
