#include <string.h>

typedef struct Image_82806240 {
    char reserved[0x20];
    unsigned short width;
    unsigned short height;
    unsigned short count;
} Image_82806240;

typedef struct Buffer_82806240 {
    unsigned int *pixels;
    unsigned int span;
    unsigned char *indices;
    int limits[4];
    int counters[4];
    void *flags;
    unsigned short reserved;
    unsigned short width;
    unsigned char *scratch;
    int pixelBytes;
    int mode;
    char padding[0x40];
} Buffer_82806240;

extern unsigned int fn_82805808(Image_82806240 *image);
extern void fn_828059E0(unsigned int height, Buffer_82806240 *buffer, Image_82806240 *image);

void fn_82806240(Buffer_82806240 *buffer, Image_82806240 *image, int mode)
{
    int pixelCount = image->width * image->height;
    int pixelBytes = pixelCount * 4;
    unsigned int indexBytes = (image->count + 3) & ~3;
    unsigned int span = (pixelBytes + 127) & ~127;
    unsigned int scratchBytes = fn_82805808(image);
    unsigned int i;
    int flagBytes;
    unsigned int sentinelOffset;
    unsigned int *pixels;
    unsigned char *indices;
    unsigned char *flags;
    unsigned char *scratch;

    pixels = (unsigned int *)(buffer + 1);
    buffer->pixels = pixels;
    flagBytes = ((pixelCount + 31) >> 3) & ~3;
    indices = (unsigned char *)(pixels + span);
    buffer->indices = indices;
    flags = indices + indexBytes;
    sentinelOffset = (scratchBytes + 3) & ~3u;
    buffer->flags = flags;
    scratch = flags + flagBytes;
    buffer->scratch = scratch;
    *(unsigned int *)(scratch + sentinelOffset) = 0x12345678;
    buffer->pixelBytes = pixelBytes;
    buffer->mode = mode;
    buffer->span = span;
    buffer->width = image->width;
    memset(buffer->flags, 0, flagBytes);

    for (i = 0; i < 4; ++i) {
        buffer->limits[i] = -1;
        buffer->counters[i] = 0;
    }
    for (i = 0; i < image->count; ++i) {
        buffer->indices[i] = 0xff;
    }
    fn_828059E0(image->height, buffer, image);
}
