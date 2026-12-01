typedef struct Decoder_82F27B98 {
    char pad0[0x14];
    unsigned char *planeY; /* 0x014 */
    unsigned char *planeU; /* 0x018 */
    unsigned char *planeV; /* 0x01C */
    char pad20[0x544];
    int widthY;   /* 0x564 */
    int widthUV;  /* 0x568 */
    int heightY;  /* 0x56C */
    int heightUV; /* 0x570 */
    char pad574[0x32c];
    int adjust; /* 0x8A0 */
    char pad8A4[8];
    int contrast;   /* 0x8AC */
    int brightness; /* 0x8B0 */
    char pad8B4[0x23c];
    int state; /* 0xAF0 */
} Decoder_82F27B98;

void fn_82F27B98(Decoder_82F27B98 *self)
{
    unsigned char chromaTable[256];
    unsigned char lumaTable[256];
    int step;
    int luma;
    int chroma;
    int value;
    int i;
    int count;
    unsigned char *y;
    unsigned char *u;
    unsigned char *v;

    if (self->state == 0) {
        return;
    }
    if (self->state == 4) {
        return;
    }
    if (self->adjust == 0) {
        return;
    }
    if (self->brightness > 31) {
        self->brightness -= 64;
    }
    if (self->contrast == 0) {
        step = -64;
        luma = 0x3fc0 - (self->brightness << 7);
    } else {
        step = self->contrast + 32;
        luma = self->brightness << 6;
    }
    chroma = 0x2020 - (step << 7);
    i = 0;
    luma += 32;
    for (; i < 256; i++) {
        value = luma >> 6;
        if (value > 255) {
            value = 255;
        } else if (value < 0) {
            value = 0;
        }
        lumaTable[i] = (unsigned char)value;
        value = chroma >> 6;
        if (value > 255) {
            value = 255;
        } else if (value < 0) {
            value = 0;
        }
        luma += step;
        chroma += step;
        chromaTable[i] = (unsigned char)value;
    }
    count = self->heightY * self->widthY;
    y = self->planeY;
    u = self->planeU;
    v = self->planeV;
    for (i = 0; i < count; i++) {
        *y = lumaTable[*y];
        y++;
    }
    count = self->heightUV * self->widthUV;
    for (i = 0; i < count; i++) {
        *u = chromaTable[*u];
        u++;
        *v = chromaTable[*v];
        v++;
    }
}
