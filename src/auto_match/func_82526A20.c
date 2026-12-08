#include <stdint.h>

int fn_82526A20(unsigned char *a, unsigned char *b)
{
    unsigned int c1;
    unsigned int c2;
    uintptr_t offset;

    offset = (uintptr_t)b - (uintptr_t)a;
    while (1) {
        c1 = *a;
        if (c1 > 0x20)
            c1 = c1 & 0xdf;
        c2 = *(const unsigned char *)(offset + (uintptr_t)a);
        if (c2 > 0x20)
            c2 = c2 & 0xdf;
        if ((unsigned char)c1 != (unsigned char)c2)
            break;
        a++;
        if ((unsigned char)c1 == 0)
            return 0;
    }
    return (unsigned char)c1 - (unsigned char)c2;
}
