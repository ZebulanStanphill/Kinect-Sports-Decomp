typedef struct Source_82925058 {
    char pad0[0x50];
    unsigned char *colors;
} Source_82925058;

typedef struct Palette_82925058 {
    char pad0[0x38];
    float *table;
} Palette_82925058;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern float lbl_82005328;

int fn_82925058(Palette_82925058 *self, Source_82925058 *source)
{
    int i;
    int srcOffset;
    int dstOffset;
    float scale;

    self->table = (float *)fn_8265C940(0x1000, 0x24810000);
    if (self->table == 0)
        return 0x8007000e;
    if (source->colors != 0) {
        scale = lbl_82005328;
        srcOffset = 0;
        dstOffset = 0;
        for (i = 0; i < 256; i++) {
            *(float *)((char *)self->table + dstOffset) = (float)source->colors[srcOffset] * scale;
            *(float *)((char *)self->table + dstOffset + 4) = (float)source->colors[srcOffset + 1] * scale;
            *(float *)((char *)self->table + dstOffset + 8) = (float)source->colors[srcOffset + 2] * scale;
            *(float *)((char *)self->table + dstOffset + 12) = (float)source->colors[srcOffset + 3] * scale;
            srcOffset += 4;
            dstOffset += 16;
        }
    } else {
        for (i = 0; i < 256; i++) {
            self->table[i * 4 + 3] = 1.0f;
            self->table[i * 4 + 2] = 1.0f;
            self->table[i * 4 + 1] = 1.0f;
            self->table[i * 4] = 1.0f;
        }
    }
    return 0;
}
