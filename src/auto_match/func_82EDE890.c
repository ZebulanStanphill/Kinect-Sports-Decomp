#include <stdlib.h>

typedef struct Surface {
    int reserved;
    int width;
    int height;
    int stride;
    unsigned int format;
} Surface;

typedef struct Blit {
    Surface *source;
    Surface *destination;
    char reserved[0x3904 - 8];
    int left;
    int top;
    int right;
    int bottom;
    int useRect;
} Blit;

static __forceinline int NeedsEvenWidth(unsigned int format)
{
    return format == 0x32595559 || format == 0x59565955 || format == 0x55595659 || format == 0x56323136 ||
           format == 0x56343130 || format == 0x56555949 || format == 0x30323449 || format == 0x50343232 ||
           format == 0x3231564E || format == 0x32315659;
}

static __forceinline int NeedsEvenHeight(unsigned int format)
{
    return format == 0x56555949 || format == 0x30323449 || format == 0x32315659 || format == 0x3231564E;
}

int fn_82EDE890(Blit *blit)
{
    Surface *source = blit->source;
    Surface *destination;
    int sourceWidth = source->width;
    int destinationWidth;
    int destinationHeight;
    int absoluteHeight;
    unsigned int sourceFormat;
    unsigned int destinationFormat;

    if (sourceWidth <= 0) {
        return 6;
    }
    destination = blit->destination;
    destinationWidth = destination->width;
    if (destinationWidth <= 0) {
        return 6;
    }
    sourceFormat = source->format;
    if ((sourceFormat == 0 || sourceFormat == 3) && (destination->format == 0 || destination->format == 3)) {
        return 0;
    }
    if (blit->useRect != 0) {
        if (destinationWidth != blit->right - blit->left) {
            return 6;
        }
        destinationHeight = destination->height;
        absoluteHeight = abs(destinationHeight);
        if (absoluteHeight != blit->bottom - blit->top) {
            return 6;
        }
    } else {
        if (sourceWidth != destinationWidth) {
            return 6;
        }
        destinationHeight = destination->height;
        absoluteHeight = abs(destinationHeight);
        if (abs(source->height) != absoluteHeight) {
            return 6;
        }
    }
    if (sourceFormat == 0x39555659 && (sourceWidth % 4 != 0 || abs(source->height) % 4 != 0)) {
        return 6;
    }
    destinationFormat = destination->format;
    if (destinationFormat == 0x39555659 && (destinationWidth % 4 != 0 || absoluteHeight % 4 != 0)) {
        return 6;
    }
    if ((sourceFormat == 0x31313450 || sourceFormat == 0x3131564E) && sourceWidth % 4 != 0) {
        return 6;
    }
    if ((destinationFormat == 0x31313450 || destinationFormat == 0x3131564E) && destinationWidth % 4 != 0) {
        return 6;
    }
    if (sourceFormat == 0x50313459 && sourceWidth % 8 != 0) {
        return 6;
    }
    if (sourceFormat == 0x54313459 && sourceWidth % 8 != 0) {
        return 6;
    }
    if (NeedsEvenWidth(sourceFormat) && (sourceWidth & 1) != 0) {
        return 6;
    }
    if (NeedsEvenWidth(destinationFormat) && (destinationWidth & 1) != 0) {
        return 6;
    }
    if (NeedsEvenHeight(sourceFormat) && (source->height & 1) != 0) {
        return 6;
    }
    if (NeedsEvenHeight(destinationFormat) && (destinationHeight & 1) != 0) {
        return 6;
    }
    return 0;
}
