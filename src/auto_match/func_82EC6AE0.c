typedef unsigned char Pixel_82EC6AE0;
typedef void (*Predict_82EC6AE0)(const Pixel_82EC6AE0 *, int, Pixel_82EC6AE0 *, int, int, int, int, int, int);
typedef int (*Score_82EC6AE0)(const Pixel_82EC6AE0 *, int, const Pixel_82EC6AE0 *, int);

typedef struct Scorers_82EC6AE0 {
    Score_82EC6AE0 chroma;
    int pad[2];
    Score_82EC6AE0 luma;
} Scorers_82EC6AE0;

typedef struct Encoder_82EC6AE0 {
    char pad[0x564];
    int stride, chromaStride;
    char pad56c[0x618 - 0x56c];
    int filter;
    char pad61c[0x9b8 - 0x61c];
    Predict_82EC6AE0 predict;
    int pad9bc;
    Predict_82EC6AE0 alternate;
    char pad9c4[0xb1c - 0x9c4];
    void (*average)(Pixel_82EC6AE0 *, int, Pixel_82EC6AE0 *, int, Pixel_82EC6AE0 *, int, int, int);
    char padb20[0x6d74 - 0xb20];
    int weighted;
    char pad6d78[0x6dc4 - 0x6d78];
    int planes;
} Encoder_82EC6AE0;

typedef struct Cost_82EC6AE0 {
    char pad[0x6c];
    int weight;
} Cost_82EC6AE0;

extern void fn_82F26110(Encoder_82EC6AE0 *, int *, int *, int, int);
extern void fn_82E9AC18(Encoder_82EC6AE0 *, const Pixel_82EC6AE0 *, int, Pixel_82EC6AE0 *, int, int, int,
                        Cost_82EC6AE0 *, int *, int *, int *, int, int);
extern void fn_82EAA320(Encoder_82EC6AE0 *, int *, int *, int *, int *, int);
extern void fn_82F26F98(Encoder_82EC6AE0 *, const Pixel_82EC6AE0 *, int, Pixel_82EC6AE0 *, int, int, int,
                        int);

static __forceinline void predictBlock(Encoder_82EC6AE0 *enc, const Pixel_82EC6AE0 *src, Pixel_82EC6AE0 *dst,
                                       int x, int y, int mode)
{
    if (mode == 1)
        enc->predict(((y >> 2) * enc->stride + (x >> 2)) + src, enc->stride, dst, 16, x, y, 1, enc->filter,
                     16);
    else
        enc->alternate(((y >> 2) * enc->stride + (x >> 2)) + src, enc->stride, dst, 16, x, y, 0, enc->filter,
                       16);
}

void fn_82EC6AE0(Encoder_82EC6AE0 *enc, const Pixel_82EC6AE0 *luma, const Pixel_82EC6AE0 *u,
                 const Pixel_82EC6AE0 *v, const Pixel_82EC6AE0 *lumaA, const Pixel_82EC6AE0 *uA,
                 const Pixel_82EC6AE0 *vA, const Pixel_82EC6AE0 *lumaB, const Pixel_82EC6AE0 *uB,
                 const Pixel_82EC6AE0 *vB, Pixel_82EC6AE0 *first, Cost_82EC6AE0 *cost, int col, int row,
                 int mode, int reserved, int xa, int ya, int xb, int yb, const Scorers_82EC6AE0 *scorers,
                 int *result)
{
    Score_82EC6AE0 chromaScore = scorers->chroma, lumaScore = scorers->luma;
    Pixel_82EC6AE0 *second = first + 256;
    int x[4], y[4];
    int ax, ay, bx, by;
    int sum, penalty;
    /* Weighted mode accumulates distortion and penalty separately. */
    if (enc->weighted) {
        int part, extra, base, offset;
        {
            int aux = 0;
            base = part = offset = extra = 0;
            fn_82F26110(enc, &xa, &ya, col, row);
            predictBlock(enc, lumaA, first, xa, ya, mode);
            fn_82F26110(enc, &xb, &yb, col, row);
            predictBlock(enc, lumaB, second, xb, yb, mode);
            enc->average(first, 16, second, 16, first, 16, 16, 16);
            fn_82E9AC18(enc, luma, 16, first, 16, 16, 16, cost, &base, &offset, &aux, col, row);
        }
        {
            int firstX, firstY, secondY, secondX;
            x[0] = xa;
            y[0] = ya;
            fn_82EAA320(enc, x, y, &firstX, &firstY, 1);
            x[0] = xb;
            y[0] = yb;
            fn_82EAA320(enc, x, y, &secondX, &secondY, 1);
            ax = firstX;
            ay = firstY;
            bx = secondX;
            by = secondY;
        }

        {
            int aux = 0;
            if (enc->planes & 1) {
                fn_82F26F98(enc, uA, enc->chromaStride, first, 8, ax, ay, 0);
                fn_82F26F98(enc, uB, enc->chromaStride, second, 8, bx, by, 0);
                enc->average(first, 8, second, 8, first, 8, 8, 8);
                fn_82E9AC18(enc, u, 8, first, 8, 8, 8, cost, &part, &extra, &aux, col, row);
                sum = part + base;
                penalty = extra + offset;
            } else {
                sum = base;
                penalty = offset;
            }
            if (enc->planes & 2) {
                fn_82F26F98(enc, vA, enc->chromaStride, first, 8, ax, ay, 0);
                fn_82F26F98(enc, vB, enc->chromaStride, second, 8, bx, by, 0);
                enc->average(first, 8, second, 8, first, 8, 8, 8);
                fn_82E9AC18(enc, v, 8, first, 8, 8, 8, cost, &part, &extra, &aux, col, row);
                sum += part;
                penalty += extra;
            }
        }
        *result = cost->weight * sum + penalty;
    } else {
        fn_82F26110(enc, &xa, &ya, col, row);
        predictBlock(enc, lumaA, first, xa, ya, mode);
        fn_82F26110(enc, &xb, &yb, col, row);
        predictBlock(enc, lumaB, second, xb, yb, mode);
        enc->average(first, 16, second, 16, first, 16, 16, 16);
        sum = lumaScore(luma, 16, first, 16);
        {
            int firstX, firstY, secondY, secondX;
            x[0] = xa;
            y[0] = ya;
            fn_82EAA320(enc, x, y, &firstX, &firstY, 1);
            x[0] = xb;
            y[0] = yb;
            fn_82EAA320(enc, x, y, &secondX, &secondY, 1);
            ax = firstX;
            ay = firstY;
            bx = secondX;
            by = secondY;
        }
        if (enc->planes & 1) {
            fn_82F26F98(enc, uA, enc->chromaStride, first, 8, ax, ay, 0);
            fn_82F26F98(enc, uB, enc->chromaStride, second, 8, bx, by, 0);
            enc->average(first, 8, second, 8, first, 8, 8, 8);
            sum += chromaScore(u, 8, first, 8);
        }
        if (enc->planes & 2) {
            fn_82F26F98(enc, vA, enc->chromaStride, first, 8, ax, ay, 0);
            fn_82F26F98(enc, vB, enc->chromaStride, second, 8, bx, by, 0);
            enc->average(first, 8, second, 8, first, 8, 8, 8);
            *result = chromaScore(v, 8, first, 8) + sum;
            return;
        }
        *result = sum;
    }
}
