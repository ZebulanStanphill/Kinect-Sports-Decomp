/* Pack four rows of two-bit edge flags at a time, with two luma samples per row. */
typedef struct Decoder_82F230D8 {
    unsigned char pad[0x2d0];
    int columns;
} Decoder_82F230D8;

typedef struct Block_82F230D8 {
    signed char y[4], u, v;
} Block_82F230D8;

void fn_82F230D8(Decoder_82F230D8 *dec, unsigned char *y, unsigned char *u, unsigned char *v,
                 unsigned char *y2, unsigned char *u2, unsigned char *v2, const Block_82F230D8 *blocks,
                 int rows)
{
    int pitch = (rows + 1) >> 1;
    int x, i;
    const Block_82F230D8 *p = blocks;
    unsigned char *right2 = y2 + pitch;
    unsigned char *right = y;
    unsigned char *left = y2;
    unsigned char leftY2, rightY2, leftY, rightY, packedU2, packedV2, packedU, packedV;

    /* The first column has no left edge to filter. */
    for (i = 0; i < rows >> 2; ++i) {
        leftY2 = ((p->y[0] & 0x30) << 2) | (p->y[2] & 0x30);
        rightY2 = ((p->y[1] & 0x30) << 2) | (p->y[3] & 0x30);
        rightY = (((p->y[1] & 3) << 2) | (p->y[3] & 3)) << 4;
        packedU2 = (p->u & 0x30) << 2;
        packedV2 = (p->v & 0x30) << 2;
        p += dec->columns;
        leftY2 |= (signed char)((p->y[0] & 0x30) | ((p->y[2] & 0x30) >> 2)) >> 2;
        rightY2 |= (signed char)((p->y[1] & 0x30) | ((p->y[3] & 0x30) >> 2)) >> 2;
        rightY |= ((p->y[1] & 3) << 2) | (p->y[3] & 3);
        packedU2 |= (p->u & 0x30);
        packedV2 |= (p->v & 0x30);
        *left++ = leftY2;
        *right2++ = rightY2;
        *right++ = rightY;
        p += dec->columns;
        leftY2 = ((p->y[0] & 0x30) << 2) | (p->y[2] & 0x30);
        rightY2 = ((p->y[1] & 0x30) << 2) | (p->y[3] & 0x30);
        rightY = (((p->y[1] & 3) << 2) | (p->y[3] & 3)) << 4;
        packedU2 |= (p->u & 0x30) >> 2;
        packedV2 |= (p->v & 0x30) >> 2;
        p += dec->columns;
        leftY2 |= (signed char)((p->y[0] & 0x30) | ((p->y[2] & 0x30) >> 2)) >> 2;
        rightY2 |= (signed char)((p->y[1] & 0x30) | ((p->y[3] & 0x30) >> 2)) >> 2;
        rightY |= ((p->y[1] & 3) << 2) | (p->y[3] & 3);
        packedU2 |= (p->u & 0x30) >> 4;
        packedV2 |= (p->v & 0x30) >> 4;
        p += dec->columns;
        *left++ = leftY2;
        *right2++ = rightY2;
        *right++ = rightY;
        *u2++ = packedU2;
        *v2++ = packedV2;
    }
    if (rows & 3) {
        leftY2 = ((p->y[0] & 0x30) << 2) | (p->y[2] & 0x30);
        rightY2 = ((p->y[1] & 0x30) << 2) | (p->y[3] & 0x30);
        rightY = (((p->y[1] & 3) << 2) | (p->y[3] & 3)) << 4;
        packedU2 = (p->u & 0x30) << 2;
        packedV2 = (p->v & 0x30) << 2;
        p += dec->columns;
        if ((rows & 2) == 2) {
            leftY2 |= (signed char)((p->y[0] & 0x30) | ((p->y[2] & 0x30) >> 2)) >> 2;
            rightY2 |= (signed char)((p->y[1] & 0x30) | ((p->y[3] & 0x30) >> 2)) >> 2;
            rightY |= ((p->y[1] & 3) << 2) | (p->y[3] & 3);
            packedU2 |= (p->u & 0x30);
            packedV2 |= (p->v & 0x30);
            p += dec->columns;
        }
        *left++ = leftY2;
        *right2++ = rightY2;
        *right++ = rightY;
        if ((rows & 3) == 3) {
            leftY2 = ((p->y[0] & 0x30) << 2) | (p->y[2] & 0x30);
            rightY2 = ((p->y[1] & 0x30) << 2) | (p->y[3] & 0x30);
            rightY = (((p->y[1] & 3) << 2) | (p->y[3] & 3)) << 4;
            packedU2 |= (p->u & 0x30) >> 2;
            packedV2 |= (p->v & 0x30) >> 2;
            *left++ = leftY2;
            *right2++ = rightY2;
            *right++ = rightY;
        }
        *u2++ = packedU2;
        *v2++ = packedV2;
    }
    left = right2;
    y = right;
    for (x = 1; x < dec->columns; ++x) {
        p = ++blocks;
        right = y + pitch;
        right2 = left + pitch;
        for (i = 0; i < rows >> 2; ++i) {
            leftY2 = ((p->y[0] & 0x30) << 2) | (p->y[2] & 0x30);
            rightY2 = ((p->y[1] & 0x30) << 2) | (p->y[3] & 0x30);
            leftY = (((p->y[0] & 3) << 2) | (p->y[2] & 3)) << 4;
            rightY = (((p->y[1] & 3) << 2) | (p->y[3] & 3)) << 4;
            packedU2 = (p->u & 0x30) << 2;
            packedV2 = (p->v & 0x30) << 2;
            packedU = (p->u & 3) << 6;
            packedV = (p->v & 3) << 6;
            p += dec->columns;
            leftY2 |= (signed char)((p->y[0] & 0x30) | ((p->y[2] & 0x30) >> 2)) >> 2;
            rightY2 |= (signed char)((p->y[1] & 0x30) | ((p->y[3] & 0x30) >> 2)) >> 2;
            leftY |= ((p->y[0] & 3) << 2) | (p->y[2] & 3);
            rightY |= ((p->y[1] & 3) << 2) | (p->y[3] & 3);
            packedU2 |= (p->u & 0x30);
            packedV2 |= (p->v & 0x30);
            packedU |= (p->u & 3) << 4;
            packedV |= (p->v & 3) << 4;
            *left++ = leftY2;
            *right2++ = rightY2;
            *y++ = leftY;
            *right++ = rightY;
            p += dec->columns;
            leftY2 = ((p->y[0] & 0x30) << 2) | (p->y[2] & 0x30);
            rightY2 = ((p->y[1] & 0x30) << 2) | (p->y[3] & 0x30);
            leftY = (((p->y[0] & 3) << 2) | (p->y[2] & 3)) << 4;
            rightY = (((p->y[1] & 3) << 2) | (p->y[3] & 3)) << 4;
            packedU2 |= (p->u & 0x30) >> 2;
            packedV2 |= (p->v & 0x30) >> 2;
            packedU |= (p->u & 3) << 2;
            packedV |= (p->v & 3) << 2;
            p += dec->columns;
            leftY2 |= (signed char)((p->y[0] & 0x30) | ((p->y[2] & 0x30) >> 2)) >> 2;
            rightY2 |= (signed char)((p->y[1] & 0x30) | ((p->y[3] & 0x30) >> 2)) >> 2;
            leftY |= ((p->y[0] & 3) << 2) | (p->y[2] & 3);
            rightY |= ((p->y[1] & 3) << 2) | (p->y[3] & 3);
            packedU2 |= (p->u & 0x30) >> 4;
            packedV2 |= (p->v & 0x30) >> 4;
            packedU |= (p->u & 3);
            packedV |= (p->v & 3);
            p += dec->columns;
            *left++ = leftY2;
            *right2++ = rightY2;
            *y++ = leftY;
            *right++ = rightY;
            *u++ = packedU;
            *v++ = packedV;
            *u2++ = packedU2;
            *v2++ = packedV2;
        }
        if (rows & 3) {
            leftY2 = ((p->y[0] & 0x30) << 2) | (p->y[2] & 0x30);
            rightY2 = ((p->y[1] & 0x30) << 2) | (p->y[3] & 0x30);
            leftY = (((p->y[0] & 3) << 2) | (p->y[2] & 3)) << 4;
            rightY = (((p->y[1] & 3) << 2) | (p->y[3] & 3)) << 4;
            packedU2 = (p->u & 0x30) << 2;
            packedV2 = (p->v & 0x30) << 2;
            packedU = (p->u & 3) << 6;
            packedV = (p->v & 3) << 6;
            p += dec->columns;
            if ((rows & 2) == 2) {
                leftY2 |= (signed char)((p->y[0] & 0x30) | ((p->y[2] & 0x30) >> 2)) >> 2;
                rightY2 |= (signed char)((p->y[1] & 0x30) | ((p->y[3] & 0x30) >> 2)) >> 2;
                leftY |= ((p->y[0] & 3) << 2) | (p->y[2] & 3);
                rightY |= ((p->y[1] & 3) << 2) | (p->y[3] & 3);
                packedU2 |= (p->u & 0x30);
                packedV2 |= (p->v & 0x30);
                packedU |= (p->u & 3) << 4;
                packedV |= (p->v & 3) << 4;
                p += dec->columns;
            }
            *left++ = leftY2;
            *right2++ = rightY2;
            *y++ = leftY;
            *right++ = rightY;
            if ((rows & 3) == 3) {
                leftY2 = ((p->y[0] & 0x30) << 2) | (p->y[2] & 0x30);
                rightY2 = ((p->y[1] & 0x30) << 2) | (p->y[3] & 0x30);
                leftY = (((p->y[0] & 3) << 2) | (p->y[2] & 3)) << 4;
                rightY = (((p->y[1] & 3) << 2) | (p->y[3] & 3)) << 4;
                packedU2 |= (p->u & 0x30) >> 2;
                packedV2 |= (p->v & 0x30) >> 2;
                packedU |= (p->u & 3) << 2;
                packedV |= (p->v & 3) << 2;
                *left++ = leftY2;
                *right2++ = rightY2;
                *y++ = leftY;
                *right++ = rightY;
            }
            *u++ = packedU;
            *v++ = packedV;
            *u2++ = packedU2;
            *v2++ = packedV2;
        }
        left = right2;
        y = right;
    }
}
