extern unsigned int fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(unsigned int memory, unsigned int flags);
extern void fn_8263BFD0(int type, int a, int b, int c, int d, int flags, int e, int mode, int zero1,
                        int zero2, int zero3, unsigned int object, unsigned int *size,
                        unsigned int *extraSize);

unsigned int fn_8263C7F0(int a, int b, int c, int d, int flags, int e, int unused, int type)
{
    unsigned int extra = 0;
    unsigned int object = fn_8265C940(0x34, 0x64800000);
    unsigned int data;
    unsigned int size;
    unsigned int extraSize;
    unsigned int attributes;

    if (object == 0) {
        return 0;
    }
    fn_8263BFD0(type, a, b, c, d, flags, e, 2, 0, 0, 0, object, &size, &extraSize);
    {
        unsigned int readOnly = (~(unsigned int)flags >> 2) & 1;
        attributes = (readOnly + 2) * 0x10000000 | 0x8c800000;
    }
    data = fn_8265C940(size, attributes);
    if (data == 0) {
        fn_8265C990(object, 0x24800000);
        return 0;
    }
    if (extraSize != 0) {
        extra = fn_8265C940(extraSize, attributes);
        if (extra == 0) {
            fn_8265C990(object, 0x24800000);
            fn_8265C990(data, 0xb1800000);
            return 0;
        }
    }
    *(unsigned int *)(object + 0x20) = (data & 0xfffff000) | (*(unsigned int *)(object + 0x20) & 0xfff);
    extra = (extra & 0xfffff000) | (*(unsigned int *)(object + 0x30) & 0xfff);
    *(unsigned int *)(object + 0x30) = extra;
    return object;
}
