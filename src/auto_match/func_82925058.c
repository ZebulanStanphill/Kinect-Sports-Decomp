typedef struct ColorF_82925058 {
    float r;
    float g;
    float b;
    float a;
} ColorF_82925058;

typedef struct Source_82925058 {
    char pad0[0x50];
    const unsigned char (*colors)[4];
} Source_82925058;

typedef struct Palette_82925058 {
    char pad0[0x38];
    ColorF_82925058 *table;
} Palette_82925058;

extern void *fn_8265C940(unsigned int size, unsigned int tag);

int fn_82925058(Palette_82925058 *self, const Source_82925058 *source)
{
    int i;
    ColorF_82925058 *table;

    table = (ColorF_82925058 *)fn_8265C940(0x1000, 0x24810000);
    self->table = table;
    if (table == 0) {
        return 0x8007000e;
    }
    if (source->colors != 0) {
        float scale = 1.0f / 255.0f;

        for (i = 0; i < 256; i++) {
            self->table[i].r = (float)source->colors[i][0] * scale;
            self->table[i].g = (float)source->colors[i][1] * scale;
            self->table[i].b = (float)source->colors[i][2] * scale;
            self->table[i].a = (float)source->colors[i][3] * scale;
        }
    } else {
        for (i = 0; i < 256; i++) {
            self->table[i].a = 1.0f;
            self->table[i].b = 1.0f;
            self->table[i].g = 1.0f;
            self->table[i].r = 1.0f;
        }
    }
    return 0;
}
