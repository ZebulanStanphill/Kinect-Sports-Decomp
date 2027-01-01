/* Average five valid frames, replacing a 2x2 luma group only if all six samples pass. */
int abs(int);
typedef unsigned char Pixel;

typedef struct Encoder_82F00A10 {
    char pad[0x2d0];
    int cols, rows;
    char pad2d8[0x31c - 0x2d8];
    int width, height, pixels;
    char pad328[0x548 - 0x328];
    int activeWidth, reserved, activeHeight;
    char pad554[0x52e8 - 0x554];
    Pixel *valid[5];
    int limitY, limitU, limitV;
} Encoder_82F00A10;

extern const double lbl_820FC2C8, lbl_82005710;
#define ROUND(x) ((x) > 0.0f ? (int)((x) + 0.5) : (int)((x) - 0.5))
#define SCALE(x) ((x) * lbl_820FC2C8)
#define LIMIT(x) (SCALE(x) > lbl_82005710 ? (int)(SCALE(x) + 0.5) : (int)(SCALE(x) - 0.5))
#define MAXIMUM(a, b) ((a) > (b) ? (a) : (b))

static __forceinline int distance(int a, int b)
{
    int delta = a - b;
    return abs(delta);
}

void fn_82F00A10(Encoder_82F00A10 *enc, Pixel *y, Pixel *u, Pixel *v, Pixel **ys, Pixel **us, Pixel **vs,
                 int pitch, int height, int uvPitch, int uvHeight)
{
    int width = enc->cols * 2, rows = enc->rows * 2;
    int skipY, skipUV;
    int totalY, totalU, totalV, count;
    int maxY, maxU, maxV;
    int x, r, i, j, k, index = 0;
    Pixel *top[5], *bot[5], *up[5], *vp[5];

    if (enc->activeHeight != enc->height)
        rows -= 2;
    totalY = totalU = totalV = count = 0;
    maxY = maxU = maxV = 4;
    skipY = (pitch - 4) * 2;
    skipUV = uvPitch - 4;
    for (r = 0; r < rows; r++) {
        for (x = 0; x < width; x++, index++) {
            int offY, offUV;
            Pixel *dstTop, *dstBottom, *dstU, *dstV;
            if (enc->activeWidth != enc->width && x >= width - 2)
                continue;
            for (k = 0; k < 5; k++) {
                if (!enc->valid[k][index])
                    goto next;
            }
            offY = r * 8 * pitch + x * 8;
            offUV = r * 4 * uvPitch + x * 4;
            dstTop = y + offY;
            dstBottom = dstTop + pitch;
            dstU = u + offUV;
            dstV = v + offUV;
            for (k = 0; k < 5; k++) {
                top[k] = ys[k] + offY;
                bot[k] = top[k] + pitch;
                up[k] = us[k] + offUV;
                vp[k] = vs[k] + offUV;
            }
            for (i = 0; i < 4; i++) {
                for (j = 0; j < 4; j++) {
                    int y0 = 0, y1 = 0, y2 = 0, y3 = 0, cu = 0, cv = 0;
                    int d0, d1, d2, d3, du, dv;
                    for (k = 0; k < 5; k++) {
                        y0 += top[k][0];
                        y1 += top[k][1];
                        y2 += bot[k][0];
                        y3 += bot[k][1];
                        cu += up[k][0];
                        cv += vp[k][0];
                    }
                    y0 = ROUND(y0 * 0.2f);
                    y1 = ROUND(y1 * 0.2f);
                    y2 = ROUND(y2 * 0.2f);
                    y3 = ROUND(y3 * 0.2f);
                    cu = ROUND(cu * 0.2f);
                    cv = ROUND(cv * 0.2f);
                    d0 = distance(y0, dstTop[0]);
                    d1 = distance(y1, dstTop[1]);
                    d2 = distance(y2, dstBottom[0]);
                    d3 = distance(y3, dstBottom[1]);
                    du = distance(cu, *dstU);
                    dv = distance(cv, *dstV);
                    if (d0 < enc->limitY && d1 < enc->limitY && d2 < enc->limitY && d3 < enc->limitY &&
                        du < enc->limitU && dv < enc->limitV) {
                        dstTop[0] = y0;
                        dstTop[1] = y1;
                        dstBottom[0] = y2;
                        dstBottom[1] = y3;
                        *dstU = cu;
                        *dstV = cv;
                        ++count;
                        totalY += d0 + d1 + d2 + d3;
                        totalU += du;
                        totalV += dv;
                        if (maxY < d0)
                            maxY = d0;
                        if (maxY < d1)
                            maxY = d1;
                        if (maxY < d2)
                            maxY = d2;
                        if (maxY < d3)
                            maxY = d3;
                        if (maxU < du)
                            maxU = du;
                        if (maxV < dv)
                            maxV = dv;
                    }
                    for (k = 0; k < 5; k++) {
                        top[k] += 2;
                        bot[k] += 2;
                        ++up[k];
                        ++vp[k];
                    }
                    dstTop += 2;
                    dstBottom += 2;
                    dstU++;
                    dstV++;
                }
                for (k = 0; k < 5; k++) {
                    top[k] += skipY;
                    bot[k] += skipY;
                    up[k] += skipUV;
                    vp[k] += skipUV;
                }
                dstTop += skipY;
                dstBottom += skipY;
                dstU += skipUV;
                dstV += skipUV;
            }
        next:;
        }
    }
    if (count > (enc->pixels >> 4)) {
        float meanY = (float)totalY / count * 0.25f;
        float meanU = (float)totalU / count;
        float meanV = (float)totalV / count;
        enc->limitY = MAXIMUM(LIMIT(meanY), maxY);
        enc->limitU = MAXIMUM(LIMIT(meanU), maxU);
        enc->limitV = MAXIMUM(LIMIT(meanV), maxV);
    }
}
