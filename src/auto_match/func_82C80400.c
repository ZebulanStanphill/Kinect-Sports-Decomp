typedef struct Format_82C80400 {
    int f0;
    int width;  /* 0x04 */
    int height; /* 0x08 */
    char padC[8];
    int pitch; /* 0x14 */
} Format_82C80400;

typedef struct Media_82C80400 {
    Format_82C80400 *format; /* 0x00 */
    char pad4[8];
    int width;  /* 0x0c */
    int height; /* 0x10 */
    char pad14[8];
    int frameWidth;       /* 0x1c */
    int frameHeight;      /* 0x20 */
    int lastWidth;        /* 0x24 */
    int lastHeight;       /* 0x28 */
    int lastFrameWidth;   /* 0x2c */
    int lastFrameHeight;  /* 0x30 */
    char scaler[0x68];    /* 0x34 */
    char converter[0x88]; /* 0x9c */
    int useConverter;     /* 0x124 */
    int interlaced;       /* 0x128 */
    int changes;          /* 0x12c */
} Media_82C80400;

int fn_82C80360(Media_82C80400 *self, int width, int height);
void fn_82CC6160(void *converter, int width, int height, int frameWidth, int frameHeight);
void fn_82CC62F0(void *scaler, int width, int height, int frameWidth, int frameHeight);

int fn_82C80400(Media_82C80400 *self)
{
    int outHeight = self->frameHeight;
    Format_82C80400 *format;

    self->changes = 0;
    if (self->interlaced == 0) {
        if (self->width != self->lastWidth || self->height != self->lastHeight) {
            self->changes = 1;
        }
        if (self->frameWidth != self->lastFrameWidth || self->frameHeight != self->lastFrameHeight) {
            self->changes += 2;
        }
        self->format->height = self->height;
    } else {
        self->changes = 3;
        self->format->height = self->height / 2;
        outHeight = outHeight / 2;
    }
    self->format->width = self->width;
    format = self->format;
    format->pitch = fn_82C80360(self, format->width, format->height);
    if (self->useConverter != 0) {
        fn_82CC6160(self->converter, self->width, self->format->height, self->frameWidth, outHeight);
    } else {
        fn_82CC62F0(self->scaler, self->width, self->format->height, self->frameWidth, outHeight);
    }
    return 1;
}
