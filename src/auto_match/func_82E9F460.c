/* Half-pel refinement of a 16x16 macroblock's motion vector: every half-pel offset of the window around the
   integer vector (-2 and 2 in each direction, each side only when allowed; the centre is not tried again) is
   interpolated from the reference into the prediction buffer, costed by distortion plus lambda times the
   rate of the residual and of the motion vector, and the cheapest offset is returned. */
typedef void (*InterpolateFn_82E9F460)(const unsigned char *src, int srcStride, unsigned char *dst,
                                       int dstStride, int fracX, int fracY, int arg7, int arg8, int size);

typedef struct Encoder_82E9F460 {
    unsigned char pad000[0x564];
    int stride; /* 0x564 */
    unsigned char pad568[0x618 - 0x568];
    int interpolateArg8; /* 0x618 */
    unsigned char pad61c[0x904 - 0x61c];
    int interpolateArg7; /* 0x904 */
    unsigned char pad908[0x9b8 - 0x908];
    InterpolateFn_82E9F460 interpolate; /* 0x9b8: bilinear */
    unsigned char pad9bc[0x9c0 - 0x9bc];
    InterpolateFn_82E9F460 interpolateFilter; /* 0x9c0 */
} Encoder_82E9F460;

typedef struct RateControl_82E9F460 {
    unsigned char pad00[0x6c];
    int lambda; /* 0x6c */
} RateControl_82E9F460;

void fn_82E9AC18(Encoder_82E9F460 *encoder, const unsigned char *source, int sourceStride,
                 const unsigned char *prediction, int predictionStride, int width, int height,
                 RateControl_82E9F460 *rc, int *bits, int *distortion, int *hybrid, int arg12, int arg13);
int fn_82E9B140(Encoder_82E9F460 *encoder, int dx, int dy, int hybrid, int halfPel);

#define SEARCH_POINT(ref, x, y, fracY)                                                                       \
    {                                                                                                        \
        int cost;                                                                                            \
        if (filter == 1) {                                                                                   \
            encoder->interpolate(ref, encoder->stride, prediction, 16, x, fracY, filter,                     \
                                 encoder->interpolateArg8, 16);                                              \
        } else {                                                                                             \
            encoder->interpolateFilter(ref, encoder->stride, prediction, 16, x, fracY, filter,               \
                                       encoder->interpolateArg8, 16);                                        \
        }                                                                                                    \
        fn_82E9AC18(encoder, source, 16, prediction, 16, 16, 16, rc, &bits, &distortion, &hybrid, arg17,     \
                    arg18);                                                                                  \
        bits = fn_82E9B140(encoder, (x) + mvX, (y) + mvY, hybrid, 1) + bits;                                 \
        if (extraBit != 0) {                                                                                 \
            bits++;                                                                                          \
        }                                                                                                    \
        cost = rc->lambda * bits + distortion;                                                               \
        if (cost < bestCost) {                                                                               \
            bestCost = cost;                                                                                 \
            bestX = x;                                                                                       \
            bestY = y;                                                                                       \
        }                                                                                                    \
    }

void fn_82E9F460(Encoder_82E9F460 *encoder, const unsigned char *source, const unsigned char *ref, int arg4,
                 int arg5, int bestCost, int up, int down, int left, int right, int arg11,
                 unsigned char *prediction, int arg13, int arg14, int filter, int mvX, int mvY, int arg17,
                 int arg18, RateControl_82E9F460 *rc, int extraBit, int *outX, int *outY, int *outCost)
{
    int bits;
    int hybrid;
    int distortion;
    int bestX = 0;
    int bestY = 0;
    int minY = up ? -2 : 0;
    int minX = left ? -2 : 0;
    int maxY = down ? 2 : 0;
    int maxX = right ? 2 : 0;
    const unsigned char *src;
    int x;
    int y;

    y = minY;
    if (minY < 0) {
        do {
            src = ref - encoder->stride - 1;
            for (x = minX; x < 0; x += 2) {
                SEARCH_POINT(src, x, y, y);
            }
            src = ref - encoder->stride;
            for (x = 0; x <= maxX; x += 2) {
                SEARCH_POINT(src, x, y, y);
            }
            y += 2;
        } while (y < 0);
    }
    src = ref - 1;
    for (x = minX; x < 0; x += 2) {
        SEARCH_POINT(src, x, 0, 0);
    }
    for (x = 2; x <= maxX; x += 2) {
        SEARCH_POINT(ref, x, 0, 0);
    }
    for (y = 2; y <= maxY; y += 2) {
        for (x = minX; x < 0; x += 2) {
            SEARCH_POINT(src, x, y, y);
        }
        for (x = 0; x <= maxX; x += 2) {
            SEARCH_POINT(ref, x, y, y);
        }
    }
    *outX = bestX;
    *outY = bestY;
    *outCost = bestCost;
}
