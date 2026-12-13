typedef struct FetchConstant_82C016D8 {
    unsigned int hi : 16;
    unsigned int magFilter : 3;
    unsigned int minFilter : 3;
    unsigned int lo : 10;
    unsigned int w[5];
} FetchConstant_82C016D8;

typedef struct Device_82C016D8 {
    char pad0[0x18];
    unsigned __int64 pending;
    char pad20[0x480 - 0x20];
    FetchConstant_82C016D8 textureFetch[32];
} Device_82C016D8;

typedef struct LockedRect_82C016D8 {
    int pitch;
    unsigned char *bits;
} LockedRect_82C016D8;

typedef struct Source_82C016D8 Source_82C016D8;
typedef struct SourceVtbl_82C016D8 {
    void *slot0[20];
    unsigned char *(*GetData)(Source_82C016D8 *self);
} SourceVtbl_82C016D8;

struct Source_82C016D8 {
    SourceVtbl_82C016D8 *vt;
};

typedef struct Uploader_82C016D8 {
    char pad0[0x2C];
    Source_82C016D8 *source;
    char pad30[0x38 - 0x30];
    Device_82C016D8 *device;
    void *vertexDecl;
    void *vertexBuffer;
    void *vertexShader;
    void *pixelShader;
    void *constants;
    char pad50[0x108 - 0x50];
    void (*callbacks[3])(void *context);
    void *contexts[3];
    void *textures[3][3];
    char pad144[0x14C - 0x144];
    unsigned int rowBytes[3];
    unsigned int srcPitch[3];
    unsigned int rows[3];
    unsigned int queued;
    unsigned int current;
} Uploader_82C016D8;

extern long _InterlockedIncrement(long *target);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_8263CBB0(Device_82C016D8 *device, unsigned int sampler, void *texture, unsigned __int64 mask);
extern int fn_8263C7D8(void *texture, int level, LockedRect_82C016D8 *rect, void *area, int flags);
extern int fn_8263C620(void *texture, int level);
extern void fn_8263A120(Device_82C016D8 *device, void *decl);
extern void fn_82631AF0(Device_82C016D8 *device, void *shader);
extern void fn_82631920(Device_82C016D8 *device, void *shader);
extern void fn_82631578(Device_82C016D8 *device, void *constants);
extern void fn_82639380(Device_82C016D8 *device, unsigned int sampler, int value);
extern void fn_82639528(Device_82C016D8 *device, unsigned int sampler, int value);
extern void fn_826381E0(Device_82C016D8 *device, int value);
extern void fn_82637A98(Device_82C016D8 *device, int value);
extern void fn_82638D10(Device_82C016D8 *device, int value);
extern void fn_82639F78(Device_82C016D8 *device, int stream, void *buffer, int offset, int stride,
                        unsigned __int64 mask);
extern void fn_82640680(Device_82C016D8 *device, unsigned int type, unsigned int first, unsigned int count);
extern int fn_82A1E5B8(void);
extern void fn_826458A0(Device_82C016D8 *device, unsigned int flags, void (*callback)(void *), void *context);
extern void fn_82BFFBC0(void *context);

static __forceinline void SetTexture_82C016D8(Device_82C016D8 *device, unsigned int sampler, void *texture)
{
    fn_8263CBB0(device, sampler, texture, 0x8000000000000000ULL >> (sampler + 32));
}

static __forceinline void SetMinFilter_82C016D8(Device_82C016D8 *device, unsigned int sampler,
                                                unsigned int value)
{
    FetchConstant_82C016D8 *fetch = &device->textureFetch[sampler];
    fetch->minFilter = value;
    device->pending |= 0x8000000000000000ULL >> (sampler + 32);
}

static __forceinline void SetMagFilter_82C016D8(Device_82C016D8 *device, unsigned int sampler,
                                                unsigned int value)
{
    FetchConstant_82C016D8 *fetch = &device->textureFetch[sampler];
    fetch->magFilter = value;
    device->pending |= 0x8000000000000000ULL >> (sampler + 32);
}

int fn_82C016D8(Uploader_82C016D8 *self)
{
    unsigned int masks[6] = {0x01000000, 0x02000000, 0x04000000, 0x08000000, 0x10000000, 0x20000000};
    LockedRect_82C016D8 rect;
    unsigned char *src;
    unsigned char *dst;
    unsigned int plane;
    unsigned int row;

    if (self->queued >= 3)
        return 0x8000000A;
    _InterlockedIncrement((long *)&self->queued);

    src = self->source->vt->GetData(self->source);
    for (plane = 0; plane < 3; plane++) {
        SetTexture_82C016D8(self->device, plane, 0);
        fn_8263C7D8(self->textures[self->current][plane], 0, &rect, 0, 0);
        dst = rect.bits;
        for (row = 0; row < self->rows[plane]; row++) {
            memcpy(dst, src, self->rowBytes[plane]);
            dst += rect.pitch;
            src += self->srcPitch[plane];
        }
        fn_8263C620(self->textures[self->current][plane], 0);
    }

    if (self->callbacks[0] != 0)
        self->callbacks[0](self->contexts[0]);

    SetTexture_82C016D8(self->device, 0, self->textures[self->current][0]);
    SetTexture_82C016D8(self->device, 1, self->textures[self->current][1]);
    SetTexture_82C016D8(self->device, 2, self->textures[self->current][2]);
    fn_8263A120(self->device, self->vertexDecl);
    fn_82631AF0(self->device, self->vertexShader);
    fn_82631920(self->device, self->pixelShader);
    fn_82631578(self->device, self->constants);

    SetMinFilter_82C016D8(self->device, 0, 2);
    SetMagFilter_82C016D8(self->device, 0, 2);
    fn_82639380(self->device, 0, 1);
    fn_82639528(self->device, 0, 1);
    SetMinFilter_82C016D8(self->device, 1, 2);
    SetMagFilter_82C016D8(self->device, 1, 2);
    fn_82639380(self->device, 1, 1);
    fn_82639528(self->device, 1, 1);
    SetMinFilter_82C016D8(self->device, 2, 2);
    SetMagFilter_82C016D8(self->device, 2, 2);
    fn_82639380(self->device, 2, 1);
    fn_82639528(self->device, 2, 1);

    fn_826381E0(self->device, 0);
    fn_82637A98(self->device, 0);
    fn_82638D10(self->device, 0);
    fn_82639F78(self->device, 0, self->vertexBuffer, 0, 0x14, 1);
    fn_82640680(self->device, 4, 0, 6);
    fn_826458A0(self->device, masks[fn_82A1E5B8()], fn_82BFFBC0, self);

    if (self->callbacks[1] != 0)
        self->callbacks[1](self->contexts[1]);

    if (++self->current >= 3)
        self->current = 0;
    return 0;
}
