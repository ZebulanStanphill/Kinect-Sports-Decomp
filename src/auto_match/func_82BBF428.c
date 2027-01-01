typedef struct {
    float r, g, b, a;
} Color_82BBF428;

typedef struct {
    unsigned char end[2];
    unsigned char indices[6];
} Block_82BBF428;

extern void *memset(void *, int, unsigned);
extern void fn_829B0FC8(float *, float *, const float *, unsigned);
extern const unsigned lbl_820E11BC[], lbl_820E119C[];

/* Distribute the alpha quantization error within this 4x4 block. */
static __forceinline void diffuse_82BBF428(float *errors, unsigned i, float error)
{
    if ((i & 3) != 3)
        errors[i + 1] += error * (7.0f / 16);
    if (i < 12) {
        if ((i & 3) != 0)
            errors[i + 3] += error * (3.0f / 16);
        errors[i + 4] += error * (5.0f / 16);
        if ((i & 3) != 3)
            errors[i + 5] += error * (1.0f / 16);
    }
}

static __forceinline unsigned short swap_82BBF428(unsigned short value)
{
    return (unsigned short)((value << 8) | (value >> 8));
}

int fn_82BBF428(Block_82BBF428 *block, const Color_82BBF428 *pixels, int dither)
{
    float points[16], errors[16];
    float low, high, scale, last;
    float minAlpha = pixels[0].a, maxAlpha = minAlpha;
    const unsigned *map;
    unsigned steps, i, j;
    unsigned char a, b;
    unsigned short *words;
    unsigned char *dst;
    if (dither)
        memset(errors, 0, sizeof(errors));
    for (i = 0; i < 16; i++) {
        float value = pixels[i].a;
        if (dither)
            value += errors[i];
        points[i] = (int)(value * 255.0f + 0.5f) * (1.0f / 255.0f);
        if (points[i] < minAlpha)
            minAlpha = points[i];
        else if (points[i] > maxAlpha)
            maxAlpha = points[i];
        if (dither)
            diffuse_82BBF428(errors, i, value - points[i]);
    }
    if (minAlpha == 1.0f) {
        block->end[1] = block->end[0] = 255;
        memset(block->indices, 0, 6);
        return 0;
    }
    steps = (minAlpha == 0.0f || maxAlpha == 1.0f) ? 6 : 8;
    fn_829B0FC8(&low, &high, points, steps);
    b = (unsigned char)(int)(high * 255.0f + 0.5f);
    a = (unsigned char)(int)(low * 255.0f + 0.5f);
    low = a * (1.0f / 255.0f);
    high = b * (1.0f / 255.0f);
    if (a == b && steps == 8) {
        block->end[1] = block->end[0] = b;
        memset(block->indices, 0, 6);
        return 0;
    }
    if (steps == 6) {
        block->end[0] = a;
        block->end[1] = b;
        points[0] = low;
        points[1] = high;
        for (i = 1; i < 5; i++)
            points[i + 1] = ((5 - i) * points[0] + i * points[1]) * (1.0f / 5);
        points[6] = 0.0f;
        points[7] = 1.0f;
        map = lbl_820E11BC;
    } else {
        block->end[0] = b;
        block->end[1] = a;
        points[0] = high;
        points[1] = low;
        for (i = 1; i < 7; i++)
            points[i + 1] = ((7 - i) * points[0] + i * points[1]) * (1.0f / 7);
        map = lbl_820E119C;
    }
    last = (float)(steps - 1);
    scale = points[0] != points[1] ? last / (points[1] - points[0]) : 0.0f;
    if (dither)
        memset(errors, 0, sizeof(errors));
    dst = block->indices;
    for (i = 0; i < 16; i += 8) {
        unsigned packed = 0;
        unsigned char *bytes = (unsigned char *)&packed;
        unsigned end = i + 8;
        for (j = i; j < end; j++) {
            float value = pixels[j].a;
            float position;
            unsigned index;
            if (dither)
                value += errors[j];
            position = (value - points[0]) * scale;
            if (position <= 0.0f)
                index = steps == 6 && value <= points[0] * 0.5f ? 6 : 0;
            else if (position >= last)
                index = steps == 6 && value >= (points[1] + 1.0f) * 0.5f ? 7 : 1;
            else
                index = map[(int)(position + 0.5f)];
            packed = (packed >> 3) | (index << 21);
            if (dither)
                diffuse_82BBF428(errors, j, value - points[index]);
        }
        dst[0] = bytes[3];
        dst[1] = bytes[2];
        dst[2] = bytes[1];
        dst += 3;
    }
    words = (unsigned short *)block;
    for (i = 0; i < 4; i++)
        words[i] = swap_82BBF428(words[i]);
    return 0;
}
