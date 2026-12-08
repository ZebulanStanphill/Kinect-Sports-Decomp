#include <string.h>

extern const unsigned int lbl_8218D85C[9 + 24];

static __forceinline unsigned int *WriteBlock(unsigned int *p, const unsigned int *data, unsigned int count)
{
    *++p = count;
    memcpy(p + 1, data, count * 4);
    return p + count;
}

int fn_82630C60(unsigned int *buffer)
{
    unsigned int *p = buffer - 1;

    *++p = 0xc0003b00;
    *++p = 0x300;
    *++p = 0xc0192b00;
    *++p = 0;
    p = WriteBlock(p, &lbl_8218D85C[9], 24);
    *++p = 0xc00a2b00;
    *++p = 1;
    p = WriteBlock(p, lbl_8218D85C, 9);
    *++p = 0x12180;
    *++p = 0x1000000e;
    *++p = 0;
    *++p = 0x22100;
    *++p = 0xffff;
    *++p = 0;
    *++p = 0;
    *++p = 0x2293;
    *++p = 0;
    *++p = 0x22204;
    *++p = 0x10000;
    *++p = 0x10000;
    *++p = 0x300;
    *++p = 0x2312;
    *++p = 0xffff;
    *++p = 0x200d;
    *++p = 0;
    *++p = 0x2200;
    *++p = 0;
    *++p = 0x2203;
    *++p = 0;
    *++p = 0x2208;
    *++p = 4;
    *++p = 0x2104;
    *++p = 0;
    *++p = 0x2280;
    *++p = 0x80008;
    *++p = 0x2302;
    *++p = 4;
    *++p = 0x22080;
    *++p = 0;
    *++p = 0;
    *++p = 0x100010;
    return p - buffer + 1;
}
