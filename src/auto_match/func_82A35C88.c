#include <string.h>

extern unsigned int lbl_8315D810;          /* replacement character */
extern unsigned int lbl_8315D814;          /* largest BMP code point */
extern unsigned int lbl_8315D818;          /* largest UTF-16 code point */
extern unsigned int lbl_8315D81C;          /* surrogate shift */
extern unsigned int lbl_8315D820;          /* surrogate base */
extern unsigned int lbl_8315D824;          /* surrogate mask */
extern unsigned int lbl_8315D828;          /* high surrogate start */
extern unsigned int lbl_8315D82C;          /* low surrogate start */
extern const unsigned int lbl_8315D830[6]; /* lead byte offsets */
extern const char lbl_8315D848[256];       /* trailing byte counts */

extern void fn_82A2A370(unsigned int error);

int fn_82A35C88(const unsigned char *src, int srcLen, unsigned short *dst, int dstLen)
{
    int count = 0;
    const unsigned char *p = src;
    int read;

    if (srcLen == -1) {
        srcLen = (int)strlen((const char *)src) + 1;
    }
    if (srcLen > 0) {
        read = 0;
        do {
            unsigned short extra = lbl_8315D848[*p];
            unsigned int ch = 0;

            if ((int)(p - src) + extra > srcLen) {
                break;
            }
            switch (extra) {
            case 5:
                ch += *p++;
                read++;
                ch <<= 6;
            case 4:
                ch += *p++;
                read++;
                ch <<= 6;
            case 3:
                ch += *p++;
                read++;
                ch <<= 6;
            case 2:
                ch += *p++;
                read++;
                ch <<= 6;
            case 1:
                ch += *p++;
                read++;
                ch <<= 6;
            case 0:
                ch += *p++;
                read++;
            }
            ch -= lbl_8315D830[extra];
            if (ch <= lbl_8315D814) {
                if (++count <= dstLen) {
                    *dst++ = (unsigned short)ch;
                }
            } else if (ch > lbl_8315D818) {
                if (++count <= dstLen) {
                    *dst++ = (unsigned short)lbl_8315D810;
                }
            } else {
                ch -= lbl_8315D820;
                if (++count <= dstLen) {
                    *dst++ = (unsigned short)((ch >> lbl_8315D81C) + lbl_8315D828);
                }
                if (++count <= dstLen) {
                    *dst++ = (unsigned short)((ch & lbl_8315D824) + lbl_8315D82C);
                }
            }
        } while (read < srcLen);
    }
    if (dstLen != 0 && dstLen < count) {
        fn_82A2A370(0x7a);
        count = 0;
    }
    return count;
}
