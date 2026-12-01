#include <string.h>

typedef struct Layout_82A93A10 {
    unsigned int type;
    unsigned int count;
    unsigned int reserved[3];
    unsigned int minMask;
    unsigned int maxMask;
    unsigned int reserved1C;
    unsigned int base;
    unsigned int reserved24[3];
    unsigned int tailBase;
} Layout_82A93A10;

extern void fn_8263AB38(unsigned int, int *, int *);
extern void fn_8263BFD0(int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int,
                        unsigned int, unsigned int, int, int, unsigned int, Layout_82A93A10 *, int *, int *);

unsigned int fn_82A93A10(unsigned int width, unsigned int height, unsigned int depth, unsigned int mode,
                         unsigned int flags, unsigned int format, unsigned int options, int tiled,
                         int mipCount, unsigned int base, unsigned int tailBase, unsigned int pitch, int type,
                         Layout_82A93A10 *out, unsigned int *size, unsigned int *tailSize)
{
    Layout_82A93A10 layout;
    int bytes;
    unsigned int tailBytes;
    unsigned int rowCount;
    unsigned int aligned;

    fn_8263AB38(format & 63, (int *)&tailBytes, &bytes);
    if ((mode == 1 || (mode == 0 && ((width == 1 && height == 1 && depth == 1 && tiled == 0) ||
                                     (width == 3 && height == 3 && depth == 3 && tiled != 0)))) &&
        type == 3) {
        rowCount = pitch / (unsigned int)bytes;
    } else {
        rowCount = 0;
    }

    memset(&layout, 0, sizeof(layout));
    fn_8263BFD0(type, width, height, depth, mode, flags, format, options, tiled, mipCount, rowCount, &layout,
                &bytes, (int *)&tailBytes);

    layout.count = 1;
    layout.minMask = 0xffff0000;
    layout.maxMask = 0xffff0000;
    layout.type = 3;
    layout.base = (layout.base & 0xfff) | (base & 0xfffff000);
    if (flags & 4) {
        layout.type = 0x200003;
    }
    if (flags & 0x200) {
        layout.type |= 0x400000;
    }
    if (tailBytes != 0) {
        if (tailBase == 0xffffffff) {
            aligned = (bytes + 0xfff) & 0xfffff000;
            layout.tailBase = (layout.tailBase & 0xfff) | ((aligned + base) & 0xfffff000);
        } else {
            aligned = bytes;
            layout.tailBase = (layout.tailBase & 0xfff) | (tailBase & 0xfffff000);
        }
    } else {
        aligned = bytes;
        layout.tailBase &= 0xfff;
    }
    if (size != 0) {
        *size = aligned;
    }
    if (tailSize != 0) {
        *tailSize = tailBytes;
    }
    if (out != 0) {
        memcpy(out, &layout, sizeof(layout));
    }
    return aligned + tailBytes;
}
