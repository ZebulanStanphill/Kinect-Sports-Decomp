typedef struct Obj_82AEFBB8 {
    unsigned int pad0;
    unsigned int pad4;
    unsigned int flags;
} Obj_82AEFBB8;

static __forceinline unsigned char InRange_82AEFBB8(unsigned int v, unsigned int lo, unsigned int hi)
{
    return v >= lo && v <= hi;
}

unsigned char fn_82AEFBB8(Obj_82AEFBB8 *p, unsigned int mask)
{
    unsigned int m = mask & 0x1e;
    unsigned int v = (p->flags >> 7) & 0x7f;

    if (InRange_82AEFBB8(v, 0x60, 0x66))
        return (m & ~0x10u) == 0;
    if (!InRange_82AEFBB8(v, 1, 0x52))
        return m == 0;
    return 1;
}
