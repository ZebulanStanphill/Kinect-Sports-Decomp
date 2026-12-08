#include <string.h>

unsigned int _CountLeadingZeros(unsigned int);
void __storewordbytereverse(unsigned int value, int offset, void *base);
void __storeshortbytereverse(unsigned short value, int offset, void *base);
unsigned int __loadwordbytereverse(int offset, const void *base);

static __forceinline unsigned int ReadSwappedWord(const void *src)
{
    return __loadwordbytereverse(0, src);
}

void fn_82AA75B8(unsigned char *dst, const unsigned char *src, int format)
{
    if (format == 0x40001) {
        __storewordbytereverse(*(const unsigned int *)src, 0, dst);
    } else if (format == 0x20001) {
        __storeshortbytereverse(*(const unsigned short *)src, 0, dst);
    } else if (format == 0x40002) {
        union {
            unsigned int word;
            unsigned short halves[2];
        } value;

        unsigned short first;
        unsigned short second;
        value.word = ReadSwappedWord(src);
        second = value.halves[1];
        first = value.halves[0];
        __storeshortbytereverse(first, 0, dst);
        __storeshortbytereverse(second, 2, dst);
    } else {
        unsigned int width = (unsigned short)format;
        unsigned int bytes = (unsigned int)format >> 16;
        if (width != 0 && width != bytes) {
            unsigned int count = bytes >> (32 - _CountLeadingZeros(width - 1));
            if (dst != src) {
                if (count != 0) {
                    unsigned int offset = (count - 1) * width;
                    unsigned char *next = dst;
                    int step = -(int)width;
                    const unsigned char *back = src + offset;
                    unsigned int left = count;
                    do {
                        memcpy(next, back, width);
                        back = step + back;
                        next += width;
                    } while (--left != 0);
                }
            } else {
                unsigned int pairs = (count + 1) >> 1;
                if (pairs != 0) {
                    int step = -(int)width;
                    unsigned char *back = (unsigned char *)src + (count - 1) * width;
                    do {
                        unsigned int i;
                        for (i = 0; i < width; ++i) {
                            unsigned char byte = dst[i];
                            dst[i] = back[i];
                            back[i] = byte;
                        }
                        dst += width;
                        back = step + back;
                    } while (--pairs != 0);
                }
            }
        } else if (bytes != 0) {
            memcpy(dst, src, bytes);
        }
    }
}
