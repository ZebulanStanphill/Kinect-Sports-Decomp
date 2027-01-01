/* Translate planar 4:2:0 samples. The chroma offsets are half the luma offsets. */
typedef unsigned char Sample;

typedef struct Transform {
    char pad00[0x14];
    int srcWidth;
    char pad18[0x3c1c - 0x18];
    int srcHeight, width, height, field3c28;
    Sample *srcY, *srcU, *srcV;
    Sample *dstY, *dstU, *dstV;
} Transform;

extern double fn_82F68918(double value);
extern double fn_82F6B2A8(double value);
extern const double lbl_82005710;
extern double __fsel(double, double, double);
extern const double lbl_820D8088;
extern void *memcpy(void *, const void *, unsigned int);

enum {
    Bits = 7,
    One = 1 << Bits
};

static __forceinline int clipStart(double delta, int *limit, double zero)
{
    int start = (int)fn_82F6B2A8(__fsel(-delta, -delta, zero));
    return (int)fn_82F68918(*limit < (double)start ? (double)*limit : (double)start);
}

static __forceinline int clipEnd(double delta, int src, int limit, double zero)
{
    double end = src - delta;
    double bound = (int)fn_82F68918(limit < end ? limit : end);
    return (int)fn_82F6B2A8(__fsel(bound, bound, zero));
}

int fn_82C696B8(Transform *t, double x, double y)
{
    int srcCW, cw, left, right, top, bottom, cl, cr, sx, sy, cx, cy;
    int fx, fy, ux, uy, w, cwgt, row, i, offset, cOffset;
    Sample *srcU, *srcV, *outY, *outU, *outV, *dst, *du, *dv, *a, *b, *u, *v, *u2, *v2;
    int count, cCount, last, cLast;
    double zero;
    if (!t)
        return -3;
    zero = lbl_82005710;
    srcCW = t->srcWidth >> 1;
    srcU = t->srcU;
    srcV = t->srcV;
    cw = t->width >> 1;
    left = clipStart(x, &t->width, zero);
    right = clipEnd(x, t->srcWidth, t->width, zero);
    top = clipStart(y, &t->height, zero);
    bottom = clipEnd(y, t->srcHeight, t->height, zero);
    left = (left + 1) & ~1;
    right &= ~1;
    top = (top + 1) & ~1;
    bottom &= ~1;
    if (bottom < 2)
        bottom = 2;
    outU = t->dstU;
    outV = t->dstV;
    outY = t->dstY;
    cl = left >> 1;
    cr = right >> 1;

    last = right - 2 < 0 ? 0 : right - 2;
    cLast = cr - 1 < 0 ? 0 : cr - 1;
    count = right - left - 2;
    cCount = cr - cl - 1;

    /* Split the fixed-point origin into integer offsets and interpolation weights. */
    sx = (left << Bits) - (int)(x * lbl_820D8088);
    sy = (top << Bits) - (int)(y * lbl_820D8088);
    if (sy < 0)
        sy = 0;
    cx = sx >> 1;
    cy = sy >> 1;
    fx = sx & (One - 1);
    fy = sy & (One - 1);
    ux = cx & (One - 1);
    uy = cy & (One - 1);
    w = One - fy - fx;
    cwgt = One - ux - uy;
    sx >>= Bits;
    sy >>= Bits;
    cx >>= Bits;
    cy >>= Bits;

    /* Each chroma row covers two luma rows. */
    for (row = 0; row < top; row++) {
        for (i = 0; i < t->width; i++)
            outY[i] = 0;
        for (i = 0; i < cw; i++) {
            outU[i] = 128;
            outV[i] = 128;
        }
        outY += t->width;
        outU += cw;
        outV += cw;
        row++;
        for (i = 0; i < t->width; i++)
            outY[i] = 0;
        outY += t->width;
    }
    for (row = top; row < bottom - 2; row++) {

        offset = (row - top + sy) * t->srcWidth + sx;
        a = t->srcY + offset;
        dst = outY;
        for (i = 0; i < left; i++)
            *dst++ = 16;
        b = a + t->srcWidth;
        if (count > 0) {
            if (!fx && !fy) {
                memcpy(dst, a, count);
                dst += count;
            } else if (!fy) {
                for (i = count; i > 0; i--) {
                    *dst++ = (Sample)((a[0] * w + a[1] * fx) >> Bits);
                    a++;
                }
            } else if (!fx) {
                for (i = count; i > 0; i--) {
                    *dst++ = (Sample)((a[0] * w + b[0] * fy) >> Bits);
                    a++;
                    b++;
                }
            } else {
                for (i = count; i > 0; i--) {
                    *dst++ = (Sample)((((b[1] - b[0] - a[1] + a[0]) * (fx * fy) >> Bits) + a[0] * w +
                                       b[0] * fy + a[1] * fx) >>
                                      Bits);
                    a++;
                    b++;
                }
            }
        }
        if (left <= last) {
            for (i = last; i < right; i++)
                *dst++ = t->srcY[offset - left + i];
        }

        for (i = right; i < t->width; i++)
            *dst++ = 16;

        cOffset = (((row - top) >> 1) + cy) * srcCW + cx;
        du = outU;
        dv = outV;
        for (i = 0; i < cl; i++) {
            *du++ = 128;
            *dv++ = 128;
        }
        u = srcU + cOffset;
        v = srcV + cOffset;
        u2 = u + srcCW;
        v2 = v + srcCW;
        if (!ux && !uy) {
            if (cCount > 0) {
                memcpy(du, u, cCount);
                memcpy(dv, v, cCount);
                du += cCount;
                dv += cCount;
            }
        } else if (!uy) {
            for (i = cCount; i > 0; i--) {
                *du++ = (Sample)((u[0] * cwgt + u[1] * ux) >> Bits);
                u++;
                *dv++ = (Sample)((v[0] * cwgt + v[1] * ux) >> Bits);
                v++;
            }
        } else if (!ux) {
            for (i = cCount; i > 0; i--) {
                *du++ = (Sample)((u[0] * cwgt + u2[0] * uy) >> Bits);
                u++;
                u2++;
                *dv++ = (Sample)((v[0] * cwgt + v2[0] * uy) >> Bits);
                v++;
                v2++;
            }
        } else {
            for (i = cCount; i > 0; i--) {
                *du++ = (Sample)((((u2[1] - u2[0] - u[1] + u[0]) * (ux * uy) >> Bits) + u[0] * cwgt +
                                  u[1] * ux + u2[0] * uy) >>
                                 Bits);
                u++;
                u2++;
                *dv++ = (Sample)((((v2[1] - v2[0] - v[1] + v[0]) * (ux * uy) >> Bits) + v[0] * cwgt +
                                  v[1] * ux + v2[0] * uy) >>
                                 Bits);
                v++;
                v2++;
            }
        }

        if (cl <= cLast)
            for (i = cLast; i < cr; i++) {
                *du++ = srcU[cOffset - cl + i];
                *dv++ = srcV[cOffset - cl + i];
            }

        for (i = cr; i < cw; i++) {
            *du++ = 128;
            *dv++ = 128;
        }
        outY += t->width;
        outU += cw;
        outV += cw;
        row++;

        offset = (row - top + sy) * t->srcWidth + sx;
        a = t->srcY + offset;
        dst = outY;
        for (i = 0; i < left; i++)
            *dst++ = 16;
        b = a + t->srcWidth;
        if (!fx && !fy) {
            if (count > 0) {
                memcpy(dst, a, count);
                dst += count;
            }
        } else if (!fy) {
            for (i = count; i > 0; i--) {
                *dst++ = (Sample)((a[0] * w + a[1] * fx) >> Bits);
                a++;
            }
        } else if (!fx) {
            for (i = count; i > 0; i--) {
                *dst++ = (Sample)((a[0] * w + b[0] * fy) >> Bits);
                a++;
                b++;
            }
        } else {
            for (i = count; i > 0; i--) {
                *dst++ = (Sample)((((b[1] - b[0] - a[1] + a[0]) * (fx * fy) >> Bits) + a[0] * w + b[0] * fy +
                                   a[1] * fx) >>
                                  Bits);
                a++;
                b++;
            }
        }

        if (left <= last) {
            for (i = last; i < right; i++)
                *dst++ = t->srcY[offset - left + i];
        }

        for (i = right; i < t->width; i++)
            *dst++ = 16;

        outY += t->width;
    }
    /* The last rows use nearest samples with explicit bounds checks. */
    if (bottom >= top + 2) {
        for (row = bottom - 2; row < t->height; row++) {

            a = t->srcY + (row - top + sy) * t->srcWidth + sx;
            dst = outY;
            for (i = 0; i < t->width; i++) {
                if (row - top + sy < t->srcHeight && sx - left + i < t->srcWidth && sx - left + i >= 0)
                    *dst++ = (Sample)a[i - left];
                else
                    *dst++ = 16;
            }

            cOffset = (((row - top) >> 1) + cy) * srcCW + cx;
            du = outU;
            dv = outV;
            for (i = 0; i < cw; i++) {
                if (((row - top) >> 1) + cy < (t->srcHeight >> 1) && cx - cl + i < srcCW &&
                    cx - cl + i >= 0) {
                    *du++ = (Sample)srcU[cOffset - cl + i];
                    *dv++ = (Sample)srcV[cOffset - cl + i];
                } else {
                    *du++ = 128;
                    *dv++ = 128;
                }
            }
            outY += t->width;
            outU += cw;
            outV += cw;
            row++;

            a = t->srcY + (row - top + sy) * t->srcWidth + sx;
            dst = outY;
            for (i = 0; i < t->width; i++) {
                if (row - top + sy < t->srcHeight && sx - left + i < t->srcWidth && sx - left + i >= 0)
                    *dst++ = (Sample)a[i - left];
                else
                    *dst++ = 16;
            }

            outY += t->width;
        }
    }
    return 0;
}
