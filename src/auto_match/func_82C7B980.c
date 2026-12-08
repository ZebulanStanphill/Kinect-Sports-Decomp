typedef struct Decoder_82C7B980 {
    char pad0[0x88];
    unsigned int height; /* 0x88 */
    unsigned int width;  /* 0x8c */
    char pad90[0x2c];
    unsigned int strideY; /* 0xbc */
    char padC0[0x8];
    unsigned int strideUV; /* 0xc8 */
    int rowOffsetY;        /* 0xcc */
    int rowOffsetUV;       /* 0xd0 */
    char padD4[0x8];
    int offsetY;  /* 0xdc */
    int offsetUV; /* 0xe0 */
    char padE4[0xc5c];
    unsigned int scale; /* 0xd40 */
    char padD44[0x1d8];
    unsigned int scaledWidth;    /* 0xf1c */
    unsigned int scaledHeight;   /* 0xf20 */
    int zeroY;                   /* 0xf24 */
    unsigned int scaledStrideY;  /* 0xf28 */
    int zeroUV;                  /* 0xf2c */
    unsigned int scaledStrideUV; /* 0xf30 */
    int baseY;                   /* 0xf34 */
    int baseUV;                  /* 0xf38 */
    unsigned int fieldWidth;     /* 0xf3c */
    unsigned int fullWidth;      /* 0xf40 */
    unsigned int fullHeight;     /* 0xf44 */
    unsigned int fieldStrideY;   /* 0xf48 */
    unsigned int doubleStrideY;  /* 0xf4c */
    unsigned int fieldStrideUV;  /* 0xf50 */
    unsigned int doubleStrideUV; /* 0xf54 */
    int fieldBaseY;              /* 0xf58 */
    int fieldBaseUV;             /* 0xf5c */
    char padF60[0x2c20];
    int blockBytesY;  /* 0x3b80 */
    int blockBytesUV; /* 0x3b84 */
} Decoder_82C7B980;

int fn_82C7B980(Decoder_82C7B980 *self)
{
    self->zeroY = 0;
    self->scaledStrideY = self->strideY / self->scale;
    self->zeroUV = 0;
    self->scaledStrideUV = self->strideUV / self->scale;
    self->scaledWidth = self->width / self->scale;
    self->scaledHeight = self->height / self->scale;
    self->baseY = self->offsetY;
    self->baseUV = self->offsetUV;
    if (self->scale >= 2) {
        self->fieldStrideY = self->scaledStrideY;
        self->fieldStrideUV = self->scaledStrideUV;
        self->doubleStrideY = self->scaledStrideY * 2;
        self->doubleStrideUV = self->scaledStrideUV * 2;
        self->fieldWidth = self->scaledWidth;
        self->fieldBaseY = self->rowOffsetY * self->scaledStrideY + self->offsetY;
        self->fieldBaseUV = self->rowOffsetUV * self->scaledStrideUV + self->offsetUV;
        if (self->scale == 4) {
            self->fullWidth = self->scaledWidth * 2;
            self->fullHeight = self->scaledHeight * 2;
        } else {
            self->fullWidth = self->width;
            self->fullHeight = self->height;
        }
        self->blockBytesY = self->rowOffsetY * self->scaledWidth * 16;
        self->blockBytesUV = self->rowOffsetUV * self->scaledWidth * 8;
    }
    return 0;
}
