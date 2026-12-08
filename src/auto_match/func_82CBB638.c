typedef struct Decoder {
    char pad00[0x88];
    int mbWidth;
    char pad8C[0x40];
    int yPitch;
    int cPitch;
    char padD4[0x61C];
    unsigned short *yFlags;
    char pad6F4[4];
    unsigned short *cFlags;
    char pad6FC[0x4CC];
    unsigned char *yBuf0;
    unsigned char *yBufPrev;
    unsigned char *yBuf1;
    unsigned char *uBuf0;
    unsigned char *uBufPrev;
    unsigned char *vBuf0;
    unsigned char *vBufPrev;
    char padBE4[0xC0];
    void (*hFilter)(unsigned char *buf, int stride);
    void (*vFilter)(unsigned char *topBuf, unsigned char *botBuf, int stride,
                    unsigned char *dst, int dstPitch, int topFlag, int botFlag, int zero);
} Decoder;

void fn_82CBB638(Decoder *s, int mbRow, unsigned char *pY, unsigned char *pU,
                 unsigned char *pV, int isFirstRow, int isLastRow)
{
    int width = s->mbWidth;
    int yBlocks = width * 2;
    int cStride = width * 8;
    int yStride = width * 16;
    unsigned short *yFlags;
    unsigned short *cFlags;
    unsigned char *tmp;
    int i;

    mbRow += (isLastRow != 0);
    yFlags = s->yFlags + yBlocks * mbRow * 2;
    cFlags = s->cFlags + width * mbRow;

    if (!isLastRow) {
        for (i = 0; i < yBlocks; i++) {
            if (i != 0) {
                if (yFlags[i] == 0x4000 && yFlags[i - 1] == 0x4000) {
                    s->hFilter(s->yBuf0 + i * 16, yStride);
                }
                if (yFlags[i + yBlocks] == 0x4000 && yFlags[i + yBlocks - 1] == 0x4000) {
                    s->hFilter(s->yBuf1 + i * 16, yStride);
                }
            }
        }
        for (i = 0; i < s->mbWidth; i++) {
            if (i != 0 && cFlags[i] == 0x4000 && cFlags[i - 1] == 0x4000) {
                s->hFilter(s->uBuf0 + i * 16, cStride);
                s->hFilter(s->vBuf0 + i * 16, cStride);
            }
        }
    }

    for (i = 0; i < yBlocks; i++) {
        int top = (!isFirstRow && yFlags[i - yBlocks] == 0x4000);
        int bot = (isLastRow == 0);
        int mid = 0;
        if (bot) {
            mid = (yFlags[i] == 0x4000);
            bot = (yFlags[i + yBlocks] == 0x4000);
        }

        if (top || mid) {
            s->vFilter(s->yBufPrev + i * 16, s->yBuf0 + i * 16, yStride,
                       pY + i * 8, s->yPitch, top, mid, 0);
        }
        if (mid || bot) {
            s->vFilter(s->yBuf0 + i * 16, s->yBuf1 + i * 16, yStride,
                       pY + (i + s->yPitch) * 8, s->yPitch, mid, bot, 0);
        }
    }

    for (i = 0; i < s->mbWidth; i++) {
        int top = (!isFirstRow && cFlags[i - s->mbWidth] == 0x4000);
        int cur = (!isLastRow && cFlags[i] == 0x4000);

        if (top || cur) {
            s->vFilter(s->uBufPrev + i * 16, s->uBuf0 + i * 16, cStride,
                       pU + i * 8, s->cPitch, top, cur, 0);
            s->vFilter(s->vBufPrev + i * 16, s->vBuf0 + i * 16, cStride,
                       pV + i * 8, s->cPitch, top, cur, 0);
        }
    }

    tmp = s->yBufPrev;
    s->yBufPrev = s->yBuf1;
    s->yBuf1 = tmp;

    tmp = s->uBuf0;
    s->uBuf0 = s->uBufPrev;
    s->uBufPrev = tmp;

    tmp = s->vBuf0;
    s->vBuf0 = s->vBufPrev;
    s->vBufPrev = tmp;
}
