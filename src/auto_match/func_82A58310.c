unsigned short fn_82A58310(int format, int tiled, int mipmapped, unsigned int size, int cube, unsigned int type,
                           int packed, int linear, int sampled, unsigned int quality)
{
    unsigned short flags;
    unsigned int level;

    if (type < 3) {
        flags = 1;
        if (format != 1) {
            flags = 0x20;
        }
        if (tiled != 0) {
            flags |= 2;
        }
        if (mipmapped != 0) {
            flags |= 4;
            level = 0;
            if (cube == 0) {
                while ((size >> level) > 1) {
                    level++;
                }
                return (unsigned short)(((level - 3) << 3) | flags);
            }
            while ((size >> level) > 1) {
                level++;
            }
            return (unsigned short)(((level - 1) << 3) | flags);
        }
    } else if (type == 3) {
        flags = 0;
        if (packed != 0 && quality == 100) {
            flags = 1;
        } else {
            if (linear == 0) {
                flags = 0x40;
            }
            if (sampled != 0) {
                flags |= 0x80;
            }
        }
        level = 0;
        while ((size >> level) > 1) {
            level++;
        }
        flags = (unsigned short)((level << 3) | flags);
        if (flags & 1) {
            flags |= 0x100;
        }
    } else {
        flags = 0;
    }
    return flags;
}
