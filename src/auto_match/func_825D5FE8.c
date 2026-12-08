typedef struct ModeControl_825D5FE8 {
    unsigned int pad0 : 15;
    unsigned int mode : 3;
    unsigned int pad18 : 3;
    unsigned int mask : 3;
    unsigned int pad24 : 7;
    unsigned int enable : 1;
} ModeControl_825D5FE8;

typedef struct Device_825D5FE8 {
    char pad0[0x10];
    unsigned __int64 dirty; /* 0x10 */
    char pad18[0x2901 - 0x18];
    unsigned char writeMask; /* 0x2901 */
    char pad2902[0x2934 - 0x2902];
    ModeControl_825D5FE8 control; /* 0x2934 */
    char pad2938[0x2f18 - 0x2938];
    int active; /* 0x2f18 */
    char pad2f1c[0x3158 - 0x2f1c];
    int hasTarget; /* 0x3158 */
} Device_825D5FE8;

typedef struct Masks_825D5FE8 {
    unsigned int base;  /* 0x0 */
    unsigned int extra; /* 0x4 */
} Masks_825D5FE8;

static __forceinline void SetMode(ModeControl_825D5FE8 *control, unsigned int mode)
{
    control->mode = mode;
}

static __forceinline void SetMask(ModeControl_825D5FE8 *control, unsigned int mask)
{
    control->mask = mask;
}

static __forceinline void SetEnable(ModeControl_825D5FE8 *control, unsigned int enable)
{
    control->enable = enable;
}

static __forceinline unsigned int OrBits(unsigned int *field, unsigned int bits)
{
    unsigned int value = *field | bits;
    *field = value;
    return value;
}

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 bits)
{
    *dirty |= bits;
}

void fn_825D5FE8(Masks_825D5FE8 *masks, Device_825D5FE8 *dev, unsigned int bits)
{
    if (masks->base == 0 && masks->extra == 0) {
        SetMode(&dev->control, 2);
        SetDirty(&dev->dirty, 0x800);
        SetMask(&dev->control, 7);
        SetDirty(&dev->dirty, 0x800);
        dev->active = 1;
        SetEnable(&dev->control, dev->hasTarget ? -1 : 0);
        SetDirty(&dev->dirty, 0x20800);
    }
    dev->writeMask = masks->base | OrBits(&masks->extra, bits);
    SetDirty(&dev->dirty, 0x10000000);
}
