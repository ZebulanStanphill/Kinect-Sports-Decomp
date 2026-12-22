extern int lbl_8329F13C;

void fn_82CA0CC8(void *decoder, unsigned char *plane, int startRow, int endRow, int offset, int padTop,
                 int padBottom, int width, int paddedWidth, int stride, int isChroma)
{
    unsigned char *leftPixel = plane + offset;
    unsigned char *rightPixel = leftPixel + width - 1;
    unsigned char *leftEdge = leftPixel - lbl_8329F13C;
    int padRows;
    int copyWidth = stride;
    unsigned char *row = leftEdge;
    unsigned char *rightEdge;
    int i;
    int j;

    padRows = lbl_8329F13C;

    if (startRow < endRow) {
        rightEdge = leftPixel - lbl_8329F13C + paddedWidth;
        for (i = startRow; i < endRow; i++) {
            unsigned int leftValue = *leftPixel;
            unsigned int rightValue = *rightPixel;

            leftValue |= leftValue << 8;
            rightValue |= rightValue << 8;
            leftValue |= leftValue << 16;
            rightValue |= rightValue << 16;
            for (j = 0; j < lbl_8329F13C; j += 4) {
                *(unsigned int *)(row + j) = leftValue;
                *(unsigned int *)(rightEdge + j) = rightValue;
            }
            leftPixel += stride;
            row += stride;
            rightEdge += stride;
            rightPixel += stride;
        }
    }
    if (isChroma == 0 && stride - paddedWidth != 0x20) {
        padRows = (lbl_8329F13C >> 1) + 2;
        copyWidth = stride >> 1;
        plane -= stride * 2;
    }
    copyWidth >>= 3;
    if (padTop != 0) {
        for (i = 0; i < padRows; i++) {
            unsigned __int64 *source = (unsigned __int64 *)leftEdge;
            unsigned __int64 *target = (unsigned __int64 *)plane;

            for (j = 0; j < copyWidth; j++) {
                *target++ = *source++;
            }
            plane += stride;
        }
    }
    if (padBottom != 0) {
        unsigned char *last = row - stride;

        for (i = 0; i < padRows; i++) {
            unsigned __int64 *source = (unsigned __int64 *)last;
            unsigned __int64 *target = (unsigned __int64 *)row;

            for (j = 0; j < copyWidth; j++) {
                *target++ = *source++;
            }
            row += stride;
        }
    }
}
