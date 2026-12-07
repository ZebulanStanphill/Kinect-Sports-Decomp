typedef struct Plane_82CA8198 {
    int width;         /* 0x00 */
    int halfWidth;     /* 0x04 */
    int height;        /* 0x08 */
    int halfHeight;    /* 0x0c */
    int dispWidth;     /* 0x10 */
    int dispHeight;    /* 0x14 */
    int stride;        /* 0x18 */
    int halfStride;    /* 0x1c */
    int exact;         /* 0x20 */
    int mbWidth;       /* 0x24 */
    int mbHeight;      /* 0x28 */
    int mbCount;       /* 0x2c */
    int mbLast;        /* 0x30 */
    int padWidth;      /* 0x34 */
    int halfPadWidth;  /* 0x38 */
    int padHeight;     /* 0x3c */
    int halfPadHeight; /* 0x40 */
    int f44;           /* 0x44 */
    int f48;           /* 0x48 */
    int f4c;           /* 0x4c */
    int f50;           /* 0x50 */
} Plane_82CA8198;

typedef struct Decoder_82CA8198 {
    char pad0[0x88];
    int mbWidth;    /* 0x88 */
    int mbHeight;   /* 0x8c */
    int mbCount;    /* 0x90 */
    int mbLast;     /* 0x94 */
    int exact;      /* 0x98 */
    int dispWidth;  /* 0x9c */
    int dispHeight; /* 0xa0 */
    char pada4[0xb4 - 0xa4];
    int width;         /* 0xb4 */
    int stride;        /* 0xb8 */
    int height;        /* 0xbc */
    int halfWidth;     /* 0xc0 */
    int halfStride;    /* 0xc4 */
    int halfHeight;    /* 0xc8 */
    int padWidth;      /* 0xcc */
    int halfPadWidth;  /* 0xd0 */
    int padHeight;     /* 0xd4 */
    int halfPadHeight; /* 0xd8 */
    int fdc;           /* 0xdc */
    int fe0;           /* 0xe0 */
    int fe4;           /* 0xe4 */
    int fe8;           /* 0xe8 */
    char padec[0xf8c - 0xec];
    int quarterChroma; /* 0xf8c */
    char padf90[0x3a30 - 0xf90];
    Plane_82CA8198 planes[4]; /* 0x3a30 */
    char pad3b80[0x4fb0 - 0x3b80];
    int border;     /* 0x4fb0 */
    int halfBorder; /* 0x4fb4 */
} Decoder_82CA8198;

void fn_82CA8198(Decoder_82CA8198 *dec)
{
    Plane_82CA8198 *p;
    int width;
    int height;
    int halfWidth;
    int halfHeight;
    int dispWidth;
    int dispHeight;
    int mbWidth;
    int mbHeight;
    int mbLast;
    int stride;
    int halfStride;
    int padWidth;
    int halfPadWidth;
    int padHeight;
    int halfPadHeight;
    int f44;
    int f48;
    int f4c;
    int f50;

    width = ((dec->width >> 1) + 15) & ~15;
    halfWidth = width >> 1;
    p = &dec->planes[0];
    height = ((dec->height >> 1) + 15) & ~15;
    halfHeight = height >> 1;
    dispWidth = dec->dispWidth >> 1;
    dispHeight = dec->dispHeight >> 1;
    stride = dec->border + width;
    mbWidth = width >> 4;
    mbHeight = height >> 4;
    mbLast = mbWidth - 1;
    if (dec->quarterChroma != 0) {
        halfWidth = width >> 2;
        halfHeight = height >> 2;
    }
    halfStride = dec->halfBorder + halfWidth;
    padWidth = dec->border * 2 + width;
    halfPadWidth = dec->halfBorder * 2 + halfWidth;
    padHeight = dec->border * 2 + height;
    halfPadHeight = dec->halfBorder * 2 + halfHeight;
    f44 = (padWidth + 1) * dec->border;
    f48 = (halfPadWidth + 1) * dec->halfBorder;
    f4c = padWidth << 4;
    f50 = halfPadWidth << 3;

    p->width = dec->width;
    p->halfWidth = dec->halfWidth;
    p->height = dec->height;
    p->halfHeight = dec->halfHeight;
    p->dispWidth = dec->dispWidth;
    p->dispHeight = dec->dispHeight;
    p->stride = dec->stride;
    p->halfStride = dec->halfStride;
    p->exact = dec->exact;
    p->mbWidth = dec->mbWidth;
    p->mbHeight = dec->mbHeight;
    p->mbCount = dec->mbCount;
    p->mbLast = dec->mbLast;
    p->padWidth = dec->padWidth;
    p->halfPadWidth = dec->halfPadWidth;
    p->padHeight = dec->padHeight;
    p->halfPadHeight = dec->halfPadHeight;
    p->f44 = dec->fdc;
    p->f48 = dec->fe0;
    p->f4c = dec->fe4;
    p->f50 = dec->fe8;

    p = &dec->planes[1];
    p->width = width;
    p->halfWidth = halfWidth;
    p->height = dec->height;
    p->halfHeight = dec->halfHeight;
    p->dispWidth = dispWidth;
    p->dispHeight = dec->dispHeight;
    p->stride = stride;
    p->halfStride = halfStride;
    p->exact = width == dispWidth && dec->height == dec->dispHeight;
    p->mbWidth = mbWidth;
    p->mbHeight = dec->mbHeight;
    p->mbCount = dec->mbHeight * mbWidth;
    p->mbLast = mbLast;
    p->padWidth = padWidth;
    p->halfPadWidth = halfPadWidth;
    p->padHeight = dec->padHeight;
    p->halfPadHeight = dec->halfPadHeight;
    p->f44 = f44;
    p->f48 = f48;
    p->f4c = f4c;
    p->f50 = f50;

    p = &dec->planes[2];
    p->width = dec->width;
    p->halfWidth = dec->halfWidth;
    p->height = height;
    p->halfHeight = halfHeight;
    p->dispWidth = dec->dispWidth;
    p->dispHeight = dispHeight;
    p->stride = dec->stride;
    p->halfStride = dec->halfStride;
    p->exact = dec->width == dec->dispWidth && height == dispHeight;
    p->mbWidth = dec->mbWidth;
    p->mbHeight = mbHeight;
    p->mbCount = dec->mbWidth * mbHeight;
    p->mbLast = dec->mbLast;
    p->padWidth = dec->padWidth;
    p->halfPadWidth = dec->halfPadWidth;
    p->padHeight = padHeight;
    p->halfPadHeight = halfPadHeight;
    p->f44 = dec->fdc;
    p->f48 = dec->fe0;
    p->f4c = dec->fe4;
    p->f50 = dec->fe8;

    p = &dec->planes[3];
    p->width = width;
    p->halfWidth = halfWidth;
    p->height = height;
    p->halfHeight = halfHeight;
    p->dispWidth = dispWidth;
    p->dispHeight = dispHeight;
    p->stride = stride;
    p->halfStride = halfStride;
    p->exact = width == dispWidth && height == dispHeight;
    p->mbWidth = mbWidth;
    p->mbHeight = mbHeight;
    p->mbCount = mbHeight * mbWidth;
    p->mbLast = mbLast;
    p->padWidth = padWidth;
    p->halfPadWidth = halfPadWidth;
    p->padHeight = padHeight;
    p->halfPadHeight = halfPadHeight;
    p->f44 = f44;
    p->f48 = f48;
    p->f4c = f4c;
    p->f50 = f50;
}
