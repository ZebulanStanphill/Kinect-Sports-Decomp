typedef struct Plane_82F11418 {
    int width;        /* 0x00 */
    int height;       /* 0x04 */
    int stride;       /* 0x08 */
    int pitch;        /* 0x0c */
    int lumaRows;     /* 0x10 */
    int chromaRows;   /* 0x14 */
    int offsetX;      /* 0x18 */
    int offsetY;      /* 0x1c */
    int size;         /* 0x20 */
    int flags;        /* 0x24 */
    int mbWidth;      /* 0x28 */
    int mbHeight;     /* 0x2c */
    int mbCount;      /* 0x30 */
    int mbStride;     /* 0x34 */
    int borderLeft;   /* 0x38 */
    int borderTop;    /* 0x3c */
    int borderRight;  /* 0x40 */
    int borderBottom; /* 0x44 */
    int marginLeft;   /* 0x48 */
    int marginTop;    /* 0x4c */
    int marginRight;  /* 0x50 */
    int marginBottom; /* 0x54 */
} Plane_82F11418;

typedef struct Decoder_82F11418 {
    char pad0[0x2d0];
    int mbWidth;  /* 0x2d0 */
    int mbHeight; /* 0x2d4 */
    int mbCount;  /* 0x2d8 */
    int mbStride; /* 0x2dc */
    char pad2e0[0x3c];
    int lumaHeight;   /* 0x31c */
    int chromaHeight; /* 0x320 */
    char pad324[0x1c];
    int frameFlags; /* 0x340 */
    char pad344[0x204];
    int width;        /* 0x548 */
    int offsetX;      /* 0x54c */
    int stride;       /* 0x550 */
    int height;       /* 0x554 */
    int offsetY;      /* 0x558 */
    int paddedHeight; /* 0x55c */
    char pad560[4];
    int borderLeft;   /* 0x564 */
    int borderTop;    /* 0x568 */
    int borderRight;  /* 0x56c */
    int borderBottom; /* 0x570 */
    int marginLeft;   /* 0x574 */
    int marginTop;    /* 0x578 */
    int marginRight;  /* 0x57c */
    int marginBottom; /* 0x580 */
    char pad584[0x68c4];
    Plane_82F11418 planes[2]; /* 0x6e48 */
} Decoder_82F11418;

void fn_82F11418(Decoder_82F11418 *self)
{
    Plane_82F11418 *luma = &self->planes[0];
    Plane_82F11418 *chroma;
    int chromaStride = ((self->stride >> 1) + 15) & ~15;
    int halfStride = chromaStride >> 1;
    int chromaRows = self->chromaHeight >> 1;
    int blocks = chromaStride >> 4;
    int paddedStride = chromaStride + 0x40;
    int paddedHalf = halfStride + 0x20;

    luma->width = self->width;
    luma->height = self->height;
    luma->stride = self->stride;
    luma->pitch = self->paddedHeight;
    luma->lumaRows = self->lumaHeight;
    luma->chromaRows = self->chromaHeight;
    luma->offsetX = self->offsetX;
    luma->offsetY = self->offsetY;
    luma->size = self->width * self->stride;
    luma->flags = self->frameFlags;
    luma->mbWidth = self->mbWidth;
    luma->mbHeight = self->mbHeight;
    luma->mbCount = self->mbCount;
    luma->mbStride = self->mbStride;
    luma->borderLeft = self->borderLeft;
    luma->borderTop = self->borderTop;
    luma->borderRight = self->borderRight;
    luma->borderBottom = self->borderBottom;
    luma->marginLeft = self->marginLeft;
    luma->marginTop = self->marginTop;
    luma->marginRight = self->marginRight;
    luma->marginBottom = self->marginBottom;
    chroma = &self->planes[1];
    chroma->width = self->width;
    chroma->height = self->height;
    chroma->stride = chromaStride;
    chroma->pitch = halfStride;
    chroma->lumaRows = self->lumaHeight;
    chroma->chromaRows = chromaRows;
    chroma->offsetX = self->offsetX;
    chroma->offsetY = self->offsetY;
    chroma->size = self->width * chromaStride;
    chroma->flags = self->width == self->lumaHeight && chromaStride == chromaRows;
    chroma->mbWidth = self->mbWidth;
    chroma->mbHeight = blocks;
    chroma->mbCount = (chromaStride >> 4) * self->mbWidth;
    chroma->mbStride = self->mbStride;
    chroma->borderLeft = self->borderLeft * 2;
    chroma->borderTop = self->borderTop * 2;
    chroma->borderRight = paddedStride;
    chroma->borderBottom = paddedHalf;
    chroma->marginLeft = self->marginLeft;
    chroma->marginTop = self->marginTop;
    chroma->marginRight = self->marginRight * 2;
    chroma->marginBottom = self->marginBottom * 2;
}
