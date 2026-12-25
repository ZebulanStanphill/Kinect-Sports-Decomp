struct BitSet_8225B538 {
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

struct SetInfo_8225B538 {
    unsigned int count; /* 0x0 */
    int *table;         /* 0x4 */
};

struct SetTable_8225B538 {
    int pad0[3];
    SetInfo_8225B538 sets[1]; /* 0xc */
};

struct Owner_8225B538 {
    char pad0[0xf0];
    BitSet_8225B538 *sets[1]; /* 0xf0 */
};

extern "C" {
extern SetTable_8225B538 lbl_83265A2C;
BitSet_8225B538 *fn_825231B8(unsigned int bitCount);
void XMemSet(void *dst, int value, unsigned int size);
void XMemCpy(void *dst, const void *src, unsigned int size);
void fn_82522ED8(void *p);
}

extern "C" unsigned int fn_8225B538(Owner_8225B538 *self, int kind, void *out)
{
    unsigned int bytes = (lbl_83265A2C.sets[kind].count + 7) >> 3;
    BitSet_8225B538 *copy = fn_825231B8(bytes << 3);
    BitSet_8225B538 *source = self->sets[kind];
    unsigned int i;

    XMemSet(copy->bits, 0, copy->size);
    for (i = 1; i < lbl_83265A2C.sets[kind].count; i++) {
        if (source->IsSet(i)) {
            copy->Set(i);
        }
    }
    XMemCpy(out, copy->bits, bytes);
    fn_82522ED8(copy);
    return bytes;
}
