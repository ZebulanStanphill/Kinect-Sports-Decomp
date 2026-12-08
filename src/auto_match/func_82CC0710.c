extern short *fn_82C562F0(int size, int count, char *tag);
extern int fn_830C6378(int lo, int v, int hi);
extern char lbl_82196582[];

#define I32(o) (*(int *)(p + (o)))

int fn_82CC0710(char *p, int n)
{
    short **tab;
    int idx;
    int size;
    short *t;
    short *buf;
    short *mid;
    short *t0;
    short *t1;
    short *t2;
    int i;
    int m;
    int a;
    int b;
    short c;
    short d;

    tab = (short **)p;
    idx = n * 2 + I32(0x54c8);
    size = I32(0x6070) + 8;
    t = tab[idx + 0x2c95];
    if (t != 0) {
        *(short **)(p + 0xb2d4) = t;
        *(short **)(p + 0xb2d8) = tab[idx + 0x2c9d];
        return 0;
    }
    buf = fn_82C562F0(size, 0x400, lbl_82196582);
    tab[idx + 0x2c95] = buf;
    if (buf == 0) {
        return -9;
    }
    mid = buf + 0x100;
    for (i = 0; i < 0x100; i++) {
        if (i < I32(0x553c)) {
            m = I32(0x554c) * i;
            a = m >> 8;
            b = -m >> 8;
        } else {
            m = I32(0x5550) * i;
            a = (m >> 8) + I32(0x5544);
            b = (-m >> 8) + ~I32(0x5544) + 1;
        }
        c = (short)fn_830C6378(-I32(0x1a4), a, I32(0x1a4) - 1);
        d = (short)fn_830C6378(-I32(0x1a4), b, I32(0x1a4) - 1);
        mid[i] = c;
        mid[-i] = d;
    }
    mid[-0x100] = (short)fn_830C6378(-I32(0x1a4), -0x100, I32(0x1a4) - 1);

    buf = fn_82C562F0(size, 0x300, lbl_82196582);
    tab[idx + 0x2c9d] = buf;
    if (buf == 0) {
        return -9;
    }
    t0 = buf + 0x40;
    t1 = buf + 0xc0;
    t2 = buf + 0x140;
    for (i = 0; i < 0x40; i++) {
        if (i < I32(0x5540)) {
            m = I32(0x554c) * i;
            a = (m >> 7) & ~1;
            b = (-m >> 7) & ~1;
        } else {
            m = I32(0x5550) * i;
            a = ((m >> 7) & ~1) + I32(0x5548) * 2;
            b = (~I32(0x5548) + 1) * 2 + ((-m >> 7) & ~1);
        }
        t0[i] = (short)fn_830C6378(-I32(0x1a8), a, I32(0x1a8) - 2);
        t0[-i] = (short)fn_830C6378(-I32(0x1a8), b, I32(0x1a8) - 2);
        t1[i] = (short)fn_830C6378(1 - I32(0x1a8), a + 1, I32(0x1a8) - 1);
        t1[-i] = (short)fn_830C6378(1 - I32(0x1a8), b + 1, I32(0x1a8) - 1);
        t2[i] = (short)fn_830C6378(1 - I32(0x1a8), a - 1, I32(0x1a8) - 1);
        t2[-i] = (short)fn_830C6378(1 - I32(0x1a8), b - 1, I32(0x1a8) - 1);
    }
    t0[-0x40] = (short)fn_830C6378(-I32(0x1a8), -0x80, I32(0x1a8) - 2);
    t1[-0x40] = (short)fn_830C6378(1 - I32(0x1a8), -0x7f, I32(0x1a8) - 1);
    t2[-0x40] = (short)fn_830C6378(1 - I32(0x1a8), -0x81, I32(0x1a8) - 1);
    *(short **)(p + 0xb2d4) = tab[idx + 0x2c95];
    *(short **)(p + 0xb2d8) = tab[idx + 0x2c9d];
    return 0;
}
