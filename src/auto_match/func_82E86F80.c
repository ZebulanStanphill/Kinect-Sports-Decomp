typedef struct Decoder_82E86F80 {
    unsigned char pad0000[0x2d0];
    int mbWidth;  /* 0x2d0 */
    int mbHeight; /* 0x2d4 */
    unsigned char pad02d8[0x718];
    short *motionX; /* 0x9f0 */
    short *motionY; /* 0x9f4 */
    unsigned char pad09f8[0x24];
    int mvRange; /* 0xa1c */
    unsigned char pad0a20[0x4];
    int mvBitsX;      /* 0xa24 */
    int mvBitsY;      /* 0xa28 */
    int mvHalfRangeX; /* 0xa2c */
    int mvHalfRangeY; /* 0xa30 */
    int mvMaskX;      /* 0xa34 */
    int mvMaskY;      /* 0xa38 */
    unsigned char pad0a3c[0x4];
    int mvRangeLimit; /* 0xa40 */
    unsigned char pad0a44[0x1044];
    unsigned char *blockTypes; /* 0x1a88 */
    unsigned char pad1a8c[0x60];
    int mvQuarterX; /* 0x1aec */
    int mvQuarterY; /* 0x1af0 */
    int mvEighthX;  /* 0x1af4 */
    int mvEighthY;  /* 0x1af8 */
} Decoder_82E86F80;

extern const int lbl_8215F67C[];
extern const int lbl_8215F68C[];
extern const int lbl_8215F6B0[];
extern const int lbl_8215F6C0[];

void fn_82E86F80(Decoder_82E86F80 *self)
{
    int offsets[4];
    int width;
    int row;
    int col;
    int block;
    int count;
    int k;
    int minX;
    int maxX;
    int minY;
    int maxY;
    int range;
    int limit;

    range = self->mvRange;
    if (range == 0) {
        return;
    }
    width = self->mbWidth * 2;
    offsets[0] = 0;
    offsets[1] = 1;
    offsets[2] = width;
    minY = 0;
    maxY = 0;
    minX = 0;
    offsets[3] = width + 1;
    maxX = 0;
    block = 0;
    for (row = 0; row < self->mbHeight; row++) {
        for (col = 0; col < width; col += 2) {
            int base = row * self->mbWidth * 4 + col;

            count = self->blockTypes[block] == 1 ? 4 : 1;
            for (k = 0; k < count; k++) {
                short *motionX = self->motionX;
                int index = offsets[k] + base;
                int x = motionX[index];

                if (x != 0x4000) {
                    int y = self->motionY[index];

                    if (x < minX) {
                        minX = x;
                    } else if (x > maxX) {
                        maxX = x;
                    }
                    if (y < minY) {
                        minY = y;
                    } else if (y > maxY) {
                        maxY = y;
                    }
                }
            }
            block++;
        }
    }
    for (range = range - 1; range >= 0; range--) {
        self->mvRange = range;
        limit = lbl_8215F6B0[range];
        if (minX < -limit || maxX >= limit) {
            self->mvRange = range + 1;
            break;
        }
        limit = lbl_8215F6C0[range];
        if (minY < -limit || maxY >= limit) {
            self->mvRange = range + 1;
            break;
        }
    }
    range = self->mvRange;
    if (range > self->mvRangeLimit) {
        range = self->mvRangeLimit;
    }
    self->mvRange = range;
    self->mvBitsX = lbl_8215F68C[range];
    self->mvBitsY = lbl_8215F67C[range];
    self->mvHalfRangeX = 1 << (self->mvBitsX - 1);
    self->mvHalfRangeY = 1 << (self->mvBitsY - 1);
    self->mvMaskX = self->mvHalfRangeX * 2 - 1;
    self->mvMaskY = self->mvHalfRangeY * 2 - 1;
    self->mvQuarterX = self->mvHalfRangeX >> 2;
    self->mvQuarterY = self->mvHalfRangeY >> 2;
    self->mvEighthX = self->mvHalfRangeX >> 3;
    self->mvEighthY = self->mvHalfRangeY >> 3;
}
