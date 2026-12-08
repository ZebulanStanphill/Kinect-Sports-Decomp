typedef struct ImageInfo_82F2EC80 {
    int pad0;             /* 0x00 */
    int width;            /* 0x04 */
    char pad8[6];         /* 0x08 */
    unsigned short depth; /* 0x0E: bits per pixel */
} ImageInfo_82F2EC80;

typedef struct Scaler_82F2EC80 {
    char pad0[0x60];
    int width; /* 0x60 */
    char pad64[0x10];
    ImageInfo_82F2EC80 *info; /* 0x74 */
    unsigned char *source;    /* 0x78 */
    char pad7C[8];
    unsigned char *dest; /* 0x84 */
} Scaler_82F2EC80;

void fn_82F2EC80(Scaler_82F2EC80 *self, int firstRow, int endRow)
{
    int width;
    int sourceWidth;
    int depth;
    int destPitch;
    int sourcePitch;
    int step;
    int lastColumn;
    int destSkip;
    int index;
    unsigned char *source;
    unsigned char *dest;
    int row;
    int x;
    int position;
    unsigned int fraction;

    width = self->width;
    sourceWidth = self->info->width;
    depth = self->info->depth;
    destPitch = ((depth * width + 31) & ~31) / 8;
    sourcePitch = ((depth * sourceWidth + 31) & ~31) / 8;
    step = (sourceWidth << 7) / self->width;
    lastColumn = (sourceWidth - 1) * width / sourceWidth;
    destSkip = destPitch - width;
    if (step < 0) {
        step = 0;
    }
    source = self->source + sourcePitch * firstRow;
    dest = self->dest + destPitch * firstRow;
    for (row = firstRow; row < endRow; row++) {
        position = 0;
        x = 0;
        while (x < self->width) {
            fraction = position & 0x7f;
            index = position >> 7;
            if (fraction > 0x80 - fraction && x < lastColumn) {
                *dest = source[index + 1];
                x++;
                dest++;
                position += step;
            } else {
                *dest = source[index];
                x++;
                dest++;
                position += step;
            }
        }
        dest += destSkip;
        source += sourcePitch;
    }
}
