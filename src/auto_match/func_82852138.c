/* Marks the groups of four shader constants that cover constants [start, start + count) dirty (bit
   63 - n for group n of the 64-bit mask at +0x8) and returns the address of constant start
   (16-byte constants at +0x1780). */
typedef struct Constant_82852138 {
    float v[4];
} Constant_82852138;

typedef struct Device_82852138 {
    char pad0[0x8];
    unsigned __int64 dirty; /* 0x8 */
    char pad1[0x1780 - 0x8 - 8];
    Constant_82852138 constants[1]; /* 0x1780 */
} Device_82852138;

void fn_82852138(Device_82852138 *dev, unsigned int start, Constant_82852138 **out, unsigned int count)
{
    unsigned int first = start >> 2;
    unsigned int last = (start + count - 1) >> 2;

    dev->dirty |= (unsigned __int64)((__int64)0x8000000000000000ULL >> (last - first)) >> first;
    *out = &dev->constants[start];
}
