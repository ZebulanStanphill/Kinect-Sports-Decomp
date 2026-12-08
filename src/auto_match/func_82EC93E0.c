typedef void (*Interpolate_82EC93E0)(unsigned char *src, int stride, unsigned char *dst, int dstStride, int fracX,
                                     int fracY, int rounding);

typedef struct Encoder_82EC93E0 {
    char pad0000[0x564];
    int stride; /* 0x564 */
    char pad0568[0xb0];
    int rounding; /* 0x618 */
    char pad061c[0x410];
    int minX;  /* 0xa2c */
    int minY;  /* 0xa30 */
    int maskX; /* 0xa34 */
    int maskY; /* 0xa38 */
    char pad0a3c[0x20];
    Interpolate_82EC93E0 interpolate; /* 0xa5c */
    char pad0a60[0x6314];
    int subPelEnabled; /* 0x6d74 */
    char pad6d78[0xc];
    int subPelDisabled; /* 0x6d84 */
    char pad6d88[0x4c];
    int searchRange; /* 0x6dd4 */
} Encoder_82EC93E0;

typedef struct Predictor_82EC93E0 {
    int hasSecond;
    int pad04;
    int x;
    int y;
    int secondX;
    int secondY;
} Predictor_82EC93E0;

typedef struct Lambda_82EC93E0 {
    char pad00[0x6c];
    int scale; /* 0x6c */
} Lambda_82EC93E0;

void fn_82EB52E0(Encoder_82EC93E0 *enc, unsigned char *cur, unsigned char *ref, int arg4, int posX, int posY,
                 int predX, int predY, int secondX, int secondY, int arg11, int arg12, int arg13, int arg14,
                 int hasSecond, int range, int arg17, int arg18, int arg19, int arg20, int *outX, int *outY,
                 int *outCost);
void fn_82F261D8(Encoder_82EC93E0 *enc, int *x, int *y, int posX, int posY);
void fn_82E9AC18(Encoder_82EC93E0 *enc, unsigned char *cur, int curStride, unsigned char *pred, int predStride,
                 int width, int height, Lambda_82EC93E0 *lambda, int *distortion, int *cost, int *mode,
                 int posX, int posY);
int fn_82E9B140(Encoder_82EC93E0 *enc, int dx, int dy, int mode, int arg5);

void fn_82EC93E0(Encoder_82EC93E0 *enc, unsigned char *cur, unsigned char *ref, int arg4,
                 Predictor_82EC93E0 *pred, Lambda_82EC93E0 *lambda, int posX, int posY, int arg9, int arg10,
                 int arg11, int arg12, int arg13, int arg14, int arg15, int arg16, int *outX, int *outY,
                 int *outCost, int *outMode)
{
    unsigned char raw[0x280 + 31];
    unsigned char *buffer;
    int x;
    int y;
    int cost;
    int mode;
    int distortion;
    int finalMode;
    int hasSecond;
    int candX;
    int candY;
    int bits;

    {
        int bestX;
        int bestY;

        fn_82EB52E0(enc, cur, ref, arg4, posX, posY, pred->x, pred->y, pred->secondX, pred->secondY, arg9,
                    arg10, arg11, arg12, pred->hasSecond, enc->searchRange, arg13, arg14, arg15, arg16, &bestX,
                    &bestY, &cost);
        x = bestX;
        y = bestY;
    }
    mode = 0;
    finalMode = mode;
    if (enc->subPelEnabled != 0 && enc->subPelDisabled == 0) {
        int refineX;
        int refineY;

        buffer = (unsigned char *)((unsigned int)(raw + 31) & ~31);
        refineX = x;
        refineY = y;
        fn_82F261D8(enc, &refineX, &refineY, posX, posY);
        enc->interpolate(ref + (refineY >> 2) * enc->stride + (refineX >> 2), enc->stride, buffer, 8, refineX & 3,
                         refineY & 3, enc->rounding);
        fn_82E9AC18(enc, cur, 16, buffer, 8, 8, 8, lambda, &distortion, &cost, &mode, posX, posY);
        hasSecond = pred->hasSecond;
        candX = pred->x;
        candY = pred->y;
        finalMode = mode;
        if (hasSecond != 0) {
            int minY = enc->minY;
            int minX = enc->minX;
            int maskY = enc->maskY;
            int maskX = enc->maskX;
            int secondY = pred->secondY;
            int secondX = pred->secondX;
            int firstBits;
            int secondBits;

            firstBits = fn_82E9B140(enc, ((minX - candX + x) & maskX) - minX, ((minY - candY + y) & maskY) - minY,
                                    finalMode, 0);
            secondBits = fn_82E9B140(enc, ((minX - secondX + x) & maskX) - minX,
                                     ((minY - secondY + y) & maskY) - minY, finalMode, 0);
            if (firstBits >= secondBits) {
                candY = secondY;
                candX = secondX;
            }
        }
        bits = fn_82E9B140(enc, ((enc->minX - candX + x) & enc->maskX) - enc->minX,
                           ((enc->minY - candY + y) & enc->maskY) - enc->minY, finalMode, 0) +
               distortion;
        if (hasSecond != 0) {
            bits++;
        }
        cost += lambda->scale * bits;
    }
    *outX = x;
    *outY = y;
    *outCost = cost;
    *outMode = finalMode;
}
