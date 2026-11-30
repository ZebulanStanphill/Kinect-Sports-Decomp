typedef struct Layout_82773C70 {
    char pad00[0x4c];
    unsigned int width;  /* 0x04c */
    unsigned int border; /* 0x050 */
    char pad54[0x78c];
    unsigned char level[256]; /* 0x7e0 */
} Layout_82773C70;

typedef struct Range_82773C70 {
    float left;
    float top;
    float right;
    float bottom;
} Range_82773C70;

typedef struct Options_82773C70 {
    char pad00[7];
    unsigned char flags;
    unsigned char overrideX;
    unsigned char overrideY;
} Options_82773C70;

extern const unsigned int lbl_831568D0[];
extern double fn_82F6B2A8(double value);
extern double fn_82F68918(double value);

unsigned char fn_82773C70(const Layout_82773C70 *self, const Range_82773C70 *range, unsigned int size,
                          float scale, const Options_82773C70 *options, float threshold)
{
    unsigned int level;
    float factor;
    float unitScale = 0.0009765625f;
    float bottom;
    float top;
    unsigned int height;
    unsigned char result;

    if (options->overrideX != 0 || options->overrideY != 0) {
        return 1;
    }

    level = (unsigned int)((float)size * scale + 0.5f);
    if ((options->flags & 1) == 0) {
        level += (level + 3) / 4;
        if (level <= 255) {
            level = lbl_831568D0[1 + self->level[level]];
        } else {
            level = 255;
        }
    }
    factor = (float)level;
    bottom = (float)fn_82F6B2A8(range->bottom * factor * unitScale);
    top = (float)fn_82F68918(range->top * factor * unitScale);
    height = (unsigned int)(bottom - top) + 1;
    result = (float)height < (float)(self->width - 2 * self->border) * threshold;
    return result;
}
