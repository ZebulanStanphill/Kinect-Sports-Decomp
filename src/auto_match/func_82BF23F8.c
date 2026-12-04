typedef struct Device_82BF23F8 {
    char unk00[0x18];
    int type; /* 0x18 */
    char unk1C[0x24 - 0x1c];
    int unk24; /* 0x24 */
} Device_82BF23F8;

typedef struct Stream_82BF23F8 {
    char unk00[4];
    Device_82BF23F8 *device; /* 0x04 */
    int active;              /* 0x08 */
    char unk0C[0x20 - 0xc];
    unsigned char *buffer;   /* 0x20 */
    unsigned char *cursor;   /* 0x24 */
    int unk28;               /* 0x28 */
    unsigned int bufferSize; /* 0x2C */
    int unk30;               /* 0x30 */
    int unk34;               /* 0x34 */
    int unk38;               /* 0x38 */
    int unk3C;               /* 0x3C */
    int unk40;               /* 0x40 */
} Stream_82BF23F8;

extern void *memset(void *dst, int value, unsigned int size);
extern void fn_82BE6268(Device_82BF23F8 *device);
extern void fn_82BE6BD8(Device_82BF23F8 *device);

static __forceinline void Clear_82BF23F8(Stream_82BF23F8 *stream)
{
    stream->unk30 = 0;
    stream->active = 0;
    memset(stream->buffer, 0, stream->bufferSize);
}

static __forceinline void Rewind_82BF23F8(Stream_82BF23F8 *stream)
{
    stream->unk28 = 0;
    stream->unk34 = 0;
    stream->unk38 = 0;
    stream->unk3C = 0;
    stream->unk40 = 0;
    stream->cursor = stream->buffer;
}

int fn_82BF23F8(Stream_82BF23F8 *stream)
{
    fn_82BE6268(stream->device);
    if (stream->device->unk24 == stream->unk40) {
        fn_82BE6BD8(stream->device);
        Clear_82BF23F8(stream);
        Rewind_82BF23F8(stream);
        stream->device = 0;
        return 1;
    }
    return 0;
}
