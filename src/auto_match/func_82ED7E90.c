typedef struct Block_82ED7E90 {
    unsigned int flags : 8, mode : 2, data : 22;
    int cbp[6];
    char pad[0x114 - 0x1c];
} Block_82ED7E90;

typedef struct Encoder_82ED7E90 {
    char pad[0x2d0];
    unsigned int width;
    char pad2d4[0x1e54 - 0x2d4];
    Block_82ED7E90 *blocks;
} Encoder_82ED7E90;

extern void fn_82F2B558(Encoder_82ED7E90 *, const int *, const short *, const short *, int *, int *, int *,
                        int *, int *, int *, int *, int *, int, int, Block_82ED7E90 *);

void fn_82ED7E90(Encoder_82ED7E90 *self, unsigned int first, unsigned int end, unsigned int offset,
                 const short *coeffs, const short *counts, int *chroma0, int *chroma1, int *chroma2,
                 int *luma0, int *luma1, int *luma2, int *dc0, int *dc1, unsigned int *cost, int table0,
                 int table1)
{
    Block_82ED7E90 *block = self->blocks + offset;
    unsigned int y, x;
    for (y = first; y < end; y++) {
        for (x = 0; x < self->width; x++) {
            int c0 = 0, c1 = 0, c2 = 0, l0 = 0, l1 = 0, l2 = 0;
            unsigned int a, b, c;
            int coded;
            const int *flags = block->cbp;
            coded = flags[0] | flags[1] | flags[2] | flags[3];
            coded |= flags[4] | flags[5];
            fn_82F2B558(self, flags, coeffs, counts, &c0, &c1, &c2, &l0, &l1, &l2, dc0, dc1, table0, table1,
                        block);
            *chroma0 += c0;
            *chroma1 += c1;
            *chroma2 += c2;
            *luma0 += l0;
            *luma2 += l2;
            *luma1 += l1;
            a = c0 + l0;
            c = l2 + c2;
            b = l1 + c1;
            if (coded) {
                if (a <= b) {
                    if (a <= c) {
                        *cost += a + 1;
                        block->mode = 0;
                    } else {
                        *cost += c + 2;
                        block->mode = 2;
                    }
                } else if (b <= c) {
                    *cost += b + 2;
                    block->mode = 1;
                } else {
                    *cost += c + 2;
                    block->mode = 2;
                }
            } else
                block->mode = 0;
            block++;
            coeffs += 768;
            counts += 6;
        }
    }
}
