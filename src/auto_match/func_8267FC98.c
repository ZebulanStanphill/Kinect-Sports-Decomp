typedef struct Image_8267FC98 {
    int format;          /* 0x0 */
    unsigned int width;  /* 0x4 */
    unsigned int height; /* 0x8 */
    int pitch;           /* 0xc */
    unsigned char *bits; /* 0x10 */
} Image_8267FC98;

static __forceinline unsigned int Swap32(unsigned int v)
{
    return (v >> 24) | ((v >> 8) & 0xff00) | ((v << 8) & 0xff0000) | (v << 24);
}

void fn_8267FC98(Image_8267FC98 *image, unsigned int x, unsigned int y, unsigned int color)
{
    unsigned char *row;
    unsigned char *pixel;

    if (x >= image->width) {
        return;
    }
    if (y >= image->height) {
        return;
    }
    if (image->format >= 10) {
        return;
    }
    row = image->bits + image->pitch * y;
    switch (image->format) {
    case 1:
        ((unsigned int *)row)[x] = Swap32(color);
        break;
    case 2:
        pixel = row + x * 3;
        pixel[0] = color;
        pixel[1] = color >> 8;
        pixel[2] = color >> 16;
        break;
    case 8:
        row[x] = color;
        break;
    case 9:
        row[x] = color >> 24;
        break;
    }
}
