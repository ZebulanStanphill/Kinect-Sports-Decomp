typedef struct {
    float r, g, b, a;
} Color_829B29C8;

typedef struct {
    unsigned char low, high, indices[6], color[8];
} Block_829B29C8;

extern int fn_829B1720(void *, const Color_829B29C8 *, int, int);
extern void fn_829B0FC8(float *, float *, const float *, unsigned);
extern void *memset(void *, int, unsigned);
extern const unsigned lbl_820E11BC[], lbl_820E119C[];

static __forceinline void Diffuse(float *error, unsigned i, float diff)
{
    if ((i & 3) != 3)
        error[i + 1] += diff * (7.0f / 16.0f);
    if (i < 12) {
        if ((i & 3) != 0)
            error[i + 3] += diff * (3.0f / 16.0f);
        error[i + 4] += diff * (5.0f / 16.0f);
        if ((i & 3) != 3)
            error[i + 5] += diff * (1.0f / 16.0f);
    }
}

static __forceinline void Swap(unsigned short *p)
{
    *p = (*p << 8) | (*p >> 8);
}

int fn_829B29C8(Block_829B29C8 *block, const Color_829B29C8 *src, int dither)
{
    float points[16], error[16];
    float low = src[0].a, high = low;
    unsigned i, base, steps;
    int status;
    float first, last, scale, maxIndex;
    unsigned char a, b;
    const unsigned *indices;
    unsigned char *dst;
    if (dither)
        memset(error, 0, sizeof error);
    for (i = 0; i < 16; i++) {
        float value = src[i].a;
        if (dither)
            value = error[i] + value;
        points[i] = (float)(int)(value * 255.0f + 0.5f) * (1.0f / 255.0f);
        if (points[i] < low)
            low = points[i];
        else if (points[i] > high)
            high = points[i];
        if (dither)
            Diffuse(error, i, value - points[i]);
    }
    status = fn_829B1720(block->color, src, 0, dither);
    if (status < 0)
        return status;
    if (low == 1.0f) {
        block->low = block->high = 255;
        memset(block->indices, 0, 6);
        return 0;
    }
    steps = (low == 0.0f || high == 1.0f) ? 6 : 8;
    fn_829B0FC8(&first, &last, points, steps);
    a = (unsigned char)(int)(first * 255.0f + 0.5f);
    b = (unsigned char)(int)(last * 255.0f + 0.5f);
    first = (float)a * (1.0f / 255.0f);
    last = (float)b * (1.0f / 255.0f);
    if (steps == 8 && a == b) {
        block->high = b;
        block->low = a;
        memset(block->indices, 0, 6);
        return 0;
    }
    if (steps == 6) {
        points[0] = first;
        points[1] = last;
        block->low = a;
        block->high = b;
        for (i = 1; i < 5; i++)
            points[i + 1] = ((5 - i) * points[0] + i * points[1]) * (1.0f / 5.0f);
        points[6] = 0.0f;
        points[7] = 1.0f;
        indices = lbl_820E11BC;
    } else {
        points[1] = first;
        points[0] = last;
        block->low = b;
        block->high = a;
        for (i = 1; i < 7; i++)
            points[i + 1] = ((7 - i) * points[0] + i * points[1]) * (1.0f / 7.0f);
        indices = lbl_820E119C;
    }
    maxIndex = (float)(steps - 1);
    scale = points[0] != points[1] ? maxIndex / (points[1] - points[0]) : 0.0f;
    if (dither)
        memset(error, 0, sizeof error);
    dst = block->indices;
    for (base = 0; base < 16; base += 8) {
        unsigned packed = 0;
        for (i = base; i < base + 8; i++) {
            float value = src[i].a;
            float position;
            unsigned index;
            if (dither)
                value = error[i] + value;
            position = (value - points[0]) * scale;
            if (position <= 0.0f)
                index = steps == 6 && value <= points[0] * 0.5f ? 6 : 0;
            else if (position >= maxIndex)
                index = steps == 6 && value >= (points[1] + 1.0f) * 0.5f ? 7 : 1;
            else
                index = indices[(int)(position + 0.5f)];
            packed = (index << 21) | (packed >> 3);
            if (dither)
                Diffuse(error, i, value - points[index]);
        }
        *dst++ = ((unsigned char *)&packed)[3];
        *dst++ = ((unsigned char *)&packed)[2];
        *dst++ = ((unsigned char *)&packed)[1];
    }
    Swap((unsigned short *)block);
    Swap((unsigned short *)block + 1);
    Swap((unsigned short *)block + 2);
    Swap((unsigned short *)block + 3);
    return 0;
}
