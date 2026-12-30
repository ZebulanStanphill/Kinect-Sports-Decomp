typedef struct Device_8264FC60 {
    unsigned char pad00[0x10];
    unsigned __int64 dirty10;
    unsigned __int64 dirty18;
    unsigned __int64 dirty20;
    unsigned __int64 mask28;
    unsigned int *cmdPtr;
    unsigned int pad34;
    unsigned int *cmdLimit;
    unsigned char pad3c[0x2880 - 0x3c];
    unsigned char reg2880[0x4c];
    unsigned char reg28cc[0x54];
    unsigned char reg2920[0x14];
    unsigned char reg2934[0x0c];
    unsigned int f2940;
    unsigned char pad2944[0x20];
    unsigned char reg2964[0x54];
    unsigned char reg29b8[0x08];
    unsigned int f29c0;
    unsigned char pad29c4[0x2ac0 - 0x29c4];
    unsigned char f2ac0;
    unsigned char pad2ac1[0x3148 - 0x2ac1];
    void *rt[4];
    void *ds;
    unsigned char pad315c[0x558c - 0x315c];
    unsigned int f558c;
    unsigned int f5590;
    unsigned int f5594;
} Device_8264FC60;

typedef struct Surf_8264FC60 {
    unsigned __int64 q[6];
} Surf_8264FC60;

typedef struct Tex_8264FC60 {
    unsigned __int64 q[6];
    unsigned int tail;
} Tex_8264FC60;

typedef struct Rect_8264FC60 {
    unsigned int x;
    unsigned int y;
    unsigned int w;
    unsigned int h;
} Rect_8264FC60;

extern unsigned char lbl_8218C960[];
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *memset(void *dst, int val, unsigned int size);
extern void fn_8263C2C8(unsigned int w, unsigned int h, unsigned int fmt, int a3, Rect_8264FC60 *r,
                        void *surf, void *a6, void *a7);
extern void fn_8262FE50(void *obj);
extern void fn_8262FEC8(void *obj);
extern void fn_8263A508(Device_8264FC60 *dev, void *ds);
extern void fn_8263A1B8(Device_8264FC60 *dev, unsigned int idx, void *rt);
extern unsigned __int64 fn_826417C8(Device_8264FC60 *dev, unsigned __int64 mask, unsigned int arg);
extern void fn_82641B60(Device_8264FC60 *dev, unsigned __int64 bits, unsigned int reg, void *data);
extern unsigned int *fn_82645110(Device_8264FC60 *dev);
extern unsigned int *fn_82643A48(Device_8264FC60 *dev, unsigned int words);
extern void fn_8264F830(Device_8264FC60 *dev, unsigned int reg, const void *data, unsigned int count);
extern void fn_8264FB08(Device_8264FC60 *dev);
extern void fn_8263BFD0(int a0, unsigned int w, unsigned int h, int a3, int a4, int a5, unsigned int fmt,
                        int a7, int a8, int a9, int a10, void *tex, void *a12, void *a13);
extern void fn_8264F908(Device_8264FC60 *dev, unsigned int slot, void *tex);
extern void fn_82647258(Device_8264FC60 *dev);
extern void fn_8263E9F0(Device_8264FC60 *dev, int a1, Rect_8264FC60 *r, int a3, int a4, void *tex, int a6,
                        int a7, float f0, int a8, int a9, int a10, int a11);
extern void fn_82645688(Device_8264FC60 *dev);

int fn_8264FC60(Device_8264FC60 *dev, unsigned int a1, unsigned int *a2, unsigned int a3, unsigned int w,
                unsigned int h)
{
    unsigned int tmp80;
    unsigned int tmp88;
    Rect_8264FC60 rect;
    float vsConsts[16];
    Tex_8264FC60 tex0;
    float psConsts[80];
    void *savedRt[4];
    Tex_8264FC60 tex1;
    Surf_8264FC60 surf;
    unsigned int aw = (w + 7) & ~7u;
    unsigned int ah = (h + 7) & ~7u;
    void *savedDs;
    unsigned int i;
    unsigned int old29c0;
    unsigned int *cmd;

    rect.x = 0;
    rect.y = 0;
    rect.w = 0;
    rect.h = 0;
    memset(&surf, 0, sizeof(surf));
    fn_8263C2C8(aw, ah, 0x28280106u, 0, &rect, &surf, &tmp88, &tmp80);

    savedDs = dev->ds;
    if (savedDs != 0) {
        fn_8262FE50(savedDs);
    }
    fn_8263A508(dev, 0);

    for (i = 0; i < 4; i++) {
        void *rt = dev->rt[i];
        if (rt != 0) {
            fn_8262FE50(rt);
        }
        savedRt[i] = rt;
        fn_8263A1B8(dev, i, &surf);
    }

    old29c0 = dev->f29c0;
    dev->f29c0 = old29c0 | 1;
    dev->dirty20 |= 0x800000000ULL;

    if (dev->dirty10 != 0) {
        if ((dev->mask28 & dev->dirty10) != 0) {
            dev->dirty10 = fn_826417C8(dev, dev->dirty10, dev->f2940);
        }
        if ((dev->dirty10 & 0xfffULL) != 0) {
            fn_82641B60(dev, dev->dirty10 << 52, 0x2200, dev->reg2934);
            dev->dirty10 &= ~0xfffULL;
        }
        if ((dev->dirty10 & 0x1f000ULL) != 0) {
            fn_82641B60(dev, (dev->dirty10 & 0x1f000ULL) << 47, 0x2180, dev->reg2920);
            dev->dirty10 &= ~0x1f000ULL;
        }
        if ((dev->dirty10 & 0x3fffc0000000000ULL) != 0) {
            fn_82641B60(dev, (dev->dirty10 & 0x3fffc0000000000ULL) << 6, 0x2000, dev->reg2880);
            dev->dirty10 &= ~0x3fffc0000000000ULL;
        }
        if ((dev->dirty10 & 0x3ffffe00000ULL) != 0) {
            fn_82641B60(dev, (dev->dirty10 & 0x3ffffe00000ULL) << 22, 0x2100, dev->reg28cc);
            dev->dirty10 &= ~0x3ffffe00000ULL;
        }
    }
    if (dev->dirty18 != 0 && (dev->dirty18 & 0x7ffffc00000000ULL) != 0) {
        fn_82641B60(dev, (dev->dirty18 & 0x7ffffc00000000ULL) << 9, 0x2280, dev->reg2964);
        dev->dirty18 &= ~0x7ffffc00000000ULL;
    }
    if (dev->dirty20 != 0 && (dev->dirty20 & 0x3fffffffffULL) != 0) {
        fn_82641B60(dev, dev->dirty20 << 26, 0x2300, dev->reg29b8);
        dev->dirty20 &= ~0x3fffffffffULL;
    }

    cmd = dev->cmdPtr;
    if (cmd > dev->cmdLimit) {
        cmd = fn_82645110(dev);
    }
    *++cmd = 0xc0003b00u;
    *++cmd = 0x300u;
    dev->cmdPtr = cmd;

    cmd = fn_82643A48(dev, 0x1b);
    if (cmd != 0) {
        *++cmd = 0xc0192b00u;
        *++cmd = 0;
        *++cmd = 0x18;
        memcpy(cmd + 1, lbl_8218C960 + 0xa0, 0x60);
        dev->cmdPtr = cmd + 0x18;
        fn_8264F830(dev, 0xfc, lbl_8218C960 + 0x60, 4);
    }

    cmd = fn_82643A48(dev, 0x1b0);
    if (cmd != 0) {
        *++cmd = 0xc1ae2b00u;
        *++cmd = 1;
        *++cmd = 0x1ad;
        memcpy(cmd + 1, lbl_8218C960 + 0x1c0, 0x6b4);
        dev->cmdPtr = cmd + 0x1ad;
        fn_8264F830(dev, 500, lbl_8218C960 + 0x100, 0xc);
    }

    cmd = dev->cmdPtr;
    if (cmd > dev->cmdLimit) {
        cmd = fn_82645110(dev);
    }
    *++cmd = 0x12180u;
    *++cmd = 0x10000800u;
    *++cmd = 4u;
    dev->cmdPtr = cmd;

    fn_8264FB08(dev);

    {
        float fw = (float)w;
        float fh = (float)h;
        float halfA1 = (float)(a1 >> 1);
        float w8 = fw * 0.125f;
        float halfWMinus1 = fw * 0.5f - 1.0f;

        psConsts[0] = 0.0f;
        psConsts[1] = 0.0f;
        psConsts[2] = 0.0f;
        psConsts[3] = 0.0f;
        psConsts[4] = 0.0f;
        psConsts[5] = halfA1;
        psConsts[6] = 8192.0f;
        psConsts[7] = 0.0001220703125f;
        psConsts[8] = 0.0f;
        psConsts[9] = 0.0f;
        psConsts[10] = 16.0f;
        psConsts[11] = 0.0625f;
        psConsts[12] = 0.0f;
        psConsts[13] = 0.0f;
        psConsts[14] = halfWMinus1;
        psConsts[15] = halfWMinus1;
        psConsts[16] = 4.0f;
        psConsts[17] = 4.0f;
        psConsts[18] = 0.25f;
        psConsts[19] = 0.25f;
        psConsts[20] = 0.0f;
        psConsts[21] = 0.0f;
        psConsts[22] = w8;
        psConsts[23] = 1.0f / w8;
        psConsts[24] = 0.0f;
        psConsts[25] = 0.0f;
        psConsts[26] = 0.0f;
        psConsts[27] = 0.0f;
        psConsts[28] = 1.0f;
        psConsts[29] = 1.3478261232376099f;
        psConsts[30] = -0.1304347962141037f;
        psConsts[31] = -0.6086956262588501f;
        psConsts[32] = 1.0f;
        psConsts[33] = -0.8260869979858398f;
        psConsts[34] = -0.5652173757553101f;
        psConsts[35] = 0.6956521272659302f;
        psConsts[36] = 1.0f;
        psConsts[37] = 0.04347829893231392f;
        psConsts[38] = 1.60869562625885f;
        psConsts[39] = -0.8260868787765503f;

        vsConsts[0] = 0.0f;
        vsConsts[1] = 0.0f;
        vsConsts[2] = 0.0f;
        vsConsts[3] = 1.0f;
        vsConsts[4] = fw;
        vsConsts[5] = fh;
        vsConsts[6] = 0.0f;
        vsConsts[7] = 1.0f;
        vsConsts[8] = 0.0f;
        vsConsts[9] = 0.0f;
        vsConsts[10] = 0.0f;
        vsConsts[11] = 1.0f;
        vsConsts[12] = fw;
        vsConsts[13] = fh;
        vsConsts[14] = 0.0f;
        vsConsts[15] = 1.0f;
    }

    memset(&psConsts[40], 0, 0xa0);

    for (i = 0; i < a3; i++) {
        unsigned int *twords = (unsigned int *)&tex0;
        psConsts[40 + i * 4] = 0.0f;
        psConsts[40 + i * 4 + 1] = (float)i;
        memset(&tex0, 0, sizeof(tex0));
        fn_8263BFD0(3, 0x800, 4, 1, 1, 0, 0x800004au, 2, 0, 0, 0, &tex0, &tmp80, &tmp88);
        twords[7] = (twords[7] & 0xfff803ffu) | 0x24800u;
        twords[10] &= 0xff87ffffu;
        twords[8] = (twords[8] & 0xfffu) | (a2[i] & 0xfffff000u);
        fn_8264F908(dev, i, &twords[7]);
    }

    cmd = dev->cmdPtr;
    if (cmd > dev->cmdLimit) {
        cmd = fn_82645110(dev);
    }
    *++cmd = 0x25000u;
    *++cmd = 0;
    *++cmd = 0;
    *++cmd = 0;
    dev->cmdPtr = cmd;

    fn_8264F830(dev, 0, vsConsts, 4);
    fn_8264F830(dev, 0x100, psConsts, 0x14);

    if ((dev->f2ac0 & 0x80) != 0 || (dev->f2ac0 & 0x40) != 0) {
        fn_82647258(dev);
    }

    cmd = dev->cmdPtr;
    if (cmd > dev->cmdLimit) {
        cmd = fn_82645110(dev);
    }
    *++cmd = 0xc0003600u;
    *++cmd = 0x30088u;
    dev->cmdPtr = cmd;

    memset(&tex1, 0, sizeof(tex1));
    fn_8263BFD0(3, dev->f558c, dev->f5590, 1, 1, 0, 0x28280106u, 2, 0, 0, 0, &tex1, &tmp80, &tmp88);
    {
        unsigned int *twords = (unsigned int *)&tex1;
        unsigned int addr = dev->f5594;
        addr += (addr < 0x20000000u) ? 0xc0000000u : 0xbf000000u;
        twords[8] = (twords[8] & 0xfffu) | (addr & 0xfffff000u);
    }

    rect.x = 0;
    rect.y = 0;
    rect.w = aw;
    rect.h = ah;
    fn_8263E9F0(dev, 0, &rect, 0, 0, &tex1, 0, 0, 0.0f, 0, 0, 0, 0);

    fn_8263A508(dev, savedDs);
    if (savedDs != 0) {
        fn_8262FEC8(savedDs);
    }
    for (i = 0; i < 4; i++) {
        void *rt = savedRt[i];
        fn_8263A1B8(dev, i, rt);
        if (rt != 0) {
            fn_8262FEC8(rt);
        }
    }

    dev->f29c0 = (dev->f29c0 & ~1u) | (old29c0 & 1u);
    dev->dirty20 |= 0x800000000ULL;
    fn_82645688(dev);
    return 1;
}
