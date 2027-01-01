typedef unsigned char Pixel_82EC9BC0;
typedef void (*Predict_82EC9BC0)(const unsigned char *, int, unsigned char *, int, int, int, int, int, int);

typedef struct Encoder_82EC9BC0 {
    char pad[0x564];
    int stride, chromaStride;
    char pad56c[0x618 - 0x56c];
    int rounding;
    char pad61c[0x9b8 - 0x61c];
    Predict_82EC9BC0 predictOne;
    int reserved;
    Predict_82EC9BC0 predict;
    char pad9c4[0xa2c - 0x9c4];
    int rangeX, rangeY, maskX, maskY;
    char pada3c[0x6d74 - 0xa3c];
    int refine;
    char pad6d78[12];
    int skip;
    char pad6d88[0x6dc4 - 0x6d88];
    int planes;
    char pad6dc8[12];
    int search;
} Encoder_82EC9BC0;

typedef struct Predictors_82EC9BC0 {
    int multiple, reserved, x0, y0, x1, y1;
} Predictors_82EC9BC0;

typedef struct Rate_82EC9BC0 {
    char pad[0x6c];
    int weight;
} Rate_82EC9BC0;

extern void fn_82EC1628(Encoder_82EC9BC0 *, const unsigned char *, const unsigned char *,
                        const unsigned char *, const unsigned char *, const unsigned char *,
                        const unsigned char *, void *, int, int, int, int, int, int, int, int, int, int, int,
                        int, int, int, void *, void *, int, int *, int *, int *, void *);
extern void fn_82EB9498(Encoder_82EC9BC0 *, const unsigned char *, const unsigned char *,
                        const unsigned char *, const unsigned char *, const unsigned char *,
                        const unsigned char *, void *, int, int, int, int, int, int, int, int, int, int, int,
                        int, int, void *, void *, int, int *, int *, int *, void *);
extern int fn_82F261D8(Encoder_82EC9BC0 *, int *, int *, int, int);
extern void fn_82E9AC18(Encoder_82EC9BC0 *, const unsigned char *, int, const unsigned char *, int, int, int,
                        Rate_82EC9BC0 *, int *, int *, int *, int, int);
extern void fn_82EAA320(Encoder_82EC9BC0 *, int *, int *, int *, int *, int);
extern void fn_82F26F98(Encoder_82EC9BC0 *, const unsigned char *, int, unsigned char *, int, int, int, int);
extern int fn_82E9B140(Encoder_82EC9BC0 *, int, int, int, int);

static __forceinline int delta(int motion, int predicted, int range, int mask)
{
    return ((motion - predicted + range) & mask) - range;
}

void fn_82EC9BC0(Encoder_82EC9BC0 *self, const Pixel_82EC9BC0 *y, const Pixel_82EC9BC0 *u,
                 const Pixel_82EC9BC0 *v, const Pixel_82EC9BC0 *refY, const Pixel_82EC9BC0 *refU,
                 const Pixel_82EC9BC0 *refV, void *work, const Predictors_82EC9BC0 *pred, Rate_82EC9BC0 *rate,
                 int bx, int by, int minX, int minY, int maxX, int maxY, int flags, int halfPel, int mode,
                 void *cache, void *history, int limit, int *outX, int *outY, int *outCost, void *extra)
{
    int x, yy, cost;
    int mvX, mvY;
    if (halfPel) {
        fn_82EC1628(self, y, u, v, refY, refU, refV, work, bx, by, pred->x0, pred->y0, pred->x1, pred->y1,
                    minX, minY, maxX, maxY, pred->multiple, self->search, flags, mode, cache, history, limit,
                    &x, &yy, &cost, extra);
    } else {
        fn_82EB9498(self, y, u, v, refY, refU, refV, work, bx, by, pred->x0, pred->y0, pred->x1, pred->y1,
                    minX, minY, maxX, maxY, pred->multiple, self->search, flags, cache, history, limit, &x,
                    &yy, &cost, extra);
    }
    mvX = x;
    mvY = yy;
    if (self->refine && !self->skip) {
        unsigned char scratch[32 * 20 + 32];
        unsigned char *buf = (unsigned char *)(((unsigned int)scratch + 31) & ~31u);
        int px = mvX, py = mvY;
        int bits, error, nonzero, cbits, cerror, cnonzero;
        int cx, cy, ux, uy;
        int predX, predY, multiple;

        fn_82F261D8(self, &px, &py, bx, by);

        if (mode == 1)
            self->predictOne(refY + ((py >> 2) * self->stride + (px >> 2)), self->stride, buf, 16, px, py, 1,
                             self->rounding, 16);
        else
            self->predict(refY + ((py >> 2) * self->stride + (px >> 2)), self->stride, buf, 16, px, py, mode,
                          self->rounding, 16);
        fn_82E9AC18(self, y, 16, buf, 16, 16, 16, rate, &bits, &error, &nonzero, bx, by);
        ux = px;
        uy = py;
        fn_82EAA320(self, &ux, &uy, &cx, &cy, 1);
        if (self->planes & 1) {
            fn_82F26F98(self, refU, self->chromaStride, buf, 8, cx, cy, 0);
            fn_82E9AC18(self, u, 8, buf, 8, 8, 8, rate, &cbits, &cerror, &cnonzero, bx, by);
            bits += cbits;
            error += cerror;
            nonzero |= cnonzero;
        }
        if (self->planes & 2) {
            fn_82F26F98(self, refV, self->chromaStride, buf, 8, cx, cy, 0);
            fn_82E9AC18(self, v, 8, buf, 8, 8, 8, rate, &cbits, &cerror, &cnonzero, bx, by);
            bits += cbits;
            error += cerror;
            nonzero |= cnonzero;
        }
        multiple = pred->multiple;
        predX = pred->x0;
        predY = pred->y0;
        if (multiple) {
            int rangeX = self->rangeX, rangeY = self->rangeY, maskX = self->maskX, maskY = self->maskY;
            int x1 = pred->x1, y1 = pred->y1;
            int a = fn_82E9B140(self, delta(mvX, predX, rangeX, maskX), delta(mvY, predY, rangeY, maskY),
                                nonzero, 0);
            int b =
                fn_82E9B140(self, delta(mvX, x1, rangeX, maskX), delta(mvY, y1, rangeY, maskY), nonzero, 0);
            if (a >= b) {
                predX = x1;
                predY = y1;
            }
        }
        bits += fn_82E9B140(self, delta(mvX, predX, self->rangeX, self->maskX),
                            delta(mvY, predY, self->rangeY, self->maskY), nonzero, halfPel);
        if (multiple)
            bits++;
        cost = bits * rate->weight + error;
    }
    *outX = mvX;
    *outY = mvY;
    *outCost = cost;
}
