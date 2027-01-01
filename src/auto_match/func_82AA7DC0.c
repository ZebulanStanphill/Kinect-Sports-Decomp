typedef unsigned int uint;
extern const unsigned char lbl_821A7F10[];
extern uint _CountLeadingZeros(uint);
extern void fn_8263AC58(uint *, uint *, uint *, uint, uint, uint, int);
extern void fn_82AA7C38(char *, const char *, uint, int, uint);

void fn_82AA7DC0(char *dst, uint dstPitch, uint dstSlice, const char *src, uint srcPitch, uint srcSlice,
                 uint width, uint height, uint depth, int format, uint dimension)
{
    uint index = format & 63;
    uint bits = lbl_821A7F10[index];
    uint cols, rows, swap, step, units, pitch, y;
    if (format & 256)
        fn_8263AC58(&width, &height, &depth, bits, index, dimension, 1);
    cols = width;
    rows = height;
    switch (index) {
    case 11:
    case 12:
        cols = (width + 1) / 2;
        bits *= 2;
        break;
    case 18:
    case 19:
    case 20:
    case 49:
    case 51:
    case 52:
    case 53:
    case 58:
    case 59:
    case 60:
    case 61:
        cols = (width + 3) / 4;
        rows = (height + 3) / 4;
        bits *= 16;
        break;
    }
    switch ((format >> 6) & 3) {
    case 0:
        swap = (bits >> 3) << 16;
        break;
    case 1:
        swap = 0x20001;
        break;
    case 2:
        swap = 0x40001;
        break;
    case 3:
        swap = 0x40002;
        break;
    default:
        swap = 0;
        break;
    }
    step = swap >> 16;
    pitch = dstPitch * 8 / bits;
    units = bits >> (35 - _CountLeadingZeros(step - 1));

    if (!(dstPitch & ((bits >> 3) - 1)) && dstPitch == srcPitch && width > 16 && height > 16) {
        if (depth > 1 && !(dstSlice & ((bits >> 3) - 1)) && dstSlice == srcSlice) {
            fn_82AA7C38(dst, src, swap, step, units * pitch * rows * depth);
        } else {
            uint slice = 0;
            const char *srcBase = src;
            char *dstBase = dst;
            for (; slice < depth; slice++) {
                fn_82AA7C38(dstBase, srcBase, swap, step, units * pitch * rows);
                dstBase += dstSlice;
                srcBase += srcSlice;
            }
        }
    } else {
        uint slice = 0;
        const char *srcBase = src;
        char *dstBase = dst;
        for (; slice < depth; slice++) {
            char *d = dstBase;
            const char *s = srcBase;
            for (y = 0; y < rows; y++) {
                fn_82AA7C38(d, s, swap, step, units * cols);
                d += dstPitch;
                s += srcPitch;
            }
            dstBase += dstSlice;
            srcBase += srcSlice;
        }
    }
}
