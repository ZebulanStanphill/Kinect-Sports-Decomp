typedef struct Texture_824F4A78 {
    char pad0[0x20];
    unsigned int baseAddress; /* 0x20 */
    char pad24[0xc];
    unsigned int mipAddress; /* 0x30 */
} Texture_824F4A78;

typedef struct Buffer_824F4A78 {
    char pad0[0x18];
    unsigned int address; /* 0x18 */
    unsigned int size;    /* 0x1c */
} Buffer_824F4A78;

typedef struct Vertex_824F4A78 {
    float x; /* 0x00 */
    float y; /* 0x04 */
    float z; /* 0x08 */
    float u; /* 0x0c */
    float v; /* 0x10 */
} Vertex_824F4A78;

typedef struct Field_824F4A78 {
    char pad0[0x50];
    float width; /* 0x50 */
    char pad54[0x4];
    float depth; /* 0x58 */
} Field_824F4A78;

typedef struct Surface_824F4A78 {
    void *vtable;                    /* 0x00 */
    Field_824F4A78 *field;           /* 0x04 */
    Texture_824F4A78 *heightTexture; /* 0x08 */
    Texture_824F4A78 *normalTexture; /* 0x0c */
    Texture_824F4A78 *heightTarget;  /* 0x10 */
    Texture_824F4A78 *normalTarget;  /* 0x14 */
    Buffer_824F4A78 *indexBuffer;    /* 0x18 */
    Buffer_824F4A78 *vertexBuffer;   /* 0x1c */
    unsigned char dirty;             /* 0x20 */
    void *indices;                   /* 0x24 */
} Surface_824F4A78;

extern char lbl_821C1E40[];

extern void *memset(void *dst, int value, unsigned int size);
extern Texture_824F4A78 *fn_8263C7F0(int width, int height, int depth, int levels, int usage,
                                     unsigned int format, int pool, int type);
extern void fn_8263BDD8(Texture_824F4A78 *texture, int level, int rect, int flags, void **data, int *pitch,
                        int *slicePitch, int *offset);
extern void fn_8262FBD8(void *resource, unsigned int address, unsigned int flags);
extern Buffer_824F4A78 *fn_82630168(unsigned int size, int usage, int format, int pool);
extern Buffer_824F4A78 *fn_82630040(unsigned int size, unsigned int usage, int pool);
extern void *fn_8262F8D8(void *buffer, int type, int a, unsigned int address, int b, unsigned int base,
                         unsigned int size, int c, int flags);

static __forceinline void LockTexture(Texture_824F4A78 *texture, void **data, int *pitch, int *slicePitch,
                                      int *offset)
{
    fn_8263BDD8(texture, 0, 0, 0, data, pitch, slicePitch, offset);
}

static __forceinline void *LockIndexBuffer(Buffer_824F4A78 *buffer)
{
    return fn_8262F8D8(buffer, 0xc, 0, buffer->address, 0, buffer->address, buffer->size, 2, 0);
}

static __forceinline void *LockVertexBuffer(Buffer_824F4A78 *buffer)
{
    return fn_8262F8D8(buffer, 0xa, 0, buffer->address & ~3, 0, buffer->address & ~3,
                       buffer->size & 0x3fffffc, 0, 0x3000000);
}

Surface_824F4A78 *fn_824F4A78(Surface_824F4A78 *self, Field_824F4A78 *field)
{
    void *data;
    int pitch;
    int offset;
    int slicePitch;
    char *row;
    int count;
    Vertex_824F4A78 *vertex;
    unsigned int i;
    unsigned int rowFlip;
    unsigned int flip;
    float width;
    float depth;
    float cellDepth;
    float startX;
    float cellWidth;
    float x;
    float z;
    float u;
    float v;

    self->field = field;
    self->vtable = lbl_821C1E40;
    self->heightTarget = fn_8263C7F0(0x300, 0x300, 1, 1, 0, 0x28000102, 0, 3);
    self->heightTexture = fn_8263C7F0(0x300, 0x300, 1, 1, 0, 0x28000102, 0, 3);
    LockTexture(self->heightTexture, &data, &pitch, &slicePitch, &offset);
    row = (char *)data;
    for (count = 0x300; count != 0; count--) {
        memset(row, 0x7f, 0x300);
        row += pitch;
    }
    fn_8262FBD8(self->heightTexture, self->heightTexture->baseAddress & ~0xfff,
                self->heightTexture->mipAddress & ~0xfff);
    self->normalTarget = fn_8263C7F0(0x300, 0x300, 1, 1, 0, 0x2d20014a, 0, 3);
    self->normalTexture = fn_8263C7F0(0x300, 0x300, 1, 1, 0, 0x2d20014a, 0, 3);
    self->indexBuffer = fn_82630168(0x1518, 0, 6, 0);
    self->indices = LockIndexBuffer(self->indexBuffer);
    memset(self->indices, 0, 0x1518);
    fn_8262FBD8(self->indexBuffer, self->indexBuffer->address, 0);
    self->vertexBuffer = fn_82630040(0x6978, 0, 0);
    vertex = (Vertex_824F4A78 *)LockVertexBuffer(self->vertexBuffer);
    width = self->field->width;
    depth = self->field->depth;
    cellDepth = depth * 0.06666667f;
    startX = width * -0.5f;
    cellWidth = width * 0.06666667f;
    rowFlip = 0;
    v = -0.06666667f;
    flip = 0;
    u = 0.0f;
    z = depth * -0.5f - cellDepth;
    x = startX;
    for (i = 0; i < 0xe1; i++) {
        if (i % 0xf == 0) {
            x = startX;
            flip = rowFlip;
            z += cellDepth;
            rowFlip = ~rowFlip & 1;
            u = 0.0f;
            v += 0.06666667f;
        } else {
            x += cellWidth;
            u += 0.06666667f;
        }
        switch (flip) {
        case 0:
            vertex[0].x = x;
            vertex[0].y = 0.0f;
            vertex[0].z = z;
            vertex[0].u = u;
            vertex[0].v = v;
            vertex[1].x = x + cellWidth;
            vertex[1].y = 0.0f;
            vertex[1].z = z;
            vertex[1].u = u + 0.06666667f;
            vertex[1].v = v;
            vertex[2].x = x + cellWidth;
            vertex[2].y = 0.0f;
            vertex[2].z = z + cellDepth;
            vertex[2].u = u + 0.06666667f;
            vertex[2].v = v + 0.06666667f;
            vertex[3].x = x;
            vertex[3].y = 0.0f;
            vertex[3].z = z;
            vertex[3].u = u;
            vertex[3].v = v;
            vertex[4].x = x + cellWidth;
            vertex[4].y = 0.0f;
            vertex[4].z = z + cellDepth;
            vertex[4].u = u + 0.06666667f;
            vertex[4].v = v + 0.06666667f;
            vertex[5].x = x;
            vertex[5].y = 0.0f;
            vertex[5].z = z + cellDepth;
            vertex[5].u = u;
            vertex[5].v = v + 0.06666667f;
            break;
        case 1:
            vertex[0].x = x;
            vertex[0].y = 0.0f;
            vertex[0].z = z;
            vertex[0].u = u;
            vertex[0].v = v;
            vertex[1].x = x + cellWidth;
            vertex[1].y = 0.0f;
            vertex[1].z = z;
            vertex[1].u = u + 0.06666667f;
            vertex[1].v = v;
            vertex[2].x = x;
            vertex[2].y = 0.0f;
            vertex[2].z = z + cellDepth;
            vertex[2].u = u;
            vertex[2].v = v + 0.06666667f;
            vertex[3].x = x + cellWidth;
            vertex[3].y = 0.0f;
            vertex[3].z = z;
            vertex[3].u = u + 0.06666667f;
            vertex[3].v = v;
            vertex[4].x = x + cellWidth;
            vertex[4].y = 0.0f;
            vertex[4].z = z + cellDepth;
            vertex[4].u = u + 0.06666667f;
            vertex[4].v = v + 0.06666667f;
            vertex[5].x = x;
            vertex[5].y = 0.0f;
            vertex[5].z = z + cellDepth;
            vertex[5].u = u;
            vertex[5].v = v + 0.06666667f;
            break;
        }
        flip = ~flip & 1;
        vertex += 6;
    }
    fn_8262FBD8(self->vertexBuffer, self->vertexBuffer->address & ~3, 0);
    self->dirty = 0;
    return self;
}
