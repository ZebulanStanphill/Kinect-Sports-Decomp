struct BitSet_822B1860 {
    int pad0;
    unsigned int size;   /* 0x4 */
    unsigned char *bits; /* 0x8 */

    __forceinline bool IsSet(unsigned int bit) const
    {
        unsigned char mask = (unsigned char)(1 << (bit & 7));
        return (bits[bit >> 3] & mask) != 0;
    }

    __forceinline void Set(unsigned int bit)
    {
        unsigned char mask = (unsigned char)(1 << (bit & 7));
        bits[bit >> 3] |= mask;
    }
};

struct Obj_822B1860 {
    char pad[0xf4];
    BitSet_822B1860 *flags; /* 0xf4 */
};

extern "C" {
int fn_822B17A8(Obj_822B1860 *obj, int id, int arg);
int fn_8255B740(Obj_822B1860 *obj, unsigned int idx);
}

extern "C" void fn_822B1860(Obj_822B1860 *obj, unsigned int count)
{
    unsigned int i;

    for (i = 1; i <= count; i++) {
        int id = 0;
        unsigned int bit = 0;

        switch (i) {
        case 1:
            id = 5;
            bit = 0x37;
            break;
        case 2:
            id = 6;
            bit = 0x38;
            break;
        case 3:
            id = 7;
            bit = 0x39;
            break;
        case 4:
            id = 8;
            bit = 0x3a;
            break;
        case 5:
            id = 9;
            bit = 0x3b;
            break;
        }
        fn_822B17A8(obj, id, 1);
        if (!obj->flags->IsSet(bit)) {
            fn_8255B740(obj, bit - 0x36);
            obj->flags->Set(bit);
        }
    }
}
