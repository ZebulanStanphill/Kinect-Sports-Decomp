typedef struct Decoder_82C83C40 {
    unsigned char pad00[0x88];
    int mbWidth;  /* 0x88 */
    int mbHeight; /* 0x8c */
} Decoder_82C83C40;

static __forceinline int Median3(int a, int b, int c)
{
    int pickA = b - a;
    int pickB = ((b - c) ^ pickA) >> 31;
    pickA = ((c - a) ^ pickA) >> 31;
    return (c & ~(pickB | pickA)) | (pickB & b) | (pickA & a);
}

int fn_82C83C40(Decoder_82C83C40 *s, int *pX, int *pY, short *mvXBuf, short *mvYBuf, int is1MV, int isTopRow)
{
    int x = *pX;
    int y = *pY;
    int idx = s->mbWidth * y * 2 + x;
    int maxX = s->mbWidth * 64 - 4;
    int baseY = y * 32;
    int baseX = x * 32;
    int evenX[3];
    int evenY[3];
    int oddX[3];
    int oddY[3];
    int nEven = 0;
    int nOdd = 0;
    int hasLeft = 0;
    int px;
    int py;

    evenY[0] = 0;
    evenX[0] = 0;

    if (!isTopRow) {
        int hasTop = 1;
        int hasRight = 1;
        int lx, ly, tx, ty;
        int rx, ry;
        int leftIntra, topIntra, rightIntra;

        if (x != 0) {
            hasLeft = 1;
            lx = mvXBuf[idx - 1];
            ly = mvYBuf[idx - 1];
        } else {
            if ((unsigned int)s->mbWidth == 1) {
                px = mvXBuf[idx - s->mbWidth * 2];
                py = mvYBuf[idx - s->mbWidth * 2];
                goto check_intra;
            }
            lx = 0;
            ly = 0;
        }
        leftIntra = (lx == 0x4000);
        if (leftIntra) {
            ly = 0;
            lx = 0;
        }

        tx = mvXBuf[idx - s->mbWidth * 2];
        ty = mvYBuf[idx - s->mbWidth * 2];
        topIntra = (tx == 0x4000);
        if (topIntra) {
            ty = 0;
            tx = 0;
        }

        if (is1MV) {
            if (x != s->mbWidth * 2 - 2) {
                rx = mvXBuf[idx - s->mbWidth * 2 + 2];
                ry = mvYBuf[idx - s->mbWidth * 2 + 2];
            } else {
                rx = mvXBuf[idx - (s->mbWidth + 1) * 2];
                ry = mvYBuf[idx - (s->mbWidth + 1) * 2];
            }
        } else {
            if (x != 0) {
                int dir = (((y ^ x) & 1) == 0 || x >= s->mbWidth * 2 - 1);
                int d = 1 - dir * 2;
                rx = mvXBuf[idx - s->mbWidth * 2 + d];
                ry = mvYBuf[idx - s->mbWidth * 2 + d];
            } else {
                rx = mvXBuf[idx - s->mbWidth * 2 + 1];
                ry = mvYBuf[idx - s->mbWidth * 2 + 1];
            }
        }
        rightIntra = (rx == 0x4000);
        if (rightIntra) {
            ry = 0;
            rx = 0;
        }

        if (hasLeft + hasTop + hasRight == 0) {
            goto return_intra;
        }

        if (hasLeft && !leftIntra) {
            if (ly & 4) {
                oddX[nOdd] = lx;
                oddY[nOdd] = ly;
                nOdd++;
            } else {
                evenX[nEven] = lx;
                evenY[nEven] = ly;
                nEven++;
            }
        }
        if (hasTop && !topIntra) {
            if (ty & 4) {
                oddX[nOdd] = tx;
                oddY[nOdd] = ty;
                nOdd++;
            } else {
                evenX[nEven] = tx;
                evenY[nEven] = ty;
                nEven++;
            }
        }
        if (hasRight && !rightIntra) {
            if (ry & 4) {
                oddX[nOdd] = rx;
                oddY[nOdd] = ry;
                nOdd++;
            } else {
                evenX[nEven] = rx;
                evenY[nEven] = ry;
                nEven++;
            }
        }

        if (nEven == 3 || nOdd == 3) {
            px = Median3(lx, tx, rx);
            py = Median3(ly, ty, ry);
        } else if (nEven > nOdd) {
            px = evenX[0];
            py = evenY[0];
        } else if (nEven < nOdd) {
            px = oddX[0];
            py = oddY[0];
        } else {
            px = evenX[0];
            py = evenY[0];
        }
    } else {
        if (x != 0) {
            py = mvYBuf[idx - 1];
            px = mvXBuf[idx - 1];
        } else {
            py = 0;
            px = 0;
        }
    }

check_intra:
    if (px == 0x4000) {
    return_intra:
        *pX = 0;
        *pY = 0;
        return 1;
    }

    {
        int maxY;
        int minY;
        int curX;
        int curY;

        if (py & 4) {
            minY = -124;
            maxY = s->mbHeight * 64 - 8;
        } else {
            minY = -120;
            maxY = s->mbHeight * 64 - 4;
        }

        curX = px + baseX;
        curY = py + baseY;
        if (curX < -60) {
            px = (px - curX) - 60;
        } else if (curX > maxX) {
            px = (px - curX) + maxX;
        }

        if (curY < minY) {
            py = (py - curY) + minY;
        } else if (curY > maxY) {
            py = (py - curY) + maxY;
        }

        *pX = px;
        *pY = py;
        return 0;
    }
}
