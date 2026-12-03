/* Sets a sampler's filter state in its texture fetch constant (dwords 3 and 4)
   and marks the fetch constant dirty. The mip bits of dword 4 are then
   recomputed from dword 3 by an inline helper that finds the fetch constant
   again from the device and the index. */
typedef struct FetchConstant_82639528 {
    unsigned int dword[6];
} FetchConstant_82639528;

typedef struct Device_82639528 {
    char pad0[0x18];
    unsigned __int64 dirty; /* 0x18 */
    char pad20[0x2f44 - 0x20];
    unsigned char filterIndex[0x4e]; /* 0x2f44 */
    unsigned char mipFlags[0x20];    /* 0x2f92 */
} Device_82639528;

extern unsigned int lbl_821CC078[];

static __forceinline FetchConstant_82639528 *GetFetchConstant_82639528(Device_82639528 *dev,
                                                                       unsigned int index)
{
    return (FetchConstant_82639528 *)((char *)dev + (index + 0x30) * 0x18);
}

static __forceinline unsigned int MipBits_82639528(Device_82639528 *dev, unsigned int index)
{
    FetchConstant_82639528 *fc = GetFetchConstant_82639528(dev, index);
    unsigned int flags = dev->mipFlags[index];
    unsigned int mask = (flags >> 2) - 1;

    return (((((fc->dword[3] >> 1) & 0x7ff00000) | (fc->dword[3] & 0x80000)) >> 19) & mask) + (flags & ~mask);
}

void fn_82639528(Device_82639528 *dev, unsigned int index, unsigned int value)
{
    FetchConstant_82639528 *fc = GetFetchConstant_82639528(dev, index);
    unsigned int d4 = fc->dword[4];
    unsigned int d3 = fc->dword[3];
    unsigned int table = lbl_821CC078[dev->filterIndex[index]];
    unsigned int high = value >> 2;
    unsigned int filter;

    fc->dword[4] = (d4 & ~0x400) | ((high & 1) << 10);
    filter = ((table & ~((((d4 >> 11) & 1) | high) - 1)) << 6) | high | value;
    d3 = (d3 & ~0x00180000) | ((filter & 3) << 19);
    fc->dword[3] = (d3 & ~0x0e000000) | ((filter & 0x1c0) << 19);
    fc->dword[4] = (fc->dword[4] & ~3) | (MipBits_82639528(dev, index) & 3);
    dev->dirty |= 0x8000000000000000ULL >> (index + 0x20);
}
