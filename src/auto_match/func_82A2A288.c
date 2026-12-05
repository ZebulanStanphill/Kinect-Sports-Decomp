#include <string.h>

extern int fn_82A35C88(const char *src, int srcLen, unsigned short *dst, int dstLen);
extern int RtlMultiByteToUnicodeN(unsigned short *dst, unsigned int dstBytes, unsigned int *written,
                                  const char *src, unsigned int srcLen);
extern unsigned int RtlNtStatusToDosError(int status);
extern void fn_82A2A370(unsigned int err);

int fn_82A2A288(unsigned int codePage, unsigned int flags, const char *src, int srcLen, unsigned short *dst,
                int dstLen)
{
    unsigned int err;
    int status;
    int len;

    if (codePage == 0xfde9) {
        return fn_82A35C88(src, srcLen, dst, dstLen);
    }
    if (srcLen == -1) {
        len = strlen(src) + 1;
    } else {
        len = srcLen;
    }
    if (dstLen == 0) {
        return len;
    }
    if (len < 0 || dstLen < len) {
        err = 0x7a;
    } else {
        status = RtlMultiByteToUnicodeN(dst, dstLen * 2, 0, src, len);
        if (status >= 0) {
            return len;
        }
        err = RtlNtStatusToDosError(status);
    }
    fn_82A2A370(err);
    return 0;
}
