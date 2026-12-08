#include "havok/hkString.h"

struct TgaHeader_82CF0388 {
    unsigned char idLength;
    unsigned char colorMapType;
    unsigned char imageType;
    unsigned char colorMap[5];
    unsigned short xOrigin;
    unsigned short yOrigin;
    unsigned short width;
    unsigned short height;
    unsigned char pixelDepth;
    unsigned char imageDescriptor;
};

class hkOstream;

extern "C" int fn_82CEDF40(hkOstream *stream, const void *data, int size);

extern "C" int fn_82CF0388(unsigned char *pixels, hkOstream *writer, int width, int height)
{
    TgaHeader_82CF0388 header;
    hkString::memSet(&header, 0, sizeof(header));
    header.height = ((height >> 8) & 0xff) | ((unsigned int)height << 8);
    header.width = ((width >> 8) & 0xff) | ((unsigned int)width << 8);
    header.imageType = 2;

    if (height > 0) {
        const int stride = width * 4;
        unsigned char *row = pixels + 2;
        for (int y = 0; y < height; ++y, row += stride) {
            unsigned char *pixel = row;
            for (int x = 0; x < width; ++x, pixel += 4) {
                unsigned char t = pixel[-1];
                pixel[-1] = pixel[0];
                pixel[0] = t;
                t = pixel[-2];
                pixel[-2] = pixel[1];
                pixel[1] = t;
            }
        }
    }

    header.pixelDepth = 32;
    fn_82CEDF40(writer, &header, sizeof(header));
    fn_82CEDF40(writer, pixels, width * height * 4);
    return 1;
}
