typedef struct SurfaceParams_82278260 {
    unsigned int base;
    unsigned int exp_bias;
    unsigned int hiz_base;
    unsigned int hiz_func;
} SurfaceParams_82278260;

typedef struct Target_82278260 {
    void *texture;
    void *color;
    void *depth;
    int fc;
    int f10;
    unsigned int tex_width;
    unsigned int tex_height;
    unsigned int width;
    unsigned int height;
    unsigned int edram_width;
    unsigned int edram_height;
    int f2c;
    int f30;
    int f34;
    int f38;
} Target_82278260;

extern void *fn_8263C910(unsigned int width, unsigned int height, unsigned int format, int multisample,
                         SurfaceParams_82278260 *params);
extern void *fn_8263C7F0(unsigned int width, unsigned int height, int levels, int usage, int pool,
                         unsigned int format, int a, int b);
extern void fn_82278950(Target_82278260 *target);

Target_82278260 *fn_82278260(Target_82278260 *target, float width, float height)
{
    SurfaceParams_82278260 params;
    unsigned int h = (unsigned int)height;
    unsigned int w = (unsigned int)width;
    unsigned int base;

    target->height = h;
    target->width = w;
    target->f2c = 0;
    target->f30 = 0;
    target->f34 = 2;
    target->f38 = 0;
    if (w & 31) {
        target->width = w + (-w & 31);
    }
    if (h & 31) {
        target->height = h + (-h & 31);
    }
    target->fc = 0;
    target->f10 = 0;
    target->edram_width = w;
    target->tex_width = target->width;
    target->tex_height = target->height;
    target->edram_height = h;
    if (w & 31) {
        target->edram_width = w + (-w & 31);
    }
    if (h & 31) {
        target->edram_height = h + (-h & 31);
    }
    params.hiz_base = 0;
    params.exp_bias = 0;
    params.hiz_func = 0;
    base = 0x800 - ((target->edram_height + 15) & ~15) * ((target->edram_width + 79) / 80 * 80) * sizeof(int) / 0x1400;
    params.base = base;
    target->color = fn_8263C910(target->edram_width, target->edram_height, 0x18280186, 0, &params);
    params.exp_bias = 0;
    params.base = base - ((target->edram_height + 15) & ~15) * ((target->edram_width + 79) / 80 * 80) * sizeof(int) / 0x1400;
    target->depth = fn_8263C910(target->edram_width, target->edram_height, 0x1A220197, 0, &params);
    target->texture = fn_8263C7F0(target->edram_width, target->edram_height, 1, 1, 0, 0x18280186, 0, 3);
    fn_82278950(target);
    target->f38 = 0;
    return target;
}
