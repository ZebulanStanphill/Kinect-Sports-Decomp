typedef struct Vec4_82853048 {
    float x;
    float y;
    float z;
    float w;
} Vec4_82853048;

typedef struct Device_82853048 {
    unsigned __int64 dirtyConstants; /* 0x000 */
    char pad8[0x778];
    Vec4_82853048 constants[64];     /* 0x780 */
} Device_82853048;

typedef struct Buffer_82853048 {
    void *buffer; /* 0x0 */
    int pad4;
} Buffer_82853048;

typedef struct Stream_82853048 {
    char pad0[0x30];
    Buffer_82853048 *buffers; /* 0x30 */
    int pad34;
    int current; /* 0x38 */
} Stream_82853048;

typedef struct Streams_82853048 {
    char pad0[0x40];
    Stream_82853048 *streams; /* 0x40 */
} Streams_82853048;

typedef struct Model_82853048 {
    char pad0[0x48];
    Streams_82853048 *streams; /* 0x48 */
} Model_82853048;

typedef struct Batch_82853048 {
    int pad0;
    unsigned int primitiveType; /* 0x04 */
    unsigned int vertexCount;   /* 0x08 */
    unsigned int startVertex;   /* 0x0c */
    unsigned int streamMask;    /* 0x10 */
    unsigned int listMask;      /* 0x14 */
    int stream;                 /* 0x18 */
    int baseVertex;             /* 0x1c */
} Batch_82853048;

typedef struct Renderer_82853048 {
    int pad0;
    Device_82853048 *device; /* 0x04 */
    char pad8[0x98];
    unsigned int countRegister; /* 0xa0 */
    char padA4[0x58];
    unsigned int pass; /* 0xfc */
} Renderer_82853048;

extern void fn_8263A120(Device_82853048 *device, void *buffer);
extern void fn_82639030(Device_82853048 *device, int solid);
extern void fn_82640680(Device_82853048 *device, unsigned int primitiveType, unsigned int start,
                        unsigned int count);
extern void fn_82640F10(Device_82853048 *device, unsigned int primitiveType, int start, int base,
                        unsigned int count);

static __forceinline void SetConstant(Device_82853048 *device, unsigned int index, const Vec4_82853048 *value)
{
    device->constants[index].x = value->x;
    device->constants[index].y = value->y;
    device->constants[index].z = value->z;
    device->constants[index].w = value->w;
    device->dirtyConstants |= 0x8000000000000000ULL >> (index >> 2);
}

void fn_82853048(Renderer_82853048 *self, Batch_82853048 *batch, Model_82853048 *model)
{
    unsigned int bit;
    Stream_82853048 *stream;
    Vec4_82853048 count;

    bit = 1 << self->pass;
    if (batch->streamMask & bit) {
        stream = &model->streams->streams[batch->stream];
        fn_8263A120(self->device, stream->buffers[stream->current].buffer);
        fn_82639030(self->device, 2);
        count.x = (float)batch->startVertex * (1.0f / 3.0f);
        SetConstant(self->device, self->countRegister, &count);
        if (batch->primitiveType == 4) {
            fn_82640F10(self->device, 0x11, 0, batch->baseVertex, batch->vertexCount / 3);
        }
    } else if (batch->listMask & bit) {
        fn_82640680(self->device, 1, batch->startVertex / 3, batch->vertexCount / 3);
    } else {
        fn_82640680(self->device, batch->primitiveType, batch->startVertex, batch->vertexCount);
    }
}
