extern int fn_82491380();
extern float lbl_821CA45C[];
extern float ltcg_pool_0_0f;

int *fn_82491018(int *p)
{
    float *pf0 = (float *)(p + 0xd);
    float zero;
    float pad;
    p[3] = 0;
    p[5] = 0;
    p[2] = 0;
    zero = ltcg_pool_0_0f;
    p[1] = 0;
    p[0] = 0;
    pad = lbl_821CA45C[1];
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    *pf0 = zero;
    ((float *)p)[0xe] = zero;
    p[0xf] = 0;
    ((float *)p)[0x15] = pad;
    p[0x10] = 0;
    p[0x11] = 0;
    p[0x12] = 0;
    p[0x13] = 600;
    p[0x14] = 0;
    p[0x16] = 2;
    p[0x17] = 0;
    p[0x18] = 0;
    p[0x19] = 0;
    fn_82491380(p + 1, 0x259);
    return p;
}
