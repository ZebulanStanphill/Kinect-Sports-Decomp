/* Halves an 8-bit image in place with a 2x2 box filter; only images whose sides are both
   even are filtered, but the new size is always stored. */
void fn_82675868(int *width, int *height, unsigned char *data)
{
    int h = *height;
    int newWidth = *width >> 1;
    int newHeight = h >> 1;
    int x;
    int y;

    if (newWidth < 1) {
        newWidth = 1;
    }
    if (newHeight < 1) {
        newHeight = 1;
    }
    if (newWidth << 1 == *width && newHeight << 1 == *height) {
        for (y = 0; y < newHeight; y++) {
            unsigned char *src = data + (y << 1) * *width;
            unsigned char *dst = data + y * newWidth;
            for (x = 0; x < newWidth; x++) {
                *dst++ = (unsigned char)((src[*width + 1] + src[1] + src[*width] + src[0]) >> 2);
                src += 2;
            }
        }
    }
    *width = newWidth;
    *height = newHeight;
}
