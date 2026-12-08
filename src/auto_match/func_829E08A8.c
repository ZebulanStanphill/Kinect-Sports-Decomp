typedef struct Bits_829E08A8 {
    unsigned int a : 18;
    unsigned int b : 10;
    unsigned int c : 4;
    unsigned int d : 15;
    unsigned int e : 9;
    unsigned int f : 8;
} Bits_829E08A8;

typedef struct Owner_829E08A8 {
    unsigned char pad[0xe];
    unsigned short count;
} Owner_829E08A8;

extern unsigned int lbl_83217B80;
extern unsigned int lbl_83217B84;

int fn_829E08A8(Bits_829E08A8 *p, Owner_829E08A8 *o, unsigned int a,
                unsigned int b, unsigned int e)
{
    if (p->a > a) {
        a = p->a;
    }
    p->a = a;
    if (p->b > b) {
        b = p->b;
    }
    p->b = b;
    if (p->d == 0) {
        if ((lbl_83217B84 & 1) == 0) {
            p->d = 0x7fff;
            lbl_83217B84 |= 1;
            lbl_83217B80 = 0x7fff;
        }
        if (o->count > lbl_83217B80) {
            return 0x80004005;
        }
        p->d = o->count;
        o->count++;
    }
    p->e = e;
    p->c = 0;
    p->f = 1;
    return 0;
}
