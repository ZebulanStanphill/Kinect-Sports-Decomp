
extern "C" void *fn_8265C9E0(unsigned int bytes);

struct Color_82B8FAE0 {
    float r, g, b, a;

    Color_82B8FAE0()
    {
    }
};

struct Palette_82B8FAE0 {
    char pad00[0x38];
    Color_82B8FAE0 *colors; /* 0x38 */
};

struct Source_82B8FAE0 {
    char pad00[0x50];
    const unsigned char (*rgba)[4]; /* 0x50 */
};

void *operator new(unsigned int n)
{
    return fn_8265C9E0(n);
}

extern "C" int fn_82B8FAE0(Palette_82B8FAE0 *self, const Source_82B8FAE0 *source)
{
    int i;
    Color_82B8FAE0 *c = new Color_82B8FAE0[256];
    self->colors = c;
    if (c == 0) {
        return 0x8007000e;
    }
    if (source->rgba != 0) {
        float scale = 1.0f / 255.0f;
        for (i = 0; i < 256; ++i) {
            self->colors[i].r = (float)((const unsigned char *)source->rgba)[i * 4 + 0] * scale;
            self->colors[i].g = (float)((const unsigned char *)source->rgba)[i * 4 + 1] * scale;
            self->colors[i].b = (float)((const unsigned char *)source->rgba)[i * 4 + 2] * scale;
            self->colors[i].a = (float)((const unsigned char *)source->rgba)[i * 4 + 3] * scale;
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
