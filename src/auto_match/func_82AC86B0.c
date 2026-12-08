typedef struct Obj_82AC86B0 {
    unsigned int pad0;
    unsigned int pad4;
    unsigned int flags;
} Obj_82AC86B0;

static __forceinline unsigned char InRange_82AC86B0(unsigned int v, unsigned int lo, unsigned int hi)
{
    return lo <= v && v <= hi;
}

int fn_82AC86B0(Obj_82AC86B0 *p)
{
    unsigned int t = (p->flags >> 7) & 0x7f;

    if (!InRange_82AC86B0(t, 1, 0x52)) {
        if (t == 0x60) {
            return 3;
        }
        if (InRange_82AC86B0(t, 0x60, 0x66)) {
            return 2;
        }
        if (InRange_82AC86B0(t, 0x53, 0x5f) || t == 0x6a) {
            return 4;
        }
        if (t != 0x6e) {
            return 0;
        }
    }
    return 1;
}
