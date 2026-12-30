typedef struct {
    float r, g, b, a;
} Color_82B99548;

typedef struct {
    unsigned pad0[4];
    int transform, pad14, keyed, pad1c;
    const char *pixels;
    Color_82B99548 key;
    unsigned pad34[2], x, y, pad44[2], z, pad50[4], pitch, slice, width, pad6c[5];
    float alphaScale, alphaStep;
    unsigned stride;
    void (*decode)(Color_82B99548 *, const char *);
    unsigned pad90[13], startX, startY, endX, padd0[3], blocks, pade0[2], cachedY, cachedZ;
    Color_82B99548 *cache;
} Source_82B99548;

extern const float lbl_8202EE48, lbl_8202EE4C, lbl_8202EE50;
extern void *fn_8265C9E0(unsigned);
extern void fn_82B90110(Source_82B99548 *, Color_82B99548 *);

static __forceinline int equals(const Color_82B99548 *x, const Color_82B99548 *y)
{
    return x->r == y->r && x->g == y->g && x->b == y->b && x->a == y->a;
}

void fn_82B99548(Source_82B99548 *self, unsigned y, unsigned z, Color_82B99548 *out)
{
    unsigned row, x, end;
    y = self->y + y;
    z = self->z + z;
    if (!self->cache) {
        unsigned n = self->blocks * 16;
        Color_82B99548 *cache =
            (Color_82B99548 *)fn_8265C9E0(n <= 0xfffffff ? n * sizeof(Color_82B99548) : ~0u);
        self->cache = cache;
        if (!cache)
            return;
    }
    row = y & ~3u;
    if (row != self->cachedY || z != self->cachedZ) {
        const char *src;
        Color_82B99548 *dst;
        self->cachedY = row;
        self->cachedZ = z;
        src =
            self->pixels + ((row >> 2) * self->pitch + (self->startX >> 2) * self->stride + self->slice * z);
        dst = self->cache;
        for (x = self->startX; x < self->endX; x += 4) {
            self->decode(dst, src);
            dst += 16;
            src = self->stride + src;
        }
    }
    x = self->x - self->startX;
    end = x + self->width;
    row = (y - self->startY) & 3;
    for (; x < end; x++) {
        *out++ = self->cache[(((x & ~3u) | row) << 2) | (x & 3)];
    }
    if (self->keyed) {
        Color_82B99548 *limit = out;
        for (out -= self->width; out < limit; out++) {
            Color_82B99548 key;
            int red, green, blue, alpha;
            float r, g, b, a;
            float step = lbl_8202EE4C, greenStep = lbl_8202EE50;
            red = (int)(out->r * lbl_8202EE48 + 0.5f);
            green = (int)(out->g * 63.0f + 0.5f);
            blue = (int)(out->b * lbl_8202EE48 + 0.5f);
            alpha = (int)(out->a * self->alphaScale + 0.5f);
            r = (float)red * step;
            g = (float)green * greenStep;
            b = (float)blue * step;
            a = (float)alpha * self->alphaStep;
            key.r = r;
            key.g = g;
            key.b = b;
            key.a = a;
            if (equals(&key, &self->key)) {
                Color_82B99548 clear;
                clear.g = 0;
                clear.b = 0;
                clear.r = 0;
                clear.a = 0;
                *out = clear;
            }
        }
    }
    if (self->transform)
        fn_82B90110(self, out - self->width);
}
