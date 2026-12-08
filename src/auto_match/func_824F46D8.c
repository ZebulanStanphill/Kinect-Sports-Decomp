extern void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Viewport_824F46D8 {
    unsigned int x;
    unsigned int y;
    unsigned int width;
    unsigned int height;
    float minDepth;
    float maxDepth;
} Viewport_824F46D8;

typedef struct Device_824F46D8 {
    char pad00[0x10];
    unsigned __int64 dirty; /* 0x0010 */
    char pad18[0x18];
    int vertexCursor; /* 0x0030 */
    char pad34[0x2ea4];
    unsigned int state; /* 0x2ed8 */
    char pad2edc[0x26c];
    void *target; /* 0x3148 */
    char pad314c[0xc];
    void *depthStencil; /* 0x3158 */
    char pad315c[0xbc];
    float viewport[6]; /* 0x3218 */
    char pad3230[0x324];
    int vertexStart; /* 0x3554 */
} Device_824F46D8;

typedef struct Texture_824F46D8 {
    char pad00[0x8];
    void *resource; /* 0x08 */
} Texture_824F46D8;

typedef struct Node_824F46D8 {
    Texture_824F46D8 *texture;  /* 0x00 */
    struct Node_824F46D8 *next; /* 0x04 */
} Node_824F46D8;

typedef struct Vertex_824F46D8 {
    float x;
    float y;
    float u;
    float v;
} Vertex_824F46D8;

typedef struct Draw_824F46D8 {
    char pad00[0xc];
    Node_824F46D8 *nodes; /* 0x0c */
    char pad10[0xc];
    void *vertexShader; /* 0x1c */
    void *pixelShader;  /* 0x20 */
    char pad24[0x10];
    void *copyShader; /* 0x34 */
    void *target;     /* 0x38 */
} Draw_824F46D8;

extern Device_824F46D8 *lbl_8320A898;
extern void fn_8262FE50(void *resource);
extern void fn_8263A1B8(Device_824F46D8 *device, unsigned int index, void *target);
extern void fn_8263A508(Device_824F46D8 *device, void *depthStencil);
extern void fn_82631920(Device_824F46D8 *device, void *shader);
extern void fn_82631578(Device_824F46D8 *device, void *shader);
extern void fn_8263CBB0(Device_824F46D8 *device, unsigned int index, void *resource, unsigned __int64 mask);
extern Vertex_824F46D8 *fn_8263FB88(Device_824F46D8 *device, int primitive, int count, int stride);
extern void fn_8263E9F0(Device_824F46D8 *device, int b, int c, int d, int e, void *resource, int g, int h,
                        int i, int j, float k, int l, int m);
extern void fn_824F5798(Texture_824F46D8 *texture);
extern void fn_82639EA8(Device_824F46D8 *device, const Viewport_824F46D8 *viewport);

static __forceinline void EndVertices(Device_824F46D8 *device)
{
    device->vertexCursor = device->vertexStart;
}

static __forceinline void DrawVertices(Device_824F46D8 *device, int primitive, int count,
                                       const Vertex_824F46D8 *src, int stride)
{
    Vertex_824F46D8 *dst = fn_8263FB88(device, primitive, count, stride);

    if (dst != 0) {
        memcpy(dst, src, count * stride);
        EndVertices(device);
    }
}

void fn_824F46D8(const Draw_824F46D8 *self)
{
    if (self->nodes != 0) {
        Viewport_824F46D8 viewport;
        Device_824F46D8 *device = lbl_8320A898;
        void *target;
        void *depthStencil;
        Node_824F46D8 *node;

        device->state = 0;
        device->dirty |= 0x80000;
        fn_82631920(lbl_8320A898, self->vertexShader);
        device = lbl_8320A898;
        viewport.x = (unsigned int)device->viewport[0];
        viewport.y = (unsigned int)device->viewport[1];
        viewport.width = (unsigned int)device->viewport[2];
        target = device->target;
        viewport.height = (unsigned int)device->viewport[3];
        viewport.minDepth = device->viewport[4];
        viewport.maxDepth = device->viewport[5];

        if (target != 0) {
            fn_8262FE50(target);
        }
        depthStencil = lbl_8320A898->depthStencil;
        if (depthStencil != 0) {
            fn_8262FE50(depthStencil);
        }
        fn_8263A1B8(lbl_8320A898, 0, self->target);
        fn_8263A508(lbl_8320A898, 0);
        for (node = self->nodes; node != 0; node = node->next) {
            if (node->texture != 0) {
                Texture_824F46D8 *texture;
                Vertex_824F46D8 quad[3];

                fn_82631578(lbl_8320A898, self->copyShader);
                texture = node->texture;
                fn_8263CBB0(lbl_8320A898, 0, texture->resource, 0x80000000);
                quad[0].u = 0.0f;
                quad[0].x = -1.0f;
                quad[0].y = 1.0f;
                quad[0].v = 0.0f;
                quad[1].x = 1.0f;
                quad[1].y = 1.0f;
                quad[1].u = 1.0f;
                quad[1].v = 0.0f;
                quad[2].x = -1.0f;
                quad[2].y = -1.0f;
                quad[2].u = 0.0f;
                quad[2].v = 1.0f;
                DrawVertices(lbl_8320A898, 8, 3, quad, sizeof(Vertex_824F46D8));
                fn_8263E9F0(lbl_8320A898, 0, 0, 0, 0, texture->resource, 0, 0, 0, 0, 1.0f, 0, 0);
                fn_82631578(lbl_8320A898, self->pixelShader);
                fn_824F5798(node->texture);
            }
        }
        fn_8263A1B8(lbl_8320A898, 0, target);
        fn_8263A508(lbl_8320A898, depthStencil);
        fn_82639EA8(lbl_8320A898, &viewport);
    }
}
