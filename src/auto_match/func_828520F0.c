/* Marks the groups of four shader constants that cover constants [start, start + count) dirty (bit
   63 - n for group n of the 64-bit mask at +0x0) and returns the address of constant start
   (16-byte constants at +0x780). */
typedef struct Constant_828520F0 {
    float v[4];
} Constant_828520F0;

typedef struct Device_828520F0 {
    unsigned __int64 dirty; /* 0x0 */
    char pad1[0x780 - 8];
    Constant_828520F0 constants[1]; /* 0x780 */
} Device_828520F0;

void fn_828520F0(Device_828520F0 *dev, unsigned int start, Constant_828520F0 **out, unsigned int count)
{
    unsigned int first = start >> 2;
    unsigned int last = (start + count - 1) >> 2;

    dev->dirty |= (unsigned __int64)((__int64)0x8000000000000000ULL >> (last - first)) >> first;
    *out = &dev->constants[start];
}
