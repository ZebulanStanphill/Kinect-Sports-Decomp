typedef struct Dst_823A0BD0 {
    char pad[0x100];
    unsigned int *tab;
} Dst_823A0BD0;

typedef struct Obj_823A0BD0 {
    char pad[0x2c4];
    unsigned mode;
} Obj_823A0BD0;

static __forceinline int off_823A0BD0(unsigned mode)
{
    int r = 0;
    switch (mode) {
    case 0:
        r = 0;
        break;
    case 1:
        r = 0x66;
        break;
    case 2:
        r = 0x22;
        break;
    case 3:
        r = 0x44;
        break;
    }
    return r;
}

static __forceinline void set_823A0BD0(unsigned int *slot, unsigned int value)
{
    if (*slot != value)
        *slot = value;
}

void fn_823A0BD0(Obj_823A0BD0 *p, Dst_823A0BD0 *dst, int i, int j)
{
    unsigned start;
    unsigned k;
    unsigned end;
    int n;
    unsigned int *blk;

    n = 0;
    start = off_823A0BD0(p->mode) + 0x24c;
    end = off_823A0BD0(p->mode) + 0x26d;
    for (k = start; k <= end; k++) {
        set_823A0BD0(&dst->tab[k], ((unsigned int *)p)[(i * 2 + j) * 0x2c + n + 1]);
        n++;
    }
    blk = (unsigned int *)((char *)p + (i * 2 + j) * 0xb0);
    set_823A0BD0(&dst->tab[0x243], blk[0x24]);
    set_823A0BD0(&dst->tab[0x244], blk[0x25]);
    set_823A0BD0(&dst->tab[0x245], blk[0x26]);
    set_823A0BD0(&dst->tab[0x246], blk[0x27]);
    set_823A0BD0(&dst->tab[0x247], blk[0x28]);
    set_823A0BD0(&dst->tab[0x248], blk[0x29]);
    set_823A0BD0(&dst->tab[0x249], blk[0x2a]);
    set_823A0BD0(&dst->tab[0x24a], blk[0x2b]);
    set_823A0BD0(&dst->tab[0x24b], blk[0x2c]);
}
