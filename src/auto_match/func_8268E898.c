extern unsigned char lbl_8200E1B0[];

typedef struct Sub_8268E898 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Sub_8268E898;

typedef struct Table_8268E898 {
    unsigned int bits;
    unsigned int size;
    unsigned int mask;
    Sub_8268E898 sub;
} Table_8268E898;

/* Index of the highest set bit, through a 256-entry byte table. */
static __forceinline unsigned char UpperBit_8268E898(unsigned int x)
{
    if (x & 0xffff0000) {
        return (x & 0xff000000) ? lbl_8200E1B0[x >> 24] + 24 : lbl_8200E1B0[(x >> 16) & 0xff] + 16;
    }
    return (x & 0xff00) ? lbl_8200E1B0[(x >> 8) & 0xff] + 8 : lbl_8200E1B0[x & 0xff];
}

static __forceinline void SubInit_8268E898(Sub_8268E898 *sub)
{
    Sub_8268E898 *self = sub;

    self->a = 0;
    self->b = 0;
    self->c = 0;
}

void fn_8268E898(Table_8268E898 *table, unsigned int capacity)
{
    unsigned char bits;
    unsigned int size;
    unsigned int *mask;

    bits = UpperBit_8268E898(capacity);
    table->bits = bits;
    size = 1u << bits;
    table->size = size;
    mask = &table->mask;
    *mask = size - 1;
    table->sub.a = 0;
    SubInit_8268E898(&table->sub);
}
