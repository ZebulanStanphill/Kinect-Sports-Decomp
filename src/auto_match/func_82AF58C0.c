extern unsigned char fn_82ABE2E0(void *);

typedef struct {
    unsigned int pad0 : 6;
    unsigned int a : 1;
    unsigned int pad1 : 11;
    unsigned int kind : 7;
    unsigned int pad2 : 1;
    unsigned int b : 1;
    unsigned int pad3 : 5;
} Bits_82AF58C0;

typedef struct {
    int pad[2];
    Bits_82AF58C0 bits;
} Rec_82AF58C0;

static __forceinline unsigned char InRange(unsigned int k)
{
    unsigned char inRange;

    if (k >= 1 && k <= 0x66) {
        inRange = 1;
    } else {
        inRange = 0;
    }
    return inRange;
}

static __forceinline unsigned char IsSpecial(unsigned int k)
{
    unsigned char special;

    if (k == 0x61 || k == 0x63 || k == 0x64) {
        special = 1;
    } else {
        special = 0;
    }
    return special;
}

unsigned char fn_82AF58C0(void *unused, Rec_82AF58C0 *r)
{
    unsigned int k;

    return (unsigned char)r->bits.a != 0 || (unsigned char)r->bits.b != 0 || !InRange(k = r->bits.kind) ||
           fn_82ABE2E0(r) != 0 || k == 0x60 || IsSpecial(k);
}
