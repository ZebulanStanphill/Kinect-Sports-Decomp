#include <string.h>

/* Copies `src` into `dst` (dstSize bytes), replacing every case-insensitive occurrence of
   `find` by `replace`. Without an occurrence, `src` is copied unchanged. */
extern int fn_82F66368(char *dst, unsigned int dstSize, const char *src, unsigned int count);

static __inline void CopyText(char *dst, unsigned int dstSize, const char *src, unsigned int count)
{
    int error = fn_82F66368(dst, dstSize, src, count);
    dst[count] = '\0';
    if (error != 0) {
        dst[dstSize - 1] = '\0';
    }
}

static __inline int CompareNoCase(const char *a, const char *b, unsigned int count)
{
    for (; count != 0; count--) {
        unsigned int ca = *(const unsigned char *)a++ & 0xdf;
        unsigned int cb = *(const unsigned char *)b++ & 0xdf;
        if (ca != cb) {
            return cb - ca;
        }
        if (ca == 0) {
            break;
        }
    }
    return 0;
}

void fn_82526DC8(const char *src, char *dst, unsigned int dstSize, const char *find, const char *replace)
{
    unsigned int srcLen = strlen(src);
    unsigned int findLen = strlen(find);
    unsigned int replaceLen = strlen(replace);
    int found = 0;
    unsigned int pos = 0;
    const char *hit = strstr(src, find);
    unsigned int i;
    unsigned int written;

    while (pos < strlen(src) && hit != 0) {
        found++;
        pos += strlen(find);
        hit = strstr(hit + strlen(find), find);
    }
    if (found <= 0) {
        CopyText(dst, dstSize, src, srcLen);
        return;
    }
    written = 0;
    for (i = 0; i < srcLen; i++) {
        if (CompareNoCase(find, src + i, findLen) == 0) {
            CopyText(dst + written, dstSize - written, replace, replaceLen);
            i += findLen - 1;
            written += replaceLen;
        } else {
            CopyText(dst + written, dstSize - written, src + i, 1);
            written++;
        }
    }
}
