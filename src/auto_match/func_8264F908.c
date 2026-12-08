typedef unsigned int uint;

extern uint *fn_82645110(char *dev);

void fn_8264F908(char *dev, int count, uint *src)
{
    uint *p;
    uint v;

    p = *(uint **)(dev + 0x30);
    if (p > *(uint **)(dev + 0x38)) {
        p = fn_82645110(dev);
    }
    *++p = *(uint *)(dev + 0x325c) | 0xc0062d00;
    *++p = (count * 6 & 0x7ffU) | 0x10000;
    *++p = src[0];
    v = src[1];
    *++p = (((v >> 20) + 0x200 & 0x1000) + (v & 0x1ffff000)) | (v & 0xfff);
    *++p = src[2];
    *++p = src[3];
    *++p = src[4];
    v = src[5];
    *++p = (((v >> 20) + 0x200 & 0x1000) + (v & 0x1ffff000)) | (v & 0xfff);
    *(uint **)(dev + 0x30) = p;
}
