typedef struct Color_82B8FAE0 {
    float r, g, b, a;
} Color_82B8FAE0;

typedef struct Palette_82B8FAE0 {
    char pad00[0x38];
    Color_82B8FAE0 *colors; /* 0x38 */
} Palette_82B8FAE0;

typedef struct Source_82B8FAE0 {
    char pad00[0x50];
    const unsigned char (*rgba)[4]; /* 0x50 */
} Source_82B8FAE0;

extern void *fn_8265C9E0(unsigned int bytes);

int fn_82B8FAE0(Palette_82B8FAE0 *self, const Source_82B8FAE0 *source)
{
    int i;
    Color_82B8FAE0 *colors = fn_8265C9E0(256 * sizeof(Color_82B8FAE0));
    self->colors = colors;
    if (colors == 0) {
        return 0x8007000e;
    }
    if (source->rgba != 0) {
        float scale = 0.003921569f;
        for (i = 0; i < 256; ++i) {
            self->colors[i].r = (float)source->rgba[i][0] * scale;
            self->colors[i].g = (float)source->rgba[i][1] * scale;
            self->colors[i].b = (float)source->rgba[i][2] * scale;
            self->colors[i].a = (float)source->rgba[i][3] * scale;
        }
    } else {
        for (i = 0; i < 256; ++i) {
            self->colors[i].a = 1.0f;
            self->colors[i].b = 1.0f;
            self->colors[i].g = 1.0f;
            self->colors[i].r = 1.0f;
        }
    }
    return 0;
}
