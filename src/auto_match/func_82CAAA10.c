typedef struct Block_82CAAA10 {
    unsigned int pad0 : 16;
    unsigned int edges : 4;
    unsigned int pad20 : 12;
    char pad4[0x14];
} Block_82CAAA10;

typedef struct Params_82CAAA10 {
    int f0; /* 0x0 */
    int f4; /* 0x4 */
    int f8; /* 0x8 */
} Params_82CAAA10;

typedef struct Decoder_82CAAA10 {
    char pad0[0x88];
    unsigned int mbWidth;  /* 0x88 */
    unsigned int mbHeight; /* 0x8c */
    char pad90[0x8];
    int aligned;           /* 0x98 */
    int width;             /* 0x9c */
    int height;            /* 0xa0 */
    char pada4[0x18];
    unsigned int fbc;      /* 0xbc */
    char padc0[0x8];
    unsigned int fc8;      /* 0xc8 */
    int fcc;               /* 0xcc */
    int fd0;               /* 0xd0 */
    char padd4[0x8];
    int fdc;               /* 0xdc */
    int fe0;               /* 0xe0 */
    char pade4[0x8];
    int fec;               /* 0xec */
    char padf0[0x20];
    Block_82CAAA10 *blocks; /* 0x110 */
    char pad114[0x6a0];
    Params_82CAAA10 *params; /* 0x7b4 */
    char pad7b8[0x588];
    unsigned int scale;      /* 0xd40 */
    char padd44[0x1d8];
    unsigned int ff1c;       /* 0xf1c */
    unsigned int ff20;       /* 0xf20 */
    char padf24[0x4];
    unsigned int ff28;       /* 0xf28 */
    char padf2c[0x4];
    unsigned int ff30;       /* 0xf30 */
    int ff34;                /* 0xf34 */
    int ff38;                /* 0xf38 */
    unsigned int ff3c;       /* 0xf3c */
    unsigned int ff40;       /* 0xf40 */
    unsigned int ff44;       /* 0xf44 */
    unsigned int ff48;       /* 0xf48 */
    unsigned int ff4c;       /* 0xf4c */
    unsigned int ff50;       /* 0xf50 */
    unsigned int ff54;       /* 0xf54 */
    int ff58;                /* 0xf58 */
    int ff5c;                /* 0xf5c */
    char padf60[0x2c20];
    int f3b80;               /* 0x3b80 */
    int f3b84;               /* 0x3b84 */
    int f3b88;               /* 0x3b88 */
    int f3b8c;               /* 0x3b8c */
    char pad3b90[0x1b2c];
    int alignedWidth;        /* 0x56bc */
    int alignedHeight;       /* 0x56c0 */
    int halfWidth;           /* 0x56c4 */
    int halfHeight;          /* 0x56c8 */
} Decoder_82CAAA10;

void fn_82CAAA10(Decoder_82CAAA10 *self)
{
    int alignedWidth = (self->width + 15) & ~15;
    int alignedHeight = (self->height + 15) & ~15;
    int aligned;
    Params_82CAAA10 *params;
    int count;
    unsigned int x;
    unsigned int y;
    unsigned int index;
    Block_82CAAA10 *blocks;

    if (self->width == alignedWidth && self->height == alignedHeight) {
        aligned = 1;
    } else {
        aligned = 0;
    }
    self->alignedWidth = alignedWidth;
    self->alignedHeight = alignedHeight;
    self->f3b88 = self->fcc * 8 - 8;
    self->fec = self->fcc * 8 - 8;
    self->aligned = aligned;
    self->halfWidth = alignedWidth >> 1;
    self->halfHeight = alignedHeight >> 1;
    count = self->mbWidth * 2;
    self->f3b8c = self->fd0 * 4 - 4;
    params = self->params;
    params->f0 = 2;
    params->f4 = count;
    params->f8 = count > 2 ? 2 : 1;
    {
        unsigned int fbc = self->fbc;
        unsigned int mbWidth = self->mbWidth;
        unsigned int mbHeight = self->mbHeight;
        unsigned int fc8 = self->fc8;
        int fdc = self->fdc;
        int fe0 = self->fe0;
        unsigned int scale = self->scale;
        unsigned int scaledWidth = mbWidth / scale;
        unsigned int scaledHeight = mbHeight / scale;
        unsigned int scaledBc = fbc / scale;
        unsigned int scaledC8 = fc8 / scale;

        self->ff34 = fdc;
        self->ff38 = fe0;
        self->ff20 = scaledWidth;
        self->ff30 = scaledC8;
        self->ff28 = scaledBc;
        self->ff1c = scaledHeight;
        if (scale >= 2) {
            self->ff48 = scaledBc;
            self->ff50 = scaledC8;
            self->ff4c = scaledBc * 2;
            self->ff3c = scaledHeight;
            self->ff54 = scaledC8 * 2;
            self->ff58 = scaledBc * self->fcc + fdc;
            self->ff5c = scaledC8 * self->fd0 + fe0;
            if (scale == 4) {
                self->ff40 = scaledHeight * 2;
                self->ff44 = scaledWidth * 2;
            } else {
                self->ff40 = self->mbHeight;
                self->ff44 = mbWidth;
            }
            self->f3b80 = scaledHeight * self->fcc * 16;
            self->f3b84 = scaledHeight * self->fd0 * 8;
        }
    }
    blocks = self->blocks;
    index = 0;
    for (y = 0; y < self->mbHeight; y++) {
        for (x = 0; x < self->mbWidth; x++) {
            blocks[index].edges = (x == 0) | (y == 0) << 1 | (x == self->mbWidth - 1) << 2 |
                                  (y == self->mbHeight - 1) << 3;
            index++;
        }
    }
}
