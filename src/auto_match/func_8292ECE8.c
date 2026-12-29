typedef struct Texel_8292ECE8 {
    float r, g, b, a;
} Texel_8292ECE8;

typedef struct Row_8292ECE8 {
    unsigned mask;
    Texel_8292ECE8 *pixels;
} Row_8292ECE8;

typedef struct Encoder_8292ECE8 {
    char pad00[0x10];
    int transform;
    char pad14[0xc];
    unsigned char *data;
    char pad24[0x18];
    unsigned left, top, right, bottom, front;
    char pad50[4];
    unsigned filter;
    char pad58[4];
    unsigned alpha;
    unsigned pitch, slicePitch, width;
    char pad6c[0x1c];
    unsigned blockSize;
    void (*decode)(Texel_8292ECE8 *, unsigned char *);
    void (*encode)(unsigned char *, Texel_8292ECE8 *, int);
    unsigned minX, minY, maxX, maxY;
    char padA4[0x20];
    unsigned startX, startY, endX, endY, startZ, endZ;
    unsigned blocks, rows, slices;
    char padE8[0xc];
    unsigned active;
    Row_8292ECE8 *cache;
    int forceAlpha;
} Encoder_8292ECE8;

extern void *fn_8265C940(unsigned, unsigned);
extern void fn_8265C990(void *, unsigned);
extern void *memset(void *, int, unsigned);
extern Texel_8292ECE8 *fn_82924628(Encoder_8292ECE8 *, Texel_8292ECE8 *);
extern Texel_8292ECE8 *fn_829252C0(Encoder_8292ECE8 *, Texel_8292ECE8 *);

static __forceinline unsigned char *Block(Encoder_8292ECE8 *s, unsigned x, unsigned y, unsigned z)
{
    return s->data + ((x >> 2) * s->blockSize + (y >> 2) * s->pitch + s->slicePitch * z);
}

static __forceinline void Copy(Texel_8292ECE8 *to, const Texel_8292ECE8 *from)
{
    to->r = from->r;
    to->g = from->g;
    to->b = from->b;
    to->a = from->a;
}

void fn_8292ECE8(Encoder_8292ECE8 *s, unsigned y, unsigned z, Texel_8292ECE8 *input)
{
    Row_8292ECE8 *row;
    unsigned x, i, j, limit, localY;
    unsigned char *data;
    Texel_8292ECE8 *pixels;
    y += s->top;
    z += s->front;
    if (!s->cache) {
        s->cache = (Row_8292ECE8 *)fn_8265C940(s->rows * s->slices * sizeof(*row), 0x24810000);
        if (!s->cache)
            return;
        memset(s->cache, 0, s->rows * s->slices * sizeof(*row));
    }
    row = &s->cache[(z - s->startZ) * s->rows + ((y - s->startY) >> 2)];
    if (!row->pixels) {
        row->pixels = (Texel_8292ECE8 *)fn_8265C940(s->blocks * 16 * sizeof(*pixels), 0x24810000);
        if (!row->pixels)
            return;
        row->mask = 0;
        s->active++;
    }
    if (!row->mask) {
        unsigned base = y & ~3u;
        unsigned end = base + 4;
        if ((base < s->top && s->top > s->minY) || (end > s->bottom && s->bottom < s->maxY)) {
            data = Block(s, s->startX, y, z);
            pixels = row->pixels;
            for (x = s->startX; x < s->endX; x += 4) {
                s->decode(pixels, data);
                data += s->blockSize;
                pixels += 16;
            }
        } else {
            if (s->startX < s->left && s->left > s->minX)
                s->decode(row->pixels, Block(s, s->startX, y, z));
            if (s->endX > s->right && s->right < s->maxX)
                s->decode(row->pixels, Block(s, s->endX - 4, y, z));
        }
        for (i = 0; i < 4; i++) {
            if (base + i < s->top || base + i >= s->bottom)
                row->mask |= 1u << i;
        }
    }
    if (s->filter)
        input = fn_82924628(s, input);
    if (s->transform)
        input = fn_829252C0(s, input);
    x = s->left - s->startX;
    localY = (y - s->startY) & 3;
    limit = x + s->width;
    for (; x < limit; x++) {
        Copy(&row->pixels[(((x & ~3u) | localY) << 2) | (x & 3)], input++);
    }
    row->mask |= 1u << (y & 3);
    if (row->mask == 15) {
        data = Block(s, s->startX, y, z);
        pixels = row->pixels;
        for (x = s->startX; x < s->endX; x += 4) {
            unsigned repeat[4] = {0, 0, 0, 1};
            unsigned w = s->maxX - x;
            unsigned h = s->maxY - (y & ~3u);
            if (w < 4) {
                for (j = 0; j < h && j < 4; j++) {
                    for (i = w; i < 4; i++)
                        Copy(&pixels[(j << 2) | i], &pixels[(j << 2) | repeat[i]]);
                }
            }
            if (h < 4)
                for (j = h; j < 4; j++) {
                    for (i = 0; i < 4; i++)
                        Copy(&pixels[i | (j << 2)], &pixels[(repeat[j] << 2) | i]);
                }
            s->encode(data, pixels, s->forceAlpha || s->alpha);
            data += s->blockSize;
            pixels += 16;
        }
        if (row + 1 < s->cache + s->slices * s->rows && !row[1].mask && !row[1].pixels) {
            row[1].pixels = row->pixels;
            row->pixels = 0;
        } else {
            fn_8265C990(row->pixels, 0x24810000);
            s->active--;
        }
        row->pixels = 0;
    }
}
