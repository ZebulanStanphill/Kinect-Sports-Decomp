typedef struct Decoder_82C94E60 {
    char pad[0x88];
    int mbWidth;
    char pad2[0x780 - 0x8c];
    int leftIndex, topIndex, dirLeft, dirTop;
} Decoder_82C94E60;

int fn_82C94E60(Decoder_82C94E60 *dec, unsigned int *flags, short *base, int leftOK, int topOK, int *outDir,
                unsigned int *outIsTop, short **outPred)
{
    int useAc = 1;
    int result = 0;
    short *top = 0;
    short *pred = 0;
    int dir = 0;
    if (topOK != 0) {
        dir = dec->dirTop;
        top = base - dec->mbWidth * 16;
        pred = top;
    }
    if (leftOK != 0) {
        short *left = base - 16;
        dir = dec->dirLeft;
        pred = left;
        if (left == 0)
            goto done;
        if (top != 0) {
            short corner = top[dec->topIndex - 16];
            int leftDiff = corner - left[dec->leftIndex];
            int topDiff = corner - top[dec->topIndex];
            int leftAbs = leftDiff < 0 ? -leftDiff : leftDiff;
            int topAbs = topDiff < 0 ? -topDiff : topDiff;
            if (leftAbs < topAbs) {
                dir = dec->dirTop;
                pred = top;
            }
        }
    }
    if (pred != 0) {
        result = 1;
        useAc = (*flags & 0x18) ? useAc : 0;
    }
done:
    *outPred = pred;
    if (useAc == 0)
        dir = -1;
    *outIsTop = (dir == dec->dirTop);
    *outDir = dir;
    return result;
}
