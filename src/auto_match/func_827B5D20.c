typedef struct Bitmap_827B5D20 {
    int format;          /* 0x00 */
    unsigned int width;  /* 0x04 */
    unsigned int height; /* 0x08 */
    int pitch;           /* 0x0c */
    unsigned char *bits; /* 0x10 */
} Bitmap_827B5D20;

typedef struct Image_827B5D20 {
    int pad[2];
    Bitmap_827B5D20 bitmap; /* 0x08 */
} Image_827B5D20;

typedef struct Owner_827B5D20 {
    char pad[0x2d0];
    Image_827B5D20 *mask; /* 0x2d0 */
} Owner_827B5D20;

extern void *fn_8267BED0(Owner_827B5D20 *heap, int size, int *kind);
extern Image_827B5D20 *fn_826809F0(void *memory, int format, unsigned int width, unsigned int height);
extern void fn_8267C498(Image_827B5D20 *image);
extern void *memcpy(void *dst, const void *src, unsigned int size);

/* Copies a width x height block at (x, y) of the image into the owner's cached mask image,
   growing the mask (with a 16 pixel margin) when it is too small. */
void fn_827B5D20(Owner_827B5D20 *self, Image_827B5D20 *image, int x, int y, unsigned int width,
                 unsigned int height)
{
    unsigned int row;

    if ((int)self->mask == 0 || self->mask->bitmap.width < width || self->mask->bitmap.height < height) {
        int kind = 3;
        void *memory = fn_8267BED0(self, 0x30, &kind);
        Image_827B5D20 *created = memory ? fn_826809F0(memory, 9, width + 0x10, height + 0x10) : 0;
        if (self->mask != 0) {
            fn_8267C498(self->mask);
        }
        self->mask = created;
    }
    for (row = 0; row < height; row++) {
        Bitmap_827B5D20 *srcBitmap = &image->bitmap;
        Bitmap_827B5D20 *maskBitmap = &self->mask->bitmap;
        unsigned char *maskPixel = maskBitmap->pitch * row + maskBitmap->bits;
        unsigned char *srcPixel = (row + y) * srcBitmap->pitch + srcBitmap->bits + x;
        memcpy(maskPixel, srcPixel, width);
    }
}
