typedef unsigned char byte;

typedef struct Pixel {
    float r, g, b, a;
} Pixel;

typedef struct Image {
    unsigned format;
    Pixel *data;
    void *palette;
    unsigned width, height, depth;
    unsigned box[6];
    unsigned pitch, slicePitch;
    int ownsData;
} Image;

extern const byte lbl_8202E47C[], lbl_8202E478[];
extern int memcmp(const void *, const void *, unsigned);
extern int fn_8291C6F8(char *, unsigned, const byte *);
extern int fn_82F67F88(const char *, const char *, ...);
extern void *fn_8265C940(unsigned, unsigned);

static __forceinline unsigned lineLength(const byte *p, unsigned size)
{
    unsigned i, limit = size > 256 ? 256 : size;
    for (i = 0; i < limit; i++)
        if (p[i] == '\n')
            return i;
    return 0;
}

typedef union FloatBits {
    float f;
    unsigned u;
} FloatBits;

static __forceinline float swapFloat(float value)
{
    FloatBits bits;

    unsigned x;
    bits.f = value;
    x = bits.u;
    bits.u = (((x << 16) + (x & 0xff00)) << 8) + ((x >> 8) & 0xff00) + (x >> 24);
    return bits.f;
}

/* Read a portable float map. Rows in the file are ordered bottom to top. */
int fn_8291CB98(Image *img, const byte *p, unsigned size)
{
    unsigned width, height, bytes;
    int len;
    int gray, swap, y;
    float scale;
    char line[256], extra[256];
    const float *src;
    if (size <= 3)
        return 0x80004005;
    if (!memcmp(lbl_8202E47C, p, 3))
        gray = 0;
    else if (!memcmp(lbl_8202E478, p, 3))
        gray = 1;
    else
        return 0x80004005;
    p += 3;
    size -= 3;
    len = lineLength(p, size);
    if (!len)
        return 0x80004005;
    fn_8291C6F8(line, len + 1, p);
    if (fn_82F67F88(line, "%u %u%s", &width, &height, extra) != 2)
        return 0x80004005;
    size -= len + 1;
    p += len + 1;
    if (!size)
        return 0x80004005;
    len = lineLength(p, size);
    if (!len)
        return 0x80004005;
    fn_8291C6F8(line, len + 1, p);
    if (fn_82F67F88(line, "%f%s", &scale, extra) != 1)
        return 0x80004005;
    swap = scale < 0.0f ? 0 : 1;
    size -= len + 1;
    p += len + 1;
    if (size < (1 + 2 * !gray) * width * height * 4)
        return 0x80004005;
    img->width = width;
    img->height = height;
    img->depth = 1;
    img->pitch = width * 16;
    bytes = img->pitch * height;
    img->format = 0x1a22aaa6;
    img->slicePitch = 0;
    img->ownsData = 1;
    img->data = fn_8265C940(bytes, 0x24810000);
    if (!img->data)
        return 0x8007000e;
    src = (const float *)p;
    for (y = height - 1; y >= 0; --y) {
        Pixel *dst = img->data + y * width, *end = dst + width;
        if (gray) {
            if (swap) {
                while (dst != end) {
                    dst->r = dst->g = dst->b = swapFloat(src[0]);
                    src++;
                    dst->a = 1.0f;
                    ++dst;
                }
            } else {
                while (dst != end) {
                    dst->r = dst->g = dst->b = src[0];
                    src++;
                    dst->a = 1.0f;
                    ++dst;
                }
            }
        } else if (swap) {
            while (dst != end) {
                dst->r = swapFloat(src[0]);
                dst->g = swapFloat(src[1]);
                dst->b = swapFloat(src[2]);
                src += 3;
                dst->a = 1.0f;
                ++dst;
            }
        } else {
            while (dst != end) {
                dst->r = src[0];
                dst->g = src[1];
                dst->b = src[2];
                src += 3;
                dst->a = 1.0f;
                ++dst;
            }
        }
    }
    return 0;
}
