typedef struct BitSet_8225B538 {
    int pad0;
    unsigned int size;   /* 0x4 */
    unsigned char *bits; /* 0x8 */
} BitSet_8225B538;

typedef struct SetInfo_8225B538 {
    unsigned int count; /* 0x0 */
    int *table;         /* 0x4 */
} SetInfo_8225B538;

typedef struct SetTable_8225B538 {
    int pad0[3];
    SetInfo_8225B538 sets[1]; /* 0xc */
} SetTable_8225B538;

typedef struct Owner_8225B538 {
    char pad0[0xf0];
    BitSet_8225B538 *sets[1]; /* 0xf0 */
} Owner_8225B538;

extern SetTable_8225B538 lbl_83265A2C;

extern BitSet_8225B538 *fn_825231B8(unsigned int bitCount);
extern void XMemSet(void *dst, int value, unsigned int size);
extern void XMemCpy(void *dst, const void *src, unsigned int size);
extern void fn_82522ED8(void *p);

unsigned int fn_8225B538(Owner_8225B538 *self, int kind, void *out)
{
    unsigned int bytes = (lbl_83265A2C.sets[kind].count + 7) >> 3;
    BitSet_8225B538 *copy = fn_825231B8(bytes << 3);
    BitSet_8225B538 *source = self->sets[kind];
    unsigned int i;
    unsigned int mask;

    XMemSet(copy->bits, 0, copy->size);
    for (i = 1; i < lbl_83265A2C.sets[kind].count; i++) {
        mask = (unsigned char)(1 << (i & 7));
        if (source->bits[i >> 3] & mask) {
            copy->bits[i >> 3] |= mask;
        }
    }
    XMemCpy(out, copy->bits, bytes);
    fn_82522ED8(copy);
    return bytes;
}
