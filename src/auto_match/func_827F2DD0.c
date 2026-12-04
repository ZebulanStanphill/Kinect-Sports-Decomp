typedef struct Obj_827F2DD0 {
    unsigned char pad[0x51];
    unsigned char a[1];
    unsigned char b[1];
    unsigned char bit;
} Obj_827F2DD0;

extern void fn_827F2C38(Obj_827F2DD0 *p);

static __forceinline void ClearBit(unsigned char *bits, unsigned char index)
{
    unsigned int word = index >> 3;
    unsigned char mask = ~(1 << (index & 7));
    bits[word] &= mask;
}

void fn_827F2DD0(Obj_827F2DD0 *p)
{
    fn_827F2C38(p);
    ClearBit(p->a, p->bit);
    ClearBit(p->b, p->bit);
}
