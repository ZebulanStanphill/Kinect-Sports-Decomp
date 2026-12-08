void fn_82F13CB0(unsigned char *planeU, unsigned char *planeV, int rowStart, int rowEnd, int offset,
                 int padTop, int padBottom, int width, int rightOffset, int stride)
{
    unsigned char *leftU;
    unsigned char *leftV;
    unsigned char *firstV;
    unsigned char *lastU;
    unsigned char *lastV;
    unsigned char *rowU;
    unsigned char *rowV;
    int words;
    int y;
    int i;

    firstV = planeV + offset;
    lastV = firstV + width - 1;
    lastU = planeU + offset + width - 1;
    leftU = planeU + offset - 16;
    leftV = firstV - 16;
    rowV = leftV;
    rowU = leftU;
    for (y = rowStart; y < rowEnd; y++) {
        unsigned __int64 fillU;
        unsigned __int64 fillV;
        unsigned __int64 endU;
        unsigned __int64 endV;

        endV = *lastV;
        fillU = firstV[planeU - planeV];
        fillV = *firstV;
        endU = *lastU;
        lastU += stride;
        fillU |= fillU << 8;
        fillV |= fillV << 8;
        endV |= endV << 8;
        endU |= endU << 8;
        endU |= endU << 16;
        fillV |= fillV << 16;
        fillU |= fillU << 16;
        endV |= endV << 16;
        fillU |= fillU << 32;
        endU |= endU << 32;
        endV |= endV << 32;
        fillV |= fillV << 32;
        i = 0;
        if (i < 2) { do {
            ((unsigned __int64 *)rowU)[i] = fillU;
            ((unsigned __int64 *)rowV)[i] = fillV;
            ((unsigned __int64 *)(rowU + rightOffset))[i] = endU;
            ((unsigned __int64 *)(rowV + rightOffset))[i] = endV;
            i++;
        } while (i < 2); }
        rowU += stride;
        rowV += stride;
        firstV += stride;
        lastV += stride;
    }
    words = stride >> 2;
    if (padTop != 0) {
        unsigned char *dstU = planeU;
        unsigned char *dstV = planeV;

        for (y = 0; y < 16; y++) {
            for (i = 0; i < words; i++) {
                ((int *)dstU)[i] = ((int *)leftU)[i];
                ((int *)dstV)[i] = ((int *)leftV)[i];
            }
            dstU += stride;
            dstV += stride;
        }
    }
    if (padBottom != 0) {
        unsigned char *srcU = rowU - stride;
        unsigned char *srcV = rowV - stride;

        for (y = 0; y < 16; y++) {
            for (i = 0; i < words; i++) {
                ((int *)rowV)[i] = ((int *)srcV)[i];
                ((int *)rowU)[i] = ((int *)srcU)[i];
            }
            rowU += stride;
            rowV += stride;
        }
    }
}
