typedef struct Decoder_82F0D6D0 {
    unsigned char pad00[0x2d0];
    int mbWidth;
    int mbHeight;
    char pad2d8[0x6b0c];
    int fieldParity;
} Decoder_82F0D6D0;

int fn_82F0D6D0(Decoder_82F0D6D0 *s, int *pX, int *pY, const unsigned short *mvXBuf,
                const unsigned short *mvYBuf, int is1MV, int isTopRow)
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
            lx = (short)mvXBuf[idx - 1];
            ly = (short)mvYBuf[idx - 1];
        } else {
            if ((unsigned int)s->mbWidth == 1) {
                px = (short)mvXBuf[idx - s->mbWidth * 2];
                py = (short)mvYBuf[idx - s->mbWidth * 2];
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

        tx = (short)mvXBuf[idx - s->mbWidth * 2];
        ty = (short)mvYBuf[idx - s->mbWidth * 2];
        topIntra = (tx == 0x4000);
        if (topIntra) {
            ty = 0;
            tx = 0;
        }

        if (is1MV) {
            if (x != s->mbWidth * 2 - 2) {
                rx = (short)mvXBuf[idx - s->mbWidth * 2 + 2];
                ry = (short)mvYBuf[idx - s->mbWidth * 2 + 2];
            } else {
                rx = (short)mvXBuf[idx - (s->mbWidth + 1) * 2];
                ry = (short)mvYBuf[idx - (s->mbWidth + 1) * 2];
            }
        } else {
            if (x != 0) {
                int dir = (((y ^ x) & 1) == 0 || x >= s->mbWidth * 2 - 1);
                int d = 1 - dir * 2;
                rx = (short)mvXBuf[idx - s->mbWidth * 2 + d];
                ry = (short)mvYBuf[idx - s->mbWidth * 2 + d];
            } else {
                rx = (short)mvXBuf[idx - s->mbWidth * 2 + 1];
                ry = (short)mvYBuf[idx - s->mbWidth * 2 + 1];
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
            if (lx > tx) {
                if (tx <= rx) {
                    if (lx > rx)
                        tx = rx;
                    else
                        tx = lx;
                }
            } else {
                if (lx > rx)
                    tx = lx;
                else if (tx > rx)
                    tx = rx;
            }
            px = tx;

            if (ly > ty) {
                if (ty > ry)
                    ry = ty;
                else if (ly <= ry)
                    ry = ly;
            } else {
                if (ly > ry) {
                    py = ly;
                    goto check_intra;
                }
                if (ty <= ry)
                    ry = ty;
            }
            py = ry;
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
            py = (short)mvYBuf[idx - 1];
            px = (short)mvXBuf[idx - 1];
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

        if (s->fieldParity == 0) {
            if ((py & 4) == 0) {
                minY = -120;
                maxY = s->mbHeight * 64 - 8;
            } else {
                maxY = s->mbHeight * 64 - 4;
                minY = -116;
            }
        } else {
            if ((py & 4) != 0) {
                minY = -120;
                maxY = s->mbHeight * 64 - 8;
            } else {
                maxY = s->mbHeight * 64 - 4;
                minY = -116;
            }
        }

        curX = px + baseX;
        curY = py + baseY;
        if (curX < -60) {
            px = (px - curX) - 60;
        } else if (curX > maxX) {
            px = (px - curX) + maxX;
        }

        if (curY < minY) {
            *pX = px;
            *pY = (minY - curY) + py;
            return 0;
        } else if (curY > maxY) {
            py = (maxY - curY) + py;
        }

        *pX = px;
        *pY = py;
        return 0;
    }
}
