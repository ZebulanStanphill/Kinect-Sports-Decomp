extern void *memcpy(void *, const void *, unsigned int);
long _InterlockedExchange(long volatile *, long);

typedef struct Shaders_82657578 {
    unsigned int vs[0x3c / 4];
    char pad3c[0x1ec - 0x3c];
    unsigned int ps0[0x20d];
    char pad0[0xa44 - (0x1ec + 0x20d * 4)];
    unsigned int ps1[0x3a5];
    char pad1[0x1914 - (0xa44 + 0x3a5 * 4)];
    unsigned int ps2[0xd2];
} Shaders_82657578;

typedef struct Src_82657578 {
    char pad0[0x1c];
    unsigned int f1c;
    unsigned int f20;
    unsigned int f24;
    unsigned int f28;
    unsigned int f2c;
    unsigned int f30;
} Src_82657578;

typedef struct Sub_82657578 {
    unsigned int *bufs[2];    /* 0x0, 0x4 */
    unsigned int f8;          /* 0x8 */
    unsigned short fc;        /* 0xc */
    unsigned short fe;        /* 0xe */
    unsigned int f10;         /* 0x10 */
    unsigned int handles[64]; /* 0x14 .. 0x113 */
    char pad114[0x48];
    unsigned int f15c;   /* 0x15c */
    unsigned int f160;   /* 0x160 */
    unsigned int f164;   /* 0x164 */
    unsigned int f168;   /* 0x168 */
    unsigned int f16c;   /* 0x16c */
    unsigned int f170;   /* 0x170 */
    unsigned short f174; /* 0x174 */
    unsigned short pad176;
    unsigned int f178;       /* 0x178 */
    unsigned int f17c;       /* 0x17c */
    unsigned int f180;       /* 0x180 */
    unsigned int f184;       /* 0x184 */
    unsigned int f188[0x30]; /* 0x188 .. 0x247 (0xc0 bytes) */
    unsigned int f248;       /* 0x248 */
    unsigned int f24c;       /* 0x24c */
    void *f250;              /* 0x250 */
    unsigned int flagsA : 2; /* 0x254 bits 30..31 */
    unsigned int flagsB : 2; /* 0x254 bits 28..29 */
    unsigned int flagsC : 2; /* 0x254 bits 26..27 */
    unsigned int index : 6;  /* 0x254 bits 20..25 */
    unsigned int rest254 : 20;
    unsigned char f258; /* 0x258 */
    char pad259[3];
    int mode : 3; /* 0x25c bits 29..31 */
    int rest25c : 29;
    unsigned char f260; /* 0x260 */
} Sub_82657578;

typedef struct Dev_82657578 {
    char pad0[0x10];
    unsigned __int64 dirty0; /* 0x10 */
    unsigned __int64 dirty1; /* 0x18 */
    unsigned __int64 dirty2; /* 0x20 */
    unsigned __int64 mask0;  /* 0x28 */
    unsigned int *ringCur;   /* 0x30 */
    unsigned int pad34;
    unsigned int *ringEnd; /* 0x38 */
    char pad3c[0x2844];
    unsigned int regs2000[16]; /* 0x2880 (0x2898 is [6]) */
    char pad28c0[0xc];
    unsigned int regs2100[21]; /* 0x28cc */
    unsigned int regs2180[5];  /* 0x2920 */
    unsigned int regs2200[3];  /* 0x2934 */
    unsigned int f2940;        /* 0x2940 */
    char pad2944[0x20];
    unsigned int regs2280[21]; /* 0x2964 */
    unsigned int regs2300[38]; /* 0x29b8 */
    char pad2a50[0x4c];
    unsigned int f2a9c; /* 0x2a9c */
    char pad2aa0[0x10];
    unsigned int f2ab0; /* 0x2ab0 */
    char pad2ab4[0xadc];
    unsigned int f3590; /* 0x3590 */
    char pad3594[0xdc];
    char f3670[0x38]; /* 0x3670 */
    char pad36a8[0x2574];
    Sub_82657578 sub; /* 0x5c1c */
} Dev_82657578;

extern Shaders_82657578 lbl_8218AD04;
extern volatile long lbl_831E79A4; /* volatile required by _InterlockedExchange */

extern void fn_82631C78(Dev_82657578 *, int, int, int);
extern unsigned __int64 fn_826417C8(Dev_82657578 *, unsigned __int64, unsigned int);
extern void fn_82641B60(Dev_82657578 *, unsigned __int64, int, unsigned int *);
extern unsigned int *fn_82643A48(Dev_82657578 *, unsigned int);
extern unsigned int *fn_82645110(Dev_82657578 *);
extern void fn_82645740(unsigned int);
extern void fn_8264DA70(void *, void *, int);
extern void fn_8264DB08(void *, void *, int);
extern void fn_82656D40(Sub_82657578 *, unsigned int);
extern void fn_82A1E650(unsigned int, int);
extern void fn_82A29FE0(unsigned int, unsigned int *, unsigned int, unsigned int *, unsigned int *);

static __forceinline void SetDirty_82657578(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

static __forceinline unsigned int virtToPhys_82657578(unsigned int addr)
{
    return (((addr >> 20) + 0x200) & 0x1000) + (addr & 0x1fffffff);
}

void fn_82657578(Dev_82657578 *dev, Src_82657578 *src)
{
    Sub_82657578 *sub = &dev->sub;
    unsigned int outBytes;
    unsigned int shaderSize;
    const void *shaderPtr;
    unsigned int shaderReg;
    unsigned int *regs188;
    unsigned int flags254;
    int mode;
    unsigned int *baseBuf;
    unsigned int b0;
    unsigned int b1;
    unsigned int curAddr;
    unsigned int prevAddr;
    unsigned int nextAddr;
    unsigned int delta;
    unsigned int *hdr;
    unsigned int rem;
    unsigned int off;
    unsigned int fence;
    unsigned int oldFence;
    char *dst;
    unsigned int totalBytes;

    fn_82631C78(dev, 0, 0x70, 0x10);

    if (dev->dirty0 != 0) {
        if ((dev->mask0 & dev->dirty0) != 0) {
            dev->dirty0 = fn_826417C8(dev, dev->dirty0, dev->f2940);
        }
        if ((dev->dirty0 & 0xfffULL) != 0) {
            fn_82641B60(dev, dev->dirty0 << 52, 0x2200, dev->regs2200);
            dev->dirty0 &= ~0xfffULL;
        }
        if ((dev->dirty0 & 0x1f000ULL) != 0) {
            fn_82641B60(dev, (dev->dirty0 & 0x1f000ULL) << 47, 0x2180, dev->regs2180);
            dev->dirty0 &= ~0x1f000ULL;
        }
        if ((dev->dirty0 & 0x03fffc0000000000ULL) != 0) {
            fn_82641B60(dev, (dev->dirty0 & 0x03fffc0000000000ULL) << 6, 0x2000, dev->regs2000);
            dev->dirty0 &= ~0x03fffc0000000000ULL;
        }
        if ((dev->dirty0 & 0x000003ffffe00000ULL) != 0) {
            fn_82641B60(dev, (dev->dirty0 & 0x000003ffffe00000ULL) << 22, 0x2100, dev->regs2100);
            dev->dirty0 &= ~0x000003ffffe00000ULL;
        }
    }
    if (dev->dirty1 != 0) {
        if ((dev->dirty1 & 0x007ffffc00000000ULL) != 0) {
            fn_82641B60(dev, (dev->dirty1 & 0x007ffffc00000000ULL) << 9, 0x2280, dev->regs2280);
            dev->dirty1 &= ~0x007ffffc00000000ULL;
        }
    }
    if (dev->dirty2 != 0) {
        if ((dev->dirty2 & 0x0000003fffffffffULL) != 0) {
            fn_82641B60(dev, dev->dirty2 << 26, 0x2300, dev->regs2300);
            dev->dirty2 &= ~0x0000003fffffffffULL;
        }
    }

    mode = sub->mode;
    if (mode == 0) {
        shaderPtr = lbl_8218AD04.ps0;
        shaderSize = 0x20d;
        shaderReg = 0x07000015;
    } else if (mode == 1) {
        shaderPtr = lbl_8218AD04.ps1;
        shaderSize = 0x3a5;
        shaderReg = 0x07000013;
    } else if (mode == 2) {
        shaderPtr = lbl_8218AD04.ps2;
        shaderSize = 0xd2;
        shaderReg = 0x0700000f;
    }

    {
        unsigned int *p = fn_82643A48(dev, shaderSize + 5);
        *++p = 0xc0003b00;
        *++p = 0x300;
        *++p = 0xc0002b00 | (((shaderSize + 1) << 16) & 0x3fff0000);
        *++p = 0;
        *++p = shaderSize & 0x3fff;
        memcpy(p + 1, shaderPtr, shaderSize * 4);
        p += shaderSize;
        dev->ringCur = p;
    }
    {
        unsigned int *p = dev->ringCur;
        if (p > dev->ringEnd) {
            p = fn_82645110(dev);
        }
        *++p = 0xc0102b00;
        *++p = 1;
        *++p = 0xf;
        memcpy(p + 1, lbl_8218AD04.vs, 0x3c);
        p += 0xf;
        *++p = 0x00012180;
        *++p = shaderReg | 0x10000000;
        *++p = 0;
        dev->ringCur = p;
    }
    {
        unsigned int *p = dev->ringCur;
        if (p > dev->ringEnd) {
            p = fn_82645110(dev);
        }
        *++p = 0x00022100;
        *++p = 0x0000ffff;
        *++p = 0;
        *++p = 0;
        *++p = 0x00002293;
        *++p = 0;
        *++p = 0x00022204;
        *++p = 0x00010000;
        *++p = 0x00010000;
        *++p = 0x00000300;
        *++p = 0x00002312;
        *++p = 0x0000ffff;
        *++p = 0x0000200d;
        *++p = 0;
        *++p = 0x00002200;
        *++p = 0;
        dev->ringCur = p;
    }

    regs188 = sub->f188;
    {
        unsigned int *p = dev->ringCur;
        if (p > dev->ringEnd) {
            p = fn_82645110(dev);
        }
        *++p = 0x00054800;
        *++p = ((sub->f174 & 0x7fe0) << 17) | (src->f1c & 0x3fc) | 0x80004802;
        *++p = virtToPhys_82657578(src->f20);
        *++p = src->f24;
        *++p = (src->f28 & 0x8007ffff) | 0x01000000;
        *++p = src->f2c;
        *++p = src->f30;
        dev->ringCur = p;
    }

    flags254 = sub->flagsA;
    baseBuf = sub->bufs[sub->f248 & 1];
    b0 = flags254 & 1;
    b1 = (flags254 >> 1) & 1;
    curAddr = (unsigned int)baseBuf + (((b0 * 0x38) + 0x20f) & ~0x1ff) + b1 * 0x600;
    mode = sub->mode;
    if (mode == 0 || mode == 1 || mode == 2) {
        unsigned int r2;
        if (mode == 0 || mode == 1) {
            r2 = (regs188[2] & 0xc0f8) | 0x4b000600;
        } else {
            r2 = (regs188[2] & 0xc0f8) | 0x4b000a00;
        }
        regs188[2] = r2;
        regs188[0] = 0x40000000 | ((virtToPhys_82657578(curAddr) >> 2) & 0x3fffffff);
        regs188[1] = 0x4b000000;
        regs188[3] = (sub->f184 & 0x007fffff) | 0x4b000000;
    }

    {
        unsigned int *p = fn_82643A48(dev, 0x31);
        *++p = 0x002f4000;
        memcpy(p + 1, regs188, 0xc0);
        dev->ringCur = p + 0x30;
    }

    if ((sub->f260 & 0x40) != 0) {
        fn_82A1E650(sub->f16c, -1);
    }

    nextAddr = curAddr + ((unsigned int)sub->fe << 9);
    prevAddr = (unsigned int)_InterlockedExchange(&lbl_831E79A4, (long)nextAddr);
    delta = (prevAddr - sub->f8) / 0x1800;
    if (delta >= 0xe) {
        delta = 0xe;
    }
    sub->f8 = nextAddr;

    hdr = sub->bufs[(sub->f248 - 1) & 1] - 1;
    dev->regs2000[6] = virtToPhys_82657578(curAddr);
    *++hdr = 0x9b58e71a;
    *++hdr = sub->flagsB;
    *++hdr = sub->f10;
    *++hdr = delta;

    {
        unsigned int *p = dev->ringCur;
        if (p > dev->ringEnd) {
            p = fn_82645110(dev);
        }
        *++p = 0x2006;
        *++p = 0;
        dev->ringCur = p;
    }
    dev->f3590++;

    rem = sub->f178;
    off = 0;
    for (;;) {
        unsigned int chunk;
        unsigned int *p = dev->ringCur;
        if (p > dev->ringEnd) {
            p = fn_82645110(dev);
        }
        *++p = 0x2102;
        *++p = off;
        chunk = rem;
        if (rem > 0xffff) {
            chunk = 0xfffe;
        }
        *++p = 0xc0003601;
        *++p = (chunk << 16) | 0x81;
        dev->ringCur = p;
        rem -= chunk;
        if (rem == 0) {
            break;
        }
        off += chunk;
    }

    dev->regs2000[6] = 0;
    {
        unsigned int *p = dev->ringCur;
        if (p > dev->ringEnd) {
            p = fn_82645110(dev);
        }
        *++p = 0x2006;
        *++p = 0;
        dev->ringCur = p;
    }
    dev->f3590--;

    {
        unsigned int *p = dev->ringCur;
        if (p > dev->ringEnd) {
            p = fn_82645110(dev);
        }
        *++p = 0xc0004600;
        *++p = 6;
        dev->ringCur = p;
    }

    SetDirty_82657578(&dev->dirty0, 0x8ULL);
    SetDirty_82657578(&dev->dirty0, 0x80000ULL);
    SetDirty_82657578(&dev->dirty0, 0x100000ULL);
    SetDirty_82657578(&dev->dirty1, 0xfe000000ULL);
    SetDirty_82657578(&dev->dirty0, 0x800ULL);
    SetDirty_82657578(&dev->dirty0, 0x100ULL);

    oldFence = sub->f24c;
    fence = dev->f2a9c;
    dev->f2ab0 = fence;
    fn_82645110(dev);
    sub->f24c = fence;

    fn_82631C78(dev, 0, 0, 0);
    fn_82631C78(dev, 0, 0, 0);

    sub->flagsB = flags254;
    dst = (char *)baseBuf + 0x10;
    if (b0 != 0) {
        memcpy(dst, dev->f3670, 0x38);
        dst += 0x38;
    }
    dst = (char *)baseBuf + (((unsigned int)(dst - (char *)baseBuf) + 0x1ff) & ~0x1ff);
    if ((flags254 & 2) != 0) {
        if ((sub->f258 & 0x80) != 0) {
            fn_8264DB08(sub->f250, sub->f250, 1);
        } else {
            fn_8264DA70(sub->f250, sub->f250, 1);
        }
        memcpy(dst, sub->f250, 0x600);
        dst += 0x600;
    }

    totalBytes = (delta * 0xc + sub->fc) << 9;
    sub->fc = (unsigned short)(((unsigned int)(dst - (char *)sub->bufs[sub->f248 & 1]) >> 9) + sub->fe);
    sub->flagsC |= flags254;
    sub->flagsA = 0;
    if ((sub->f260 & 0x80) != 0) {
        sub->f168 = 0;
        sub->f164 = sub->f17c;
        fn_82645740(oldFence);
        fn_82A29FE0(sub->handles[sub->index], sub->bufs[(sub->f248 - 1) & 1], totalBytes, &outBytes,
                    &sub->f15c);
        sub->f260 |= 0x40;
        fn_82656D40(sub, totalBytes);
    }
    sub->f260 |= 0x80;
    sub->f248++;
}
