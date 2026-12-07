typedef struct Plane_82F02778 {
    int width;         /* 0x00 */
    int halfWidth;     /* 0x04 */
    int height;        /* 0x08 */
    int halfHeight;    /* 0x0c */
    int dispWidth;     /* 0x10 */
    int dispHeight;    /* 0x14 */
    int stride;        /* 0x18 */
    int halfStride;    /* 0x1c */
    int size;          /* 0x20 */
    int exact;         /* 0x24 */
    int mbWidth;       /* 0x28 */
    int mbHeight;      /* 0x2c */
    int mbCount;       /* 0x30 */
    int mbLast;        /* 0x34 */
    int padWidth;      /* 0x38 */
    int halfPadWidth;  /* 0x3c */
    int padHeight;     /* 0x40 */
    int halfPadHeight; /* 0x44 */
    int f48;           /* 0x48 */
    int f4c;           /* 0x4c */
    int f50;           /* 0x50 */
    int f54;           /* 0x54 */
} Plane_82F02778;

typedef struct Encoder_82F02778 {
    char pad0[4];
    int mode; /* 0x04 */
    char pad8[0x2d0 - 0x8];
    int mbWidth;  /* 0x2d0 */
    int mbHeight; /* 0x2d4 */
    int mbCount;  /* 0x2d8 */
    int mbLast;   /* 0x2dc */
    char pad2e0[0x31c - 0x2e0];
    int dispWidth;  /* 0x31c */
    int dispHeight; /* 0x320 */
    char pad324[0x340 - 0x324];
    int exact; /* 0x340 */
    char pad344[0x548 - 0x344];
    int width;         /* 0x548 */
    int stride;        /* 0x54c */
    int height;        /* 0x550 */
    int halfWidth;     /* 0x554 */
    int halfStride;    /* 0x558 */
    int halfHeight;    /* 0x55c */
    int size;          /* 0x560 */
    int padWidth;      /* 0x564 */
    int halfPadWidth;  /* 0x568 */
    int padHeight;     /* 0x56c */
    int halfPadHeight; /* 0x570 */
    int f574;          /* 0x574 */
    int f578;          /* 0x578 */
    int f57c;          /* 0x57c */
    int f580;          /* 0x580 */
    char pad584[0x6a8 - 0x584];
    Plane_82F02778 planes[4]; /* 0x6a8 */
} Encoder_82F02778;

void fn_82F02778(Encoder_82F02778 *enc, int full)
{
    Plane_82F02778 *p;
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
    int f48;
    int f4c;
    int f50;
    int f54;

    p = &enc->planes[0];
    p->width = enc->width;
    p->halfWidth = enc->halfWidth;
    p->height = enc->height;
    p->halfHeight = enc->halfHeight;
    p->dispWidth = enc->dispWidth;
    p->dispHeight = enc->dispHeight;
    p->stride = enc->stride;
    p->halfStride = enc->halfStride;
    p->size = enc->size;
    p->exact = enc->exact;
    p->mbWidth = enc->mbWidth;
    p->mbHeight = enc->mbHeight;
    p->mbCount = enc->mbCount;
    p->mbLast = enc->mbLast;
    p->padWidth = enc->padWidth;
    p->halfPadWidth = enc->halfPadWidth;
    p->padHeight = enc->padHeight;
    p->halfPadHeight = enc->halfPadHeight;
    p->f48 = enc->f574;
    p->f4c = enc->f578;
    p->f50 = enc->f57c;
    p->f54 = enc->f580;
    if (full != 0 && (enc->mode == 8 || enc->mode == 7)) {
        return;
    }
    width = ((enc->width >> 1) + 15) & ~15;
    height = ((enc->height >> 1) + 15) & ~15;
    halfWidth = width >> 1;
    halfHeight = height >> 1;
    dispWidth = enc->dispWidth >> 1;
    dispHeight = enc->dispHeight >> 1;
    stride = width + 0x20;
    halfStride = halfWidth + 0x10;
    padWidth = width + 0x40;
    halfPadWidth = halfWidth + 0x20;
    mbWidth = width >> 4;
    mbHeight = height >> 4;
    mbLast = mbWidth - 1;
    padHeight = height + 0x40;
    halfPadHeight = halfHeight + 0x20;
    f48 = (padWidth + 1) << 5;
    f4c = (halfPadWidth + 1) << 4;
    f50 = padWidth << 4;
    f54 = halfPadWidth << 3;

    p = &enc->planes[1];
    p->width = width;
    p->halfWidth = halfWidth;
    p->height = enc->height;
    p->halfHeight = enc->halfHeight;
    p->dispWidth = dispWidth;
    p->dispHeight = enc->dispHeight;
    p->stride = stride;
    p->halfStride = halfStride;
    p->size = enc->height * width;
    p->exact = width == dispWidth && enc->height == enc->dispHeight;
    p->mbWidth = mbWidth;
    p->mbHeight = enc->mbHeight;
    p->mbCount = enc->mbHeight * mbWidth;
    p->mbLast = mbLast;
    p->padWidth = padWidth;
    p->halfPadWidth = halfPadWidth;
    p->padHeight = enc->padHeight;
    p->halfPadHeight = enc->halfPadHeight;
    p->f48 = f48;
    p->f4c = f4c;
    p->f50 = f50;
    p->f54 = f54;

    p = &enc->planes[2];
    p->width = enc->width;
    p->halfWidth = enc->halfWidth;
    p->height = height;
    p->halfHeight = halfHeight;
    p->dispWidth = enc->dispWidth;
    p->dispHeight = dispHeight;
    p->stride = enc->stride;
    p->halfStride = enc->halfStride;
    p->size = enc->width * height;
    p->exact = enc->width == enc->dispWidth && height == dispHeight;
    p->mbWidth = enc->mbWidth;
    p->mbHeight = mbHeight;
    p->mbCount = enc->mbWidth * mbHeight;
    p->mbLast = enc->mbLast;
    p->padWidth = enc->padWidth;
    p->halfPadWidth = enc->halfPadWidth;
    p->padHeight = padHeight;
    p->halfPadHeight = halfPadHeight;
    p->f48 = enc->f574;
    p->f4c = enc->f578;
    p->f50 = enc->f57c;
    p->f54 = enc->f580;

    p = &enc->planes[3];
    p->width = width;
    p->halfWidth = halfWidth;
    p->height = height;
    p->halfHeight = halfHeight;
    p->dispWidth = dispWidth;
    p->dispHeight = dispHeight;
    p->stride = stride;
    p->halfStride = halfStride;
    p->size = height * width;
    p->exact = width == dispWidth && height == dispHeight;
    p->mbWidth = mbWidth;
    p->mbHeight = mbHeight;
    p->mbCount = mbHeight * mbWidth;
    p->mbLast = mbLast;
    p->padWidth = padWidth;
    p->halfPadWidth = halfPadWidth;
    p->padHeight = padHeight;
    p->halfPadHeight = halfPadHeight;
    p->f48 = f48;
    p->f4c = f4c;
    p->f50 = f50;
    p->f54 = f54;
}
