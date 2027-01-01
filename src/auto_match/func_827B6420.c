typedef unsigned char Byte;

typedef struct {
    char pad[20];
    int pitch;
    Byte *pixels;
} Image;

typedef struct {
    Image *image;
    int x, y, width, height;
} Region;

typedef struct {
    float *data;
    unsigned size, capacity;
} Samples;

typedef struct {
    Byte *data;
    unsigned size, capacity;
} Row;

extern void fn_827B5B58(Samples *, unsigned, unsigned);
extern void fn_827B6018(Row *, unsigned, unsigned);
extern double fn_82F6B2A8(double);
extern void *memcpy(void *, const void *, unsigned);
extern float __fsqrts(float);
extern const float lbl_82016260, lbl_82016264, lbl_82016268, lbl_8201626C, lbl_82016270;
extern const float lbl_82016274, lbl_82016278, lbl_8201627C, lbl_82016280, lbl_82016284;
extern const float lbl_82016288, lbl_8201628C, lbl_82016290, lbl_82016294;

static __forceinline Byte *scanline(Region *r, int y)
{
    return r->image->pixels + (y + r->y) * r->image->pitch + r->x;
}

void fn_827B6420(Region *r, float radius, Samples *work, Row *row)
{
    Region *self = r;
    int width, height, n, x, y;
    float sigma, q, q2, q3, k, t, b1, b2, b3, b0, *f, *b;
    if (radius < lbl_82016294)
        radius = lbl_82016294;
    width = self->width;
    height = self->height;
    n = (int)(float)fn_82F6B2A8(radius) + width;
    if (n < 3)
        return;
    sigma = radius * 0.5f;
    if (sigma < lbl_82016290)
        q = lbl_82016284 - __fsqrts(1.0f - sigma * lbl_8201628C) * lbl_82016288;
    else
        q = sigma * lbl_82016280 - lbl_8201627C;
    q2 = q * q;
    q3 = q2 * q;
    k = q * lbl_82016278;
    t = q3 * lbl_8201626C;
    b3 = (q2 * q) * lbl_82016270;
    b2 = q2 * lbl_82016268 - t;
    b1 = k + (q2 * lbl_82016264 + t);
    sigma = 1.0f / (q2 * lbl_82016274 + (q * lbl_82016278) + b3 + lbl_82016260);
    b0 = 1.0f - (b3 + b2 + b1) * sigma;
    b2 *= sigma;
    fn_827B5B58(work, n * 2, 0);
    b1 *= sigma;
    b3 *= sigma;
    work->size = n * 2;
    fn_827B6018(row, n, 0);
    row->size = n;
    f = work->data;
    b = f + n;
    for (y = 0; y < height; y++) {
        f[0] = scanline(self, y)[0] * (b0 + b3 + b2 + b1);
        f[1] = scanline(self, y)[1] * b0 + f[0] * (b3 + b2 + b1);
        f[2] = scanline(self, y)[2] * b0 + f[1] * b1 + f[0] * (b3 + b2);
        for (x = 3; x < n; x++) {
            Byte value = x < width ? scanline(self, y)[x] : 0;
            f[x] = value * b0 + f[x - 2] * b2 + f[x - 3] * b3 + f[x - 1] * b1;
        }
        b[n - 1] = (b0 + b3 + b2 + b1) * f[n - 1];
        b[n - 2] = f[n - 2] * b0 + b[n - 1] * (b3 + b2 + b1);
        {
            float *thirdLast = &b[n - 3];
            *thirdLast = f[n - 3] * b0 + b[n - 2] * b1 + (b3 + b2) * b[n - 1];
        }
        row->data[n - 1] = (Byte)(b[n - 1] + 0.5f);
        row->data[n - 2] = (Byte)(b[n - 2] + 0.5f);
        row->data[n - 3] = (Byte)(b[n - 3] + 0.5f);
        for (x = n - 4; x >= 0; x--) {
            b[x] = b[x + 3] * b3 + b[x + 2] * b2 + f[x] * b0 + b[x + 1] * b1;
            row->data[x] = (Byte)(b[x] + 0.5f);
        }
        memcpy(scanline(self, y), row->data, width);
    }
}
