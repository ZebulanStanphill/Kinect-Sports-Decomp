extern void fn_82CA8198(void *self);
extern void *memset(void *dest, int value, unsigned int count);
extern void fn_82CA0CC8(void);
extern void fn_82CA0E40(void);

typedef struct Decoder_82C52ED0 {
    unsigned char pad00[0x60];
    int strideY2;    /* 0x0060 */
    int strideY2x16; /* 0x0064 */
    int heightY2;    /* 0x0068 */
    int strideUV2;   /* 0x006c */
    int strideUV2x8; /* 0x0070 */
    int heightUV2;   /* 0x0074 */
    unsigned char pad78[0x10];
    int mbWidth;          /* 0x0088 */
    int mbHeight;         /* 0x008c */
    int mbCount;          /* 0x0090 */
    int mbWidthM1;        /* 0x0094 */
    int sameSize;         /* 0x0098 */
    int dispWidth;        /* 0x009c */
    int dispHeight;       /* 0x00a0 */
    int curWidthY;        /* 0x00a4 */
    int curWidthUV;       /* 0x00a8 */
    int curHeightY;       /* 0x00ac */
    int curHeightUV;      /* 0x00b0 */
    int codedWidthY;      /* 0x00b4 */
    int paddedWidthY;     /* 0x00b8 */
    int codedHeightY;     /* 0x00bc */
    int codedWidthUV;     /* 0x00c0 */
    int paddedWidthUV;    /* 0x00c4 */
    int codedHeightUV;    /* 0x00c8 */
    int allocWidthY;      /* 0x00cc */
    int allocWidthUV;     /* 0x00d0 */
    int allocHeightY;     /* 0x00d4 */
    int allocHeightUV;    /* 0x00d8 */
    unsigned int offsetY; /* 0x00dc */
    int offsetUV;         /* 0x00e0 */
    int allocWidthYx16;   /* 0x00e4 */
    int allocWidthUVx8;   /* 0x00e8 */
    unsigned char padEC[0x8dc - 0xec];
    int param0; /* 0x08dc */
    int param1; /* 0x08e0 */
    int param2; /* 0x08e4 */
    int param3; /* 0x08e8 */
    unsigned char pad8EC[0xd40 - 0x8ec];
    unsigned int threads; /* 0x0d40 */
    unsigned char padD44[0xe30 - 0xd44];
    __int64 frameCount; /* 0x0e30 */
    unsigned char padE38[0xecc - 0xe38];
    unsigned char *buf0; /* 0x0ecc */
    unsigned char padED0[0x14];
    unsigned char *buf0Out; /* 0x0ee4 */
    unsigned char *buf1;    /* 0x0ee8 */
    unsigned char padEEC[0x8];
    unsigned char *buf1Out; /* 0x0ef4 */
    unsigned char padEF8[0x39f4 - 0xef8];
    int field39f4; /* 0x39f4 */
    unsigned char pad39F8[0x3cb0 - 0x39f8];
    int mode; /* 0x3cb0 */
    unsigned char pad3CB4[0x3e2c - 0x3cb4];
    void (*fnUV)(void); /* 0x3e2c */
    void (*fnY)(void);  /* 0x3e30 */
    unsigned char pad3E34[0x4fb0 - 0x3e34];
    int padValY;  /* 0x4fb0 */
    int padValUV; /* 0x4fb4 */
    unsigned char pad4FB8[0x5118 - 0x4fb8];
    int halfRes; /* 0x5118 */
    unsigned char pad511C[0x5580 - 0x511c];
    int field5580; /* 0x5580 */
    unsigned char pad5584[0x55b8 - 0x5584];
    int *arr0; /* 0x55b8 */
    unsigned char pad55BC[0x8];
    int *arr1; /* 0x55c4 */
    unsigned char pad55C8[0xc];
    int *arr2; /* 0x55d4 */
    unsigned char pad55D8[0x4];
    int arrCount; /* 0x55dc */
} Decoder_82C52ED0;

void fn_82C52ED0(Decoder_82C52ED0 *self)
{
    int wY = self->codedWidthY;
    int wUV = self->codedWidthUV;
    int hY = self->codedHeightY;
    int hUV = self->codedHeightUV;
    int mbW;
    int mbH;
    int allocWY;
    int allocWUV;
    int allocHY;
    int allocHUV;
    int oldCount;
    int newCount;

    self->curWidthY = wY;
    self->padValY = 32;
    self->padValUV = 16;
    self->curWidthUV = wUV;
    self->curHeightY = hY;
    self->curHeightUV = hUV;

    if (self->mode == 0 || self->mode == 1 || self->mode == 2 || self->mode == 3) {
        int dw = self->dispWidth;
        int dh = self->dispHeight;
        int dw2 = dw / 2;
        int dh2 = dh / 2;

        self->curWidthY = dw;
        self->curWidthUV = dw2;
        self->curHeightY = dh;
        self->curHeightUV = dh2;
        if ((dw & 3) != 0) {
            self->fnY = fn_82CA0CC8;
        }
        if ((dw2 & 3) != 0) {
            self->fnUV = fn_82CA0E40;
        }
    }

    if (self->halfRes != 0) {
        int dw2 = (self->dispWidth + 1) >> 1;
        int dh2 = (self->dispHeight + 1) >> 1;

        self->curWidthUV = dw2;
        self->curHeightUV = dh2;
        self->curWidthY = dw2 << 1;
        self->curHeightY = dh2 << 1;
    }

    self->paddedWidthY = self->curWidthY + 32;
    self->paddedWidthUV = self->curWidthUV + 16;
    self->sameSize = (wY == self->dispWidth && hY == self->dispHeight);

    mbW = wY >> 4;
    mbH = hY >> 4;
    self->mbWidth = mbW;
    self->mbHeight = mbH;
    self->mbCount = mbW * mbH;
    self->mbWidthM1 = mbW - 1;

    allocWY = wY + 64;
    allocWUV = wUV + 32;
    allocHY = hY + 64;
    allocHUV = hUV + 32;
    self->allocWidthY = allocWY;
    self->allocWidthUV = allocWUV;
    self->allocHeightY = allocHY;
    self->allocHeightUV = allocHUV;

    self->offsetY = (allocWY + 1) * self->padValY;
    self->offsetUV = (allocWUV + 1) * self->padValUV;

    self->buf0Out = self->buf0 ? self->offsetY + self->buf0 : 0;
    self->buf1Out = self->buf1 ? self->offsetY + self->buf1 : 0;

    self->allocWidthYx16 = allocWY << 4;
    self->allocWidthUVx8 = allocWUV << 3;

    if (!(self->field5580 == 1 && self->field39f4 > 0 && self->frameCount > 1)) {
        self->strideY2 = allocWY;
        self->strideUV2 = allocWUV;
        self->heightY2 = allocHY;
        self->heightUV2 = allocHUV;
        self->strideY2x16 = self->strideY2 * 16;
        self->strideUV2x8 = self->strideUV2 * 8;
    }

    if (self->threads == 4) {
        if ((unsigned int)mbH < 4) {
            self->threads = ((unsigned int)mbH >= 2) ? 2 : 1;
        }
    } else if (self->threads == 2) {
        if ((unsigned int)mbH == 1) {
            self->threads = 1;
        }
    }

    self->param0 = 3;
    self->param1 = 10;
    self->param2 = 64;
    self->param3 = 0;
    fn_82CA8198(self);

    oldCount = self->arrCount;
    newCount = (self->codedHeightY >> 4) + 1;
    self->arrCount = newCount;
    if (oldCount < newCount) {
        unsigned int bytes = (unsigned int)(newCount - oldCount) * 4;
        memset(self->arr0 + oldCount, 0, bytes);
        memset(self->arr1 + oldCount, 0, bytes);
        memset(self->arr2 + oldCount, 0, bytes);
    }
}
