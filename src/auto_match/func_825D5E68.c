typedef struct DeviceFlags_825D5E68 {
    unsigned int unk17 : 15;
    unsigned int mode : 3;     /* bits 14-16 */
    unsigned int unk11 : 3;
    unsigned int mask : 3;     /* bits 8-10 */
    unsigned int unk1 : 7;
    unsigned int enabled : 1;  /* bit 0 */
} DeviceFlags_825D5E68;

typedef struct Device_825D5E68 {
    char pad0[0x10];
    unsigned __int64 dirty;          /* 0x10 */
    char pad18[0x2901 - 0x18];
    unsigned char combined;          /* 0x2901 */
    char pad2902;
    unsigned char primary;           /* 0x2903 */
    char pad2904[0x2934 - 0x2904];
    DeviceFlags_825D5E68 flags;      /* 0x2934 */
    char pad2938[0x2f18 - 0x2938];
    unsigned int pending;            /* 0x2f18 */
    char pad2f1c[0x3158 - 0x2f1c];
    void *target;                    /* 0x3158 */
} Device_825D5E68;

static __forceinline void SetMode_825D5E68(DeviceFlags_825D5E68 *flags, unsigned int mode)
{
    flags->mode = mode;
}

static __forceinline void SetMask_825D5E68(DeviceFlags_825D5E68 *flags, unsigned int mask)
{
    flags->mask = mask;
}

static __forceinline void SetEnabled_825D5E68(DeviceFlags_825D5E68 *flags, unsigned int enabled)
{
    flags->enabled = enabled;
}

static __forceinline void MarkDirty_825D5E68(unsigned __int64 *dirty, unsigned __int64 bits)
{
    *dirty |= bits;
}

void fn_825D5E68(unsigned int *state, Device_825D5E68 *dev, unsigned int bits)
{
    if (state[0] == 0 && state[1] == 0) {
        SetMode_825D5E68(&dev->flags, 2);
        MarkDirty_825D5E68(&dev->dirty, 0x800);
        SetMask_825D5E68(&dev->flags, 7);
        MarkDirty_825D5E68(&dev->dirty, 0x800);
        {
            unsigned int one = 1;
            dev->pending = one;
            SetEnabled_825D5E68(&dev->flags, dev->target ? one : 0);
        }
        MarkDirty_825D5E68(&dev->dirty, 0x20800);
    }
    state[0] |= bits;
    dev->primary = (unsigned char)state[0];
    MarkDirty_825D5E68(&dev->dirty, 0x10000000);
    dev->combined = (unsigned char)(state[1] | state[0]);
    MarkDirty_825D5E68(&dev->dirty, 0x10000000);
}
