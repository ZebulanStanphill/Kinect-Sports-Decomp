typedef struct BitmapHeader_82F03C10 {
    unsigned int size;            /* 0x00 */
    int width;                    /* 0x04 */
    int height;                   /* 0x08 */
    unsigned short planes;        /* 0x0c */
    unsigned short bitCount;      /* 0x0e */
    unsigned int compression;     /* 0x10 */
    unsigned int sizeImage;       /* 0x14 */
    int xPelsPerMeter;            /* 0x18 */
    int yPelsPerMeter;            /* 0x1c */
    unsigned int colorsUsed;      /* 0x20 */
    unsigned int colorsImportant; /* 0x24 */
} BitmapHeader_82F03C10;

typedef struct Encoder_82F03C10 {
    unsigned char pad0000[0x1c44];
    BitmapHeader_82F03C10 formats[4]; /* 0x1c44 */
    int scales[4][3];                 /* 0x1ce4 */
} Encoder_82F03C10;

extern void fn_82E8D828(Encoder_82F03C10 *self, int *scale, const BitmapHeader_82F03C10 *format, const void *offset);
extern void fn_82F02A98(Encoder_82F03C10 *self, int level);
extern void fn_82F03248(Encoder_82F03C10 *self);

void fn_82F03C10(Encoder_82F03C10 *self, const BitmapHeader_82F03C10 *format)
{
    BitmapHeader_82F03C10 header;

    header.size = sizeof(BitmapHeader_82F03C10);
    header.width = format->width;
    header.height = format->height;
    header.planes = 1;
    header.bitCount = 12;
    header.compression = 0x30323449;
    header.sizeImage = format->height * format->width * 3 / 2;
    self->formats[0] = *format;
    self->formats[1] = header;
    self->formats[2] = header;
    self->formats[3] = header;
    self->formats[1].width = format->width >> 1;
    self->formats[1].sizeImage = format->height * self->formats[1].width * 3 / 2;
    self->formats[2].height = format->height >> 1;
    self->formats[2].sizeImage = self->formats[2].height * format->width * 3 / 2;
    self->formats[3].width = format->width >> 1;
    self->formats[3].height = format->height >> 1;
    self->formats[3].sizeImage = self->formats[3].height * self->formats[3].width * 3 / 2;
    fn_82E8D828(self, self->scales[0], &self->formats[0], 0);
    fn_82F02A98(self, 1);
    fn_82F03248(self);
    fn_82E8D828(self, self->scales[1], &self->formats[1], 0);
    fn_82F02A98(self, 2);
    fn_82F03248(self);
    fn_82E8D828(self, self->scales[2], &self->formats[2], 0);
    fn_82F02A98(self, 3);
    fn_82F03248(self);
    fn_82E8D828(self, self->scales[3], &self->formats[3], 0);
    fn_82F02A98(self, 0);
    fn_82F03248(self);
}
