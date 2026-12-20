typedef struct N_8278B850 {
    char pad0[8];
    unsigned int f8;
    char pad1[0x10];
    unsigned int f1c;
    char pad2[8];
    unsigned char pad28 : 6;
    unsigned char x1 : 1;
    unsigned char x0 : 1;
    char pad3;
    unsigned short pad2a : 4;
    unsigned short fb : 1;
    unsigned short pad2b : 8;
    unsigned short fa : 1;
    unsigned short pad2c : 2;
} N_8278B850;

extern int fn_8268AE50(unsigned int, unsigned int);

static int cmpName(N_8278B850 *a, N_8278B850 *b)
{
    unsigned int y = (b->f8 & ~3U) + 8;
    unsigned int x = (a->f8 & ~3U) + 8;
    return fn_8268AE50(x, y);
}

unsigned char fn_8278B850(N_8278B850 *a, N_8278B850 *b)
{
    N_8278B850 *self = a;
    N_8278B850 *bCopy = b;
    int r;
    if (((unsigned char)self->fa != 0 && (unsigned char)bCopy->fa != 0 && cmpName(self, bCopy) == 0) ||
        ((unsigned char)self->fb != 0 && (unsigned char)bCopy->fb != 0 && self->f1c == bCopy->f1c)) {
        if (bCopy->x0 == self->x0 && bCopy->x1 == self->x1) {
            r = 1;
        } else {
            r = 0;
        }
    } else {
        r = 0;
    }
    return r;
}
