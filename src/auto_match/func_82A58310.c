static __forceinline unsigned int mipLevel(unsigned int size)
{
    unsigned int level = 0;
    while ((size >> level) > 1)
        ++level;
    return level;
}

static __forceinline unsigned short specialFlags(unsigned int size, int packed, unsigned int quality,
                                                 int nonlinear, int sampled)
{
    unsigned int level;
    unsigned short flags = 0;
    if (packed != 0 && quality == 100) {
        flags = 1;
    } else {
        if (nonlinear) {
            flags = 0x40;
        }
        if (sampled != 0) {
            flags |= 0x80;
        }
    }
    level = mipLevel(size);
    flags = (unsigned short)((level << 3) | flags);
    if (flags & 1)
        flags |= 0x100;
    return flags;
}

unsigned short fn_82A58310(int format, int tiled, int mipmapped, unsigned int size, int cube,
                           unsigned int type, int packed, int linear, int sampled, unsigned int quality)
{
    unsigned short flags = 0;
    unsigned int level;
    int nonlinear = 1;

    if (linear)
        nonlinear = 0;

    if (type < 3) {
        if (format == 1)
            flags = 1;
        else
            flags = 0x20;
        if (tiled != 0) {
            flags |= 2;
        }
        if (mipmapped != 0) {
            flags |= 4;
            if (cube == 0) {
                level = mipLevel(size);
                flags = (unsigned short)(((level - 3) << 3) | flags);
            } else {
                level = mipLevel(size);
                flags = (unsigned short)(((level - 1) << 3) | flags);
            }
        }
    } else if (type == 3) {
        flags = specialFlags(size, packed, quality, nonlinear, sampled);
    }
    return flags;
}
