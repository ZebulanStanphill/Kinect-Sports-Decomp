typedef struct Bits_82AF5548 {
    unsigned int hi : 15;
    unsigned int layout : 3;
    unsigned int format : 7;
    unsigned int lo : 7;
} Bits_82AF5548;

typedef struct Desc_82AF5548 {
    unsigned char pad[8];
    Bits_82AF5548 bits;
    unsigned char pad0c[0x20];
    int x2c;
    int x30;
} Desc_82AF5548;

extern unsigned char fn_82ABDBE8(int a, int b);

int fn_82AF5548(void *self, Desc_82AF5548 *desc, int flag)
{
    int result = 6;
    Bits_82AF5548 bits = desc->bits;
    int format = bits.format;
    switch (format) {
    case 3:
        if (bits.layout == 1 && fn_82ABDBE8(desc->x2c, desc->x30)) {
            goto zero;
        }
        break;
    case 100:
        goto done;
    case 0x6e:
    case 0x71:
    case 0x7c:
        goto zero;
    }
    switch (bits.layout) {
    case 2:
        result = flag ? 5 : 4;
        break;
    case 3:
        result = flag ? 3 : 1;
        break;
    case 4:
    zero:
        result = flag ? 2 : 0;
        break;
    }
done:
    return result;
}
