typedef struct Device_825D4E20 {
    char pad00[8];
    unsigned __int64 dirtyLow;  /* 0x0008 */
    unsigned __int64 dirtyHigh; /* 0x0010 */
    char pad18[0x17b8];
    float constants[4]; /* 0x17d0 */
    char pad17e0[0x10fc];
    unsigned int renderBits : 28; /* 0x28dc */
    unsigned int modeBits : 4;
    char pad28e0[0x624];
    unsigned int mode; /* 0x2f04 */
    char pad2f08[0x240];
    void *shader; /* 0x3148 */
} Device_825D4E20;

extern void fn_82640058(Device_825D4E20 *device, unsigned int slot, unsigned int stride, const void *data,
                        unsigned int count);

static __forceinline void MarkDirty(unsigned __int64 *flags, unsigned __int64 bit)
{
    *flags |= bit;
}

static __forceinline void SetMode(Device_825D4E20 *device, unsigned int mode)
{
    device->mode = mode;
    device->modeBits = device->shader ? mode : 0;
    MarkDirty(&device->dirtyHigh, 1ULL << 37);
}

void fn_825D4E20(Device_825D4E20 *device, const void *data)
{
    SetMode(device, 7);
    device->constants[0] = 0.0f;
    device->constants[1] = 1.0f;
    device->constants[2] = 0.0f;
    device->constants[3] = 0.0f;
    MarkDirty(&device->dirtyLow, 1ULL << 62);
    fn_82640058(device, 13, 4, data, 28);
    SetMode(device, 15);
}
