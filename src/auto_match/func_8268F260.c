extern unsigned int fn_8268F148(unsigned int *, unsigned int, unsigned int);
extern void fn_8268E938(unsigned int *, unsigned int, unsigned int, unsigned int);

unsigned int fn_8268F260(unsigned int *a, unsigned int size, unsigned int align, unsigned int *out)
{
    unsigned int min = a[1];
    unsigned int mask;
    unsigned int total;
    unsigned int blk;
    unsigned int res;
    unsigned int pad;

    if (size < min) {
        size = min;
    }
    if (align < min) {
        align = min;
    }
    mask = align - 1;
    total = (size + align - 1) & ~mask;
    blk = fn_8268F148(a, total >> a[0], mask);
    if (blk != 0) {
        res = (mask + blk) & ~mask;
        for (pad = res - blk; pad != 0 && pad < 0x40; pad = mask + 1 + pad) {
            res = mask + 1 + res;
        }
        *out = *(unsigned int *)(blk + 0x20);
        fn_8268E938(a, blk, res, total);
        return res;
    }
    return 0;
}
