extern double fn_82F65E20(double);
extern const unsigned char lbl_8208ED4C[];

typedef struct {
    unsigned char pad0[0xc];
    unsigned int f00c;
    unsigned char pad10[0x22 - 0x10];
    unsigned short f022;
    unsigned char pad24[0x3c - 0x24];
    int f03c;
    unsigned int f040;
    unsigned int f044;
    unsigned char pad48[0x50 - 0x48];
    int f050;
    unsigned int f054;
    unsigned int f058;
    unsigned char pad5c[0x64 - 0x5c];
    unsigned int f064;
    unsigned int f068;
    unsigned char pad6c[2];
    unsigned short f06e;
    unsigned int f070;
    unsigned int f074;
    unsigned char pad78[0xb0 - 0x78];
    int f0b0;
    unsigned char padb4[0x100 - 0xb4];
    unsigned int f100;
    unsigned char pad104[0x1bc - 0x104];
    int f1bc;
    int f1c0;
    int f1c4;
    int f1c8;
    int f1cc;
    unsigned char pad1d0[0x264 - 0x1d0];
    unsigned int f264;
    unsigned int f268;
    unsigned int f26c;
    unsigned char pad270[0x334 - 0x270];
    unsigned int f334;
} Ctx_82A69210;

int fn_82A69210(Ctx_82A69210 *c, int p2, unsigned int p3, unsigned int p4, int p5, unsigned short p6,
                unsigned int p7, unsigned short p8, unsigned int p9, unsigned int p10, int p11,
                unsigned short p12, unsigned short p13, int p14, unsigned int p15, unsigned short *p16)
{
    int hr = 0;
    unsigned short u16 = (p16 != 0) ? *p16 : 0;
    unsigned int u3;
    unsigned int mask;
    int u9;
    unsigned int k = 0;
    unsigned short bad;

    c->f058 = p7;
    c->f334 = p3;
    c->f100 = p4;
    c->f022 = p6;
    c->f064 = p15;
    c->f068 = p9;
    c->f054 = p10;
    c->f03c = p2;
    c->f050 = p5;
    c->f06e = p8;
    mask = (1 << (p8 - 1)) - 1;
    c->f074 = mask;
    c->f070 = ~mask;
    u3 = (unsigned int)(p11 << 3);
    c->f00c = u3;
    c->f040 = p12;
    c->f044 = p13;
    u9 = (int)u3 >> 3;
    c->f26c = u9;

    while ((c->f26c >> k) > 1) {
        k++;
    }
    c->f264 = k + 1;

    k = 0;
    while ((c->f00c >> k) > 1) {
        k++;
    }
    c->f268 = k + 1;

    if (c->f0b0 == 1) {
        bad = (unsigned short)~0x80;
    } else {
        bad = (unsigned short)~0x28a;
        if (p2 > 2) {
            bad = (unsigned short)~0x38a;
        }
    }

    if ((bad & u16) == 0 && lbl_8208ED4C[u16 & 0xf] != 0) {
        if ((u16 & 10) == 10) {
            u16 &= ~10;
        }
        c->f1c4 = p5;
        c->f1c8 = 0;
        if (u16 & 2) {
            c->f1c8 = 1;
            c->f1c4 = p5 >> 1;
        } else if (u16 & 8) {
            c->f1c8 = -1;
            c->f1c4 = p5 << 1;
        } else if (p14 != p5) {
            double d1 = fn_82F65E20((double)p5 / (double)p14);
            double d2 = fn_82F65E20(2.0);
            float f = (float)(d1 / d2);
            int shift;
            if (f < 0.0f) {
                shift = (int)(f - 0.5f);
            } else {
                shift = (int)(f + 0.5f);
            }
            c->f1c8 = shift;
            if (shift > 0) {
                c->f1c4 = c->f050 >> shift;
            } else {
                c->f1c4 = c->f050 << -shift;
            }
        }

        c->f1bc = 0;
        c->f1c0 = 0;
        c->f1cc = 0;
        if (c->f1c8 < 0) {
            c->f1c0 = 1;
            c->f1c8 = -c->f1c8;
        } else if (c->f1c8 > 0) {
            c->f1bc = 1;
            if (c->f03c > 2 && c->f0b0 == 0) {
                c->f1cc = 1;
            }
        }
    } else {
        hr = (int)0x80040000;
    }
    return hr;
}
