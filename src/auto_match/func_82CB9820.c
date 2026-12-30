typedef struct Decoder_82CB9820 {
    unsigned char pad00[0x88];
    unsigned int mbWidth; /* 0x88 */
} Decoder_82CB9820;

static __forceinline int Median3(int a, int b, int c)
{
    int pickA = b - a;
    int pickB = ((b - c) ^ pickA) >> 31;
    pickA = ((c - a) ^ pickA) >> 31;
    return (c & ~(pickB | pickA)) | (pickB & b) | (pickA & a);
}

int fn_82CB9820(Decoder_82CB9820 *s, int mbX, int mbY, int mbWidth, int mbHeight, const short *mvXBuf,
                const short *mvYBuf, int *pX, int *pY, int isTopRow)
{
    int baseX = mbX << 6;
    int baseY = mbY << 6;
    int idx = mbY * mbWidth + mbX - 1;
    int curX;
    int curY;
    int maxX;
    int maxY;

    if (isTopRow == 0) {
        int leftX;
        int leftY;
        int topX;
        int topY;
        int rightX;
        int rightY;
        int topIdx;
        int rightIdx;
        int intraCount;

        if (mbX != 0) {
            leftX = mvXBuf[idx];
            leftY = mvYBuf[idx];
        } else if (s->mbWidth == 1) {
            topIdx = idx - mbWidth + 1;
            *pX = mvXBuf[topIdx];
            *pY = mvYBuf[topIdx];
            goto check_intra;
        } else {
            leftY = 0;
            leftX = 0;
        }

        topIdx = idx - mbWidth + 1;
        rightIdx = topIdx + (mbX < mbWidth - 1) * 2 - 1;
        topX = mvXBuf[topIdx];
        topY = mvYBuf[topIdx];
        rightX = mvXBuf[rightIdx];
        rightY = mvYBuf[rightIdx];

        intraCount = (rightX == 0x4000) + (topX == 0x4000) + (leftX == 0x4000);
        if (intraCount > 1) {
            *pX = 0x4000;
        } else {
            if (intraCount == 1) {
                if (topX == 0x4000) {
                    topY = 0;
                    topX = 0;
                } else if (rightX == 0x4000) {
                    rightY = 0;
                    rightX = 0;
                } else if (leftX == 0x4000) {
                    leftY = 0;
                    leftX = 0;
                }
            }
            *pX = Median3(topX, rightX, leftX);
            *pY = Median3(topY, rightY, leftY);
        }
    } else {
        if (mbX > 0) {
            *pX = mvXBuf[idx];
            *pY = mvYBuf[idx];
        } else {
            *pY = 0;
            *pX = 0;
        }
    }

check_intra:
    if (*pX == 0x4000) {
        *pY = 0;
        *pX = 0;
        return 1;
    }

    curX = *pX + baseX;
    curY = *pY + baseY;
    maxX = (mbWidth << 6) - 4;
    maxY = (mbHeight << 6) - 4;
    if (curX < -60) {
        *pX = (*pX - curX) - 60;
    } else if (curX > maxX) {
        *pX = (*pX - curX) + maxX;
    }
    if (curY < -60) {
        *pY = (*pY - curY) - 60;
    } else if (curY > maxY) {
        *pY = (*pY - curY) + maxY;
    }
    return 0;
}
