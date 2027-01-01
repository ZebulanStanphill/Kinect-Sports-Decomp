extern int lbl_8329F138;

static __forceinline unsigned __int64 BroadcastByte(unsigned char value)
{
    unsigned __int64 v = value;
    v |= v << 8;
    v |= v << 16;
    v |= v << 32;
    return v;
}

void fn_82C9F4B0(void *context, unsigned char *u, unsigned char *v, int first, int last, int x, int top,
                 int bottom, int width, int pitch, int stride, int field)
{
    unsigned char *leftU = u + x, *leftV = v + x;
    unsigned char *rightU = leftU + width - 1, *rightV = leftV + width - 1;
    int align = -width & 7;
    unsigned char *startU = leftU - lbl_8329F138, *startV = leftV - lbl_8329F138;
    unsigned char *rowU = startU, *rowV = startV;
    int bytes = lbl_8329F138 * 2 + align + width;
    int words = bytes >> 2;
    int rightOffset = bytes - lbl_8329F138;
    int padding = field ? 20 : 10;
    int i, y;

    for (y = first; y < last; ++y) {
        unsigned __int64 lu = BroadcastByte(*leftU);
        unsigned __int64 lv = BroadcastByte(*leftV);
        unsigned __int64 ru = BroadcastByte(*rightU);
        unsigned __int64 rv = BroadcastByte(*rightV);
        unsigned char *outU = rowU + rightOffset;
        unsigned char *outV = rowV + rightOffset;
        for (i = 0; i < align; ++i) {
            rightU[i + 1] = *rightU;
            rightV[i + 1] = *rightV;
        }
        for (i = 0; i < lbl_8329F138; i += 8) {
            *(unsigned __int64 *)(rowU + i) = lu;
            *(unsigned __int64 *)(rowV + i) = lv;
            *(unsigned __int64 *)(outU + i) = ru;
            *(unsigned __int64 *)(outV + i) = rv;
        }
        rowU += stride;
        rowV += stride;
        leftU += stride;
        leftV += stride;
        rightU += stride;
        rightV += stride;
    }
    if (top) {
        unsigned char *dstU = startU - padding * stride;
        unsigned char *dstV = startV - padding * stride;
        for (y = 0; y < padding; ++y) {
            for (i = 0; i < words; ++i) {
                ((unsigned int *)dstU)[i] = ((unsigned int *)startU)[i];
                ((unsigned int *)dstV)[i] = ((unsigned int *)startV)[i];
            }
            dstU += stride;
            dstV += stride;
        }
    }
    if (bottom) {
        unsigned char *srcU = rowU - stride, *srcV;
        int rows = padding + (field ? (-last & 15) : (-last & 7));
        srcV = rowV - stride;
        for (y = 0; y < rows; ++y) {
            for (i = 0; i < words; ++i) {
                ((unsigned int *)rowU)[i] = ((unsigned int *)srcU)[i];
                ((unsigned int *)rowV)[i] = ((unsigned int *)srcV)[i];
            }
            rowU += stride;
            rowV += stride;
        }
    }
}
