typedef struct PrimitiveInfo_82852D70 {
    unsigned int verticesPerPrimitive; /* 0x0 */
    unsigned int extraVertices;        /* 0x4 */
} PrimitiveInfo_82852D70;

typedef struct Batch_82852D70 {
    unsigned int pad0;          /* 0x00 */
    unsigned int primitiveType; /* 0x04 */
    unsigned int count;         /* 0x08 */
    void *vertexDeclaration;    /* 0x0c */
    unsigned int indexedMask;   /* 0x10 */
    void *condition;            /* 0x14 */
    unsigned char *levels;      /* 0x18 */
} Batch_82852D70;

typedef struct Renderer_82852D70 {
    unsigned int pad0; /* 0x000 */
    void *device;      /* 0x004 */
    unsigned char pad8[0xf4];
    unsigned int stream; /* 0x0fc */
    unsigned char pad100[0x1c];
    unsigned int wireframe; /* 0x11c */
} Renderer_82852D70;

extern PrimitiveInfo_82852D70 lbl_82195F48[19];
extern const float lbl_8201F5E0;
extern const float lbl_8201F5E4;

extern int fn_828116B8(void *context, void *condition);
extern void fn_82638FF8(void *device, unsigned int value);
extern void fn_82639030(void *device, int solid);
extern void fn_8263A120(void *device, void *vertexDeclaration);
extern void fn_82640A98(void *device, unsigned int primitiveType, int start, int base, unsigned int count);
extern void fn_82640F10(void *device, unsigned int primitiveType, int start, int base, unsigned int count);

static __forceinline void Draw_82852D70(void *device, unsigned int primitiveType, int start, int base,
                                        Batch_82852D70 *batch, int indexed)
{
    if (indexed) {
        unsigned int count;
        if (primitiveType == 4) {
            count = batch->count / 3 * 3;
            fn_82640F10(device, primitiveType, start, base, count);
        } else {
            count = lbl_82195F48[primitiveType].verticesPerPrimitive * (batch->count - 2) +
                    lbl_82195F48[primitiveType].extraVertices;
            fn_82640F10(device, primitiveType, start, base, count);
        }
    } else {
        fn_82640A98(device, primitiveType, start, base, batch->count);
    }
}

static __forceinline void Render_82852D70(Renderer_82852D70 *self, Batch_82852D70 *batch)
{
    fn_82639030(self->device, self->wireframe == 0);
    fn_8263A120(self->device, batch->vertexDeclaration);
    Draw_82852D70(self->device, batch->primitiveType, 0, 0, batch, (1 << self->stream) & batch->indexedMask);
}

void fn_82852D70(Renderer_82852D70 *self, Batch_82852D70 *batch, void *context, int index, float width)
{
    unsigned int level;
    float scaled;

    if (fn_828116B8(context, batch->condition) != 0) {
        level = batch->levels[index];
        if (level != 0) {
            scaled = (float)(level - 1) * lbl_8201F5E4 + 1.0f;
            if (self->wireframe != 0 && scaled > lbl_8201F5E0) {
                scaled = lbl_8201F5E0;
            }
            fn_82638FF8(self->device, *(unsigned int *)&scaled);
            Render_82852D70(self, batch);
            fn_82638FF8(self->device, *(unsigned int *)&width);
        } else {
            Render_82852D70(self, batch);
        }
    }
}
