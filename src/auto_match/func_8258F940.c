typedef struct Table_8258F940 {
    char pad0[0x34];
    unsigned int rows[32];
} Table_8258F940;

static void Allow(unsigned int *rows, unsigned int a, unsigned int b)
{
    int i;

    for (i = 0; i < 32; i++) {
        if ((1 << i) & a) {
            rows[i] |= b;
        }
        if ((1 << i) & b) {
            rows[i] |= a;
        }
    }
}

static void Forbid(unsigned int *rows, unsigned int a, unsigned int b)
{
    int i;

    for (i = 0; i < 32; i++) {
        if ((1 << i) & a) {
            rows[i] &= ~b;
        }
        if ((1 << i) & b) {
            rows[i] &= ~a;
        }
    }
}

void fn_8258F940(Table_8258F940 *t)
{
    unsigned int *rows = t->rows;

    Forbid(rows, 0xfffffffe, 0xfffffffe);
    Allow(rows, 1, 0xffefffff);
    Allow(rows, 0xffefffff, 1);
    Forbid(rows, 0x100000, 0xfffffffe);
    t->rows[7] |= 2;
    t->rows[8] = (t->rows[8] & 0xffffcfff) | 0x8c32;
    t->rows[6] |= 0x400;
    t->rows[21] |= 0x182e;
    t->rows[16] |= 0x101e;
    t->rows[9] = (t->rows[9] & 0xffffdfff) | 0x102e;
    t->rows[0] &= 0xfffbffff;
    t->rows[12] = (t->rows[12] & 0xfff9ceff) | 0x210e3e;
    t->rows[13] = (t->rows[13] & 0xfff9cceb) | 0x2a;
    t->rows[15] |= 0x40d34;
    t->rows[18] = (t->rows[18] & 0xfff9cbe8) | 0x88828;
    t->rows[2] = (t->rows[2] & 0xfffbdfff) | 0x2b9e3e;
    t->rows[1] = (t->rows[1] & 0xfffbffff) | 0x2b3b8c;
    t->rows[5] = (t->rows[5] & 0xffffffdf) | 0x2ebf0c;
    t->rows[4] = (t->rows[4] & 0xfffbdfff) | 0xb9d1c;
    t->rows[3] |= 0x2d3e3e;
    t->rows[11] |= 0x2c9d3e;
    t->rows[10] = (t->rows[10] & 0xfffbffff) | 0xa997c;
    t->rows[19] |= 0x60c3e;
    t->rows[17] = (t->rows[17] & 0xfffbcfff) | 0x80436;
}
