extern int lbl_83188930[];
extern void fn_82F07728(char *);
extern unsigned fn_82F65350(void);
#define F(o) (*(int *)(p + (o)))
#define V(o) (*(float *)(p + (o)))
#define P(o) (*(char **)(p + (o)))
#define Q(o) (**(short **)(p + (o)))

void fn_82E83AC0(char *p, int quant)
{
    int small;
    float rx, ry;
    if (F(0x7938) == 1 && F(0x793c) == 2)
        F(0x594) = fn_82F65350() & 1;

    if (F(0xaf0) == 1 && !F(0x1a64)) {
        if (F(0x7898))
            F(0x2a4) = quant = F(0x78d0);
        if (F(0x78a4))
            F(0x590) = F(0x78dc);
        if (F(0x78b0))
            F(0x594) = F(0x78e8);
    } else if (F(0xaf0) == 2) {
        if (F(0x789c))
            F(0x2a4) = quant = F(0x78d4);
        if (F(0x78a8))
            F(0x590) = F(0x78e0);
        if (F(0x78b4))
            F(0x594) = F(0x78ec);
    }
    F(0x58c) = quant;
    if (quant > 8)
        F(0x590) = 0;
    if (!F(0x598))
        F(0x594) = quant <= 8;
    if (F(0x594))
        F(0x2010) = F(0x2018);
    else
        F(0x2010) = F(0x2014);
    small = quant <= 8;
    if (small) {
        P(0x4e14) = p + 0x4d74;
        P(0x4e20) = p + 0x4df4;
        P(0x4e2c) = p + 0x4c74;
        P(0x4e38) = p + 0x4cf4;
    } else {
        P(0x4e14) = p + 0x4d34;
        P(0x4e20) = p + 0x4db4;
        P(0x4e2c) = p + 0x4c34;
        P(0x4e38) = p + 0x4cb4;
    }

    if (F(0x594))
        P(0x6d24) = p + 0x6024;
    else {
        P(0x6d24) = p + 0x5324;
        if (!F(0x598))
            quant = lbl_83188930[quant - 1];
    }
    F(0x588) = quant;
    F(0x924) = 0;
    if (quant >= 9 && !F(0x1eb8)) {
        F(0x924) = F(0x920);
        if (F(0xaf0) == 2)
            F(0x924) = 0;
    }
    if (quant <= 4) {
        F(0x5b0) = 8;
        F(0x5ac) = 8;
        if (F(0x624) && quant <= 2)
            F(0x5ac) = F(0x5b0) = quant * 2;
    } else
        F(0x5ac) = F(0x5b0) = quant / 2 + 6;
    F(0x1ad8) = quant;
    F(0x4b18) = F(0x58c) * quant * 5 >> 2;
    if (F(0x628)) {
        F(0x4b18) = quant * quant * 0x14641 >> 16;
        F(0x1ad8) = (quant * 0x121 + 128) >> 8;
    }
    V(0x4b38) = ry = 1.0f / F(0x5b0);
    V(0x4b34) = rx = 1.0f / F(0x5ac);
    F(0x5c0) = (int)(rx * 16384.0f);
    F(0x5c4) = (int)(ry * 16384.0f);
    if (F(0x924) & 1) {
        Q(0x4480) = 0;
        Q(0x4484) = 0;
    } else {
        Q(0x4480) = (short)(rx * 1024.0f + 0.5f);
        Q(0x4484) = (short)(V(0x4b38) * 1024.0f + 0.5f);
    }
    F(0x588) = quant;
    F(0x5b8) = quant;
    F(0x5b4) = quant * 2;
    V(0x4b28) = 0.5f / quant;
    V(0x4b24) = (float)(quant * 2);
    F(0x4b2c) = F(0x4b24);
    {
        float twice = V(0x4b24) * 2.0f;
        F(0x4b30) = *(int *)&twice;
    }
    F(0x5bc) = (int)(V(0x4b28) * 16384.0f);
    fn_82F07728(p);
}
