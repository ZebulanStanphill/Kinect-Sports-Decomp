#include <stdlib.h>
#include <string.h>

extern int fn_82F664B0(char *dest, size_t size, const char *src);
extern void fn_82F63C78(int, int, int, int, int);

char *fn_82F6E2F0(const char *src)
{
    size_t size;
    char *copy;

    if (src != 0) {
        size = strlen(src) + 1;
        copy = (char *)malloc(size);
        if (copy != 0) {
            if (fn_82F664B0(copy, size, src) == 0) {
                return copy;
            }
            fn_82F63C78(0, 0, 0, 0, 0);
        }
    }
    return 0;
}
