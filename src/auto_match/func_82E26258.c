typedef struct FormatInfo_82E26258 {
    unsigned int format; /* 0x00 */
    unsigned int f4;
    unsigned int type; /* 0x08 */
    unsigned int fc;
    unsigned int bitsPerBlock; /* 0x10 */
    unsigned int blockWidth;   /* 0x14 */
    unsigned int rest[3];
} FormatInfo_82E26258;

extern FormatInfo_82E26258 lbl_83187510[57];
extern int fn_82E260A8(unsigned int format, int *out);
extern int fn_82E261C8(unsigned int format, unsigned int *out);

unsigned int fn_82E26258(unsigned int format, unsigned int width, unsigned int height, int negate)
{
    unsigned int pitch = 0;
    unsigned int i;

    if (width == 0 || height == 0 || format == 0) {
        return 0;
    }
    if (fn_82E260A8(format, 0) != 0) {
        negate = 0;
    }
    if (fn_82E261C8(format, 0) != 0) {
        return 0;
    }
    for (i = 0; i < 57; i++) {
        FormatInfo_82E26258 *e = &lbl_83187510[i];
        if (format == e->format) {
            unsigned int w = width;
            unsigned int rem = width % e->blockWidth;
            if (rem != 0) {
                w = e->blockWidth - rem + width;
            }
            pitch = e->bitsPerBlock * w / (e->blockWidth * 8);
            if (e->type == 0 || e->type == 3) {
                pitch = (pitch + 3) & ~3;
            }
            if (negate != 0) {
                pitch = -pitch;
            }
        }
    }
    return pitch;
}
