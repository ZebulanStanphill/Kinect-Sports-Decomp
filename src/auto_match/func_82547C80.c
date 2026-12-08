typedef struct Grid_82547C80 {
    int pad0;
    unsigned char nibbles[2][0x20]; /* 0x4 */
    int dirty[2];                   /* 0x44 */
} Grid_82547C80;

void fn_82547C80(Grid_82547C80 *self, unsigned char cell, unsigned char value)
{
    int shift = cell * 4 % 8;
    int i;
    for (i = 0; i < 2; i++) {
        unsigned char *p = &self->nibbles[i][cell * 4 / 8];
        *p = (*p & ~(0xf << (cell * 4 % 8))) | (value << shift);
        self->dirty[i] = 1;
    }
}
