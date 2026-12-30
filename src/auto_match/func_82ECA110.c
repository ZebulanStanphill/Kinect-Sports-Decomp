// Refine both motion predictions against the enabled image planes.
typedef unsigned char Pixel;

typedef struct {
    int alternate, reserved, x, y, otherX, otherY;
} Prediction_82ECA110;

typedef struct {
    int pad[27];
    int weight;
} Rate_82ECA110;

typedef void (*Interpolate)(Pixel *, int, Pixel *, int, int, int, int, int, int);

typedef struct {
    char pad[0x564];
    int stride, chromaStride;
    char pad56c[0x618 - 0x56c];
    int filter;
    char pad61c[0x9b8 - 0x61c];
    Interpolate interpolate;
    char pad9bc[0xa2c - 0x9bc];
    int centerX, centerY, maskX, maskY;
    char padA3c[0x6d74 - 0xa3c];
    int refine;
    char pad6d78[12];
    int skip;
    char pad6d88[0x6dc4 - 0x6d88];
    int planes;
    char pad6dc8[12];
    int mode;
} Encoder_82ECA110;

extern void fn_82EBBDA0(Encoder_82ECA110 *, Pixel *, Pixel *, Pixel *, Pixel *, Pixel *, Pixel *, Pixel *,
                        int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int,
                        int, int, int, int, int *, int *, int *, int *, int *, int *);
extern void fn_82F261D8(Encoder_82ECA110 *, int *, int *, int, int);
extern void fn_82E9AC18(Encoder_82ECA110 *, Pixel *, int, Pixel *, int, int, int, Rate_82ECA110 *, int *,
                        int *, int *, int, int);
extern void fn_82EAA320(Encoder_82ECA110 *, int *, int *, int *, int *, int);
extern void fn_82F26F98(Encoder_82ECA110 *, Pixel *, int, Pixel *, int, int, int, int);
extern int fn_82E9B140(Encoder_82ECA110 *, int, int, int, int);

static __forceinline int motionCost(Encoder_82ECA110 *s, int x, int y, int px, int py, int flags)
{
    return fn_82E9B140(s, ((x - px + s->centerX) & s->maskX) - s->centerX,
                       ((y - py + s->centerY) & s->maskY) - s->centerY, flags, 0);
}

static __forceinline int cost(Encoder_82ECA110 *s, Pixel *y, Pixel *u, Pixel *v, Pixel *refY, Pixel *refU,
                              Pixel *refV, Prediction_82ECA110 *p, Rate_82ECA110 *rate, int blockX,
                              int blockY, int dx, int dy, Pixel *tmp)
{
    int x = dx, offsetY = dy;
    int bits, distortion, flags, more, extra, mask;
    int xs[4], ys[4], cx, cy;
    int px, py, alternate;
    fn_82F261D8(s, &x, &offsetY, blockX, blockY);
    s->interpolate(refY + (offsetY >> 2) * s->stride + (x >> 2), s->stride, tmp, 16, x, offsetY, 1, s->filter,
                   16);
    fn_82E9AC18(s, y, 16, tmp, 16, 16, 16, rate, &bits, &distortion, &flags, blockX, blockY);
    xs[0] = x;
    ys[0] = offsetY;
    fn_82EAA320(s, xs, ys, &cx, &cy, 1);
    if (s->planes & 1) {
        fn_82F26F98(s, refU, s->chromaStride, tmp, 8, cx, cy, 0);
        fn_82E9AC18(s, u, 8, tmp, 8, 8, 8, rate, &more, &extra, &mask, blockX, blockY);
        bits += more;
        distortion += extra;
        flags |= mask;
    }
    if (s->planes & 2) {
        fn_82F26F98(s, refV, s->chromaStride, tmp, 8, cx, cy, 0);
        fn_82E9AC18(s, v, 8, tmp, 8, 8, 8, rate, &more, &extra, &mask, blockX, blockY);
        bits += more;
        distortion += extra;
        flags |= mask;
    }
    px = p->x;
    py = p->y;
    alternate = p->alternate;
    if (alternate) {
        int otherX = p->otherX, otherY = p->otherY;
        int a = motionCost(s, dx, dy, px, py, flags);
        int b = motionCost(s, dx, dy, otherX, otherY, flags);
        if (a >= b) {
            px = otherX;
            py = otherY;
        }
    }
    bits += motionCost(s, dx, dy, px, py, flags);
    if (alternate)
        ++bits;
    return bits * rate->weight + distortion;
}

void fn_82ECA110(Encoder_82ECA110 *s, Pixel *y, Pixel *u, Pixel *v, Pixel *refY, Pixel *refU, Pixel *refV,
                 Pixel *ref, Prediction_82ECA110 *a, Prediction_82ECA110 *b, Rate_82ECA110 *rate, int bx,
                 int by, int initialY, int p15, int p16, int p17, int p18, int p19, int p20, int p21, int *ax,
                 int *ay, int *ac, int *bxOut, int *byOut, int *bc)
{
    int x1, y1 = initialY, x2, y2, cost1, cost2;
    // The interpolation kernel needs a 32-byte aligned workspace.
    Pixel storage[656];
    fn_82EBBDA0(s, y, u, v, refY, refU, refV, ref, bx, by, a->x, a->y, a->otherX, a->otherY, b->x, b->y,
                b->otherX, b->otherY, y1, p15, p16, p17, a->alternate, b->alternate, s->mode, p18, p19, p20,
                p21, &x1, &y1, &cost1, &y2, &x2, &cost2);
    if (s->refine && !s->skip) {
        Pixel *tmp = (Pixel *)(((unsigned int)storage + 31) & ~31u);
        cost1 = cost(s, y, u, v, refY, refU, refV, a, rate, bx, by, x1, y1, tmp);
        cost2 = cost(s, y, u, v, refY, refU, refV, b, rate, bx, by, x2, y2, tmp);
    }
    *ax = x1;
    *ay = y1;
    *ac = cost1;
    *bxOut = x2;
    *byOut = y2;
    *bc = cost2;
}
