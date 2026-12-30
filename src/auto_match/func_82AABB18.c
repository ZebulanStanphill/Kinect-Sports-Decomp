typedef struct Extra_82AABB18 {
    int cropEnabled; /* 0x00 */
    int cropX;       /* 0x04 */
    int cropY;       /* 0x08 */
    int cropW;       /* 0x0c */
    int cropH;       /* 0x10 */
    int tileRows;    /* 0x14 */
    int firstCol;    /* 0x18 */
    int firstRow;    /* 0x1c */
    int offsetX;     /* 0x20 */
    int offsetY;     /* 0x24 */
    char pad28[0x8];
    int mode30;     /* 0x30 */
    int f34;        /* 0x34 */
    int hasAlpha;   /* 0x38 */
    int enabled[3]; /* 0x3c..0x44 */
    char pad48[0x14];
    void *planes[3]; /* 0x5c..0x64 */
} Extra_82AABB18;

typedef struct Header_82AABB18 {
    int f00;            /* 0x00 (0x28) */
    unsigned int bufSz; /* 0x04 (0x2c) */
    int count30;        /* 0x08 (0x30) */
    char pad0c[0xa];
    unsigned short flags; /* 0x16 (0x3e) */
    char pad18[0x8];
    int width;  /* 0x20 (0x48) */
    int height; /* 0x24 (0x4c) */
    char pad28[0x8];
    unsigned short fmt; /* 0x30 (0x58) */
    unsigned short pad32;
    unsigned short channels; /* 0x34 (0x5c) */
    unsigned short tileH;    /* 0x36 (0x5e) */
} Header_82AABB18;

typedef struct Context_82AABB18 {
    char magic[8];          /* 0x00 */
    unsigned short version; /* 0x08 */
    char pad0a[0x1e];
    Header_82AABB18 hdr; /* 0x28..0x60 */
    char pad60[0xc];
    void *buf6c;        /* 0x6c */
    void *buf70;        /* 0x70 */
    void *buf74;        /* 0x74 */
    unsigned int sz78;  /* 0x78 */
    void *chanBufs[16]; /* 0x7c..0xbb */
    void *plane0;       /* 0xbc */
    void *bufC0;        /* 0xc0 */
    void *bufC4;        /* 0xc4 */
    void *bufC8;        /* 0xc8 */
    void *bufCC;        /* 0xcc */
    int alignedW;       /* 0xd0 */
    int alignedH;       /* 0xd4 */
    char padD8[0x8];
    Extra_82AABB18 *extra; /* 0xe0 */
} Context_82AABB18;

extern int strncmp(const char *a, const char *b, unsigned int n);
extern void *fn_8265C940(unsigned int size, unsigned int tag);

int fn_82AABB18(Context_82AABB18 *ctx)
{
    Extra_82AABB18 *extra = ctx->extra;
    Header_82AABB18 *hdr = &ctx->hdr;
    int bufSize;
    int i;
    int tileSize;
    unsigned int sz;
    Extra_82AABB18 *ex;

    if (strncmp(ctx->magic, "PTC+MSHM", 8) != 0) {
        return -16;
    }
    if (ctx->version > 0x19a) {
        return -16;
    }

    ctx->alignedH = (hdr->height + 31) & ~31;
    ctx->alignedW = (hdr->width + 31) & ~31;
    extra->offsetY = 0;
    extra->offsetX = 0;
    extra->tileRows = ((ctx->alignedH - 1) + (int)hdr->tileH) / (int)hdr->tileH;
    extra->firstCol = 0;
    extra->firstRow = 0;

    if (extra->cropEnabled != 0) {
        int lastCol;
        int lastRow;
        int maxCol;
        int endH;
        int endW;
        int newH;
        int startY;
        int blocks;
        int th;

        if (extra->cropY < 0) {
            return -67;
        }
        if (extra->cropH < 0 || (endH = extra->cropY + extra->cropH) > hdr->height || extra->cropX < 0 ||
            extra->cropW < 0 || (endW = extra->cropX + extra->cropW) > hdr->width) {
            return -67;
        }
        maxCol = (ctx->alignedW + 15) / 16;
        extra->firstCol = (extra->cropX - 10) / 16;
        if (extra->firstCol < 0) {
            extra->firstCol = 0;
        }
        lastCol = (endW + 9) / 16;
        if (lastCol >= maxCol) {
            lastCol = maxCol - 1;
        }
        extra->firstRow = (extra->cropY - 10) / (int)hdr->tileH;
        if (extra->firstRow < 0) {
            extra->firstRow = 0;
        }
        lastRow = (endH + 10) / (int)hdr->tileH;
        if (lastRow >= extra->tileRows) {
            lastRow = extra->tileRows - 1;
        }
        blocks = ((lastCol - extra->firstCol + 1) * 16 + 31) >> 5;
        ctx->alignedW = blocks * 32;
        th = hdr->tileH;
        newH = (lastRow - extra->firstRow + 1) * th;
        startY = th * extra->firstRow;
        if (startY + newH > ctx->alignedH) {
            newH = ctx->alignedH - startY;
        }
        ctx->alignedH = newH;
        hdr->width = extra->cropW;
        hdr->height = extra->cropH;
        extra->offsetY = extra->cropY - hdr->tileH * extra->firstRow;
        extra->offsetX = extra->cropX - extra->firstCol * 16;
    }

    if (ctx->extra->mode30 != 0) {
        if (hdr->fmt == 1) {
            return -71;
        }
        if ((hdr->flags & 0x800) != 0) {
            return -72;
        }
        if ((hdr->flags & 0xf0) == 0x40) {
            return -70;
        }
    }

    if ((hdr->flags & 0xf0) == 0x40) {
        if (hdr->channels != 1) {
            return -66;
        }
        bufSize = ctx->alignedH * 2;
    } else {
        bufSize = hdr->channels * ctx->alignedH;
    }
    bufSize <<= 7;

    ctx->bufC0 = fn_8265C940(bufSize, 0x24870000);
    if (ctx->bufC0 == 0) {
        return -65;
    }
    if (ctx->extra->hasAlpha != 0) {
        ctx->bufC4 = fn_8265C940(bufSize, 0x24870000);
        if (ctx->bufC4 == 0) {
            return -65;
        }
    }
    ctx->buf70 = fn_8265C940(hdr->count30 * 4, 0x24870000);
    if (ctx->buf70 == 0) {
        return -65;
    }
    ctx->buf74 = fn_8265C940(hdr->count30 * 4, 0x24870000);
    if (ctx->buf74 == 0) {
        return -65;
    }
    for (i = 0; i < (int)hdr->channels; i++) {
        ctx->chanBufs[i] = fn_8265C940(ctx->alignedH * 2, 0x24870000);
        if (ctx->chanBufs[i] == 0) {
            return -65;
        }
    }

    if ((hdr->flags & 0xf0) == 0x40) {
        tileSize = (unsigned int)hdr->tileH * 4;
    } else {
        tileSize = hdr->channels * hdr->tileH;
    }
    ctx->bufC8 = fn_8265C940((unsigned int)hdr->tileH << 6, 0x24870000);
    if (ctx->bufC8 == 0) {
        return -65;
    }
    ctx->bufCC = fn_8265C940(tileSize * 64, 0x24870000);
    if (ctx->bufCC == 0) {
        return -65;
    }
    sz = hdr->bufSz;
    ctx->sz78 = sz;
    ctx->buf6c = fn_8265C940(sz + 1, 0x24870000);
    if (ctx->buf6c == 0) {
        return -65;
    }

    ex = ctx->extra;
    ex->planes[0] = 0;
    ex->planes[1] = 0;
    ex->planes[2] = 0;
    ex = ctx->extra;
    if (ex->mode30 != 0) {
        for (i = 2; i < 5; i++) {
            int need = 0;
            if (i == 2) {
                int j;
                for (j = 0; j <= 2; j++) {
                    if (ctx->extra->enabled[j] != 0) {
                        need = 1;
                        break;
                    }
                }
            } else if (ex->enabled[i - 2] != 0) {
                need = 1;
            }
            if (need) {
                int w = ctx->alignedW >> 2;
                int h = ctx->alignedH >> 2;
                void *p = fn_8265C940((ctx->hdr.channels * h) * w * 4, 0x24870000);
                ctx->extra->planes[i - 2] = p;
                ex = ctx->extra;
                if (ex->planes[i - 2] == 0) {
                    return -65;
                }
            }
        }
    }
    if (ex->mode30 != 0) {
        ctx->plane0 = ex->planes[0];
    }
    return 0;
}
