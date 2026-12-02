extern int fn_83037610();
extern unsigned int lbl_8217C360;

unsigned int *fn_8300FAB8(unsigned int *param_1)

{
    float uVar1;
    float *pf = (float *)(param_1 + 0x13);

    *param_1 = &lbl_8217C360;
    RtlInitializeCriticalSection(param_1 + 1);
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    uVar1 = 0.0f;
    {
        unsigned int *q = param_1 + 0xc;
        *q = 0;
    }
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *(unsigned char *)(param_1 + 0x10) = 0;
    *pf = uVar1;
    *(unsigned char *)(param_1 + 0x11) = 0;
    param_1[0x12] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1b] = 0xffffffff;
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x23] = 0xffffffff;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    fn_83037610(param_1 + 0x27);
    param_1[0x2c] = 0;
    return param_1;
}
