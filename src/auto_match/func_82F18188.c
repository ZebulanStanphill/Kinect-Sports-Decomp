int abs(int value);

typedef struct MotionVector_82F18188 {
    int x : 16;
    int y : 12;
    unsigned int hybrid : 1;
    unsigned int intra : 1;
    unsigned int type : 2;
} MotionVector_82F18188;

typedef struct Decoder_82F18188 {
    char pad0[0x2d0];
    int mbWidth; /* 0x2d0 */
    char pad2d4[0x89c - 0x2d4];
    int mvScaleMode; /* 0x89c */
    char pad8a0[0x9f0 - 0x8a0];
    short *mvX; /* 0x9f0 */
    short *mvY; /* 0x9f4 */
    char pad9f8[0xa2c - 0x9f8];
    int rangeX; /* 0xa2c */
    int rangeY; /* 0xa30 */
    int maskX;  /* 0xa34 */
    int maskY;  /* 0xa38 */
} Decoder_82F18188;

extern int fn_82F29E38(Decoder_82F18188 *dec, int x, int y, int arg, int *predX, int *predY);

int fn_82F18188(Decoder_82F18188 *dec, int x, int y, MotionVector_82F18188 *mv, int arg)
{
    int stride = dec->mbWidth * 2;
    int pos = stride * y + x;
    int curX;
    int curY;
    int leftX;
    int leftY;
    int topY;
    int topX;
    int left;
    int top;
    int result;

    mv->type = 0;
    mv->hybrid = 0;
    if (dec->mvX[pos] == 0x4000) {
        mv->intra = 1;
        mv->y = 0;
        mv->x = 0;
        return 1;
    }
    mv->type = fn_82F29E38(dec, x, y, arg, &x, &y);
    if (mv->type != 0) {
        curX = dec->mvX[pos];
        leftX = dec->mvX[pos - 1];
        topX = dec->mvX[pos - stride];
        if (leftX == 0x4000)
            leftX = 0;
        topY = dec->mvY[pos - stride];
        leftY = dec->mvY[pos - 1];
        curY = dec->mvY[pos];
        if (topX == 0x4000)
            topX = 0;
        top = abs(topY - curY) + abs(topX - curX);
        left = abs(leftY - curY) + abs(leftX - curX);
        if (left < top) {
            mv->type = 1;
            x = dec->mvX[pos - 1];
            y = dec->mvY[pos - 1];
        } else {
            mv->type = 2;
            x = dec->mvX[pos - stride];
            y = dec->mvY[pos - stride];
        }
        if (x == 0x4000) {
            y = 0;
            x = 0;
        }
    }
    mv->x = ((dec->mvX[pos] - x + dec->rangeX) & dec->maskX) - dec->rangeX;
    mv->y = ((dec->mvY[pos] - y + dec->rangeY) & dec->maskY) - dec->rangeY;
    mv->intra = 0;
    result = mv->x != 0 || mv->y != 0;
    if (dec->mvScaleMode == 2 || dec->mvScaleMode == 3) {
        mv->x >>= 1;
        mv->y >>= 1;
    }
    return result;
}
