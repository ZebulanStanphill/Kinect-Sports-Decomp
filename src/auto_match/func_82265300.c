extern void *memcpy(void *, const void *, unsigned int);
extern void *memset(void *, int, unsigned int);
extern void fn_82266D28(void *p, int v);
extern void fn_82A81AF0(int h, void *a, void *b);
extern int fn_82528EE0(unsigned short *buf, int n, const unsigned short *fmt, ...);
extern void fn_82528E38(void *p, int flags, void (*cb)(void), void *ctx);
extern void fn_82266CC0(void);
extern float ltcg_pool_0_0f;

char *fn_82265300(char *param_1, char *param_2, int param_3, int *param_4, int param_5)
{
    float f;

    memcpy(param_1, param_2, 0xd0);
    *(int *)(param_1 + 0xdc) = 0;
    *(int *)(param_1 + 0xe0) = 0;
    f = ltcg_pool_0_0f;
    *(int *)(param_1 + 0xe4) = 0;
    *(float *)(param_1 + 0xe8) = f;
    *(float *)(param_1 + 0xec) = f;
    *(float *)(param_1 + 0xf0) = f;
    *(float *)(param_1 + 0xf4) = f;
    f = *(float *)(param_2 + 100);
    *(int *)(param_1 + 0x100) = param_5;
    *(float *)(param_1 + 0xf8) = f;
    *(int *)(param_1 + 0x508) = 0;
    *(int *)(param_1 + 0x50c) = 0;
    *(int *)(param_1 + 0x510) = 1;
    *(int *)(param_1 + 0x518) = 0;
    *(int *)(param_1 + 0x51c) = 0;
    *(int *)(param_1 + 0x520) = param_3;
    *(int *)(param_1 + 0x524) = 0;
    *(int *)(param_1 + 0x528) = 0;
    fn_82266D28(param_1 + 0x524, 0);
    *(int *)(param_1 + 0x53c) = 1;
    *(int *)(param_1 + 0x52c) = 0;
    *(int *)(param_1 + 0x538) = 0;
    *(int *)(param_1 + 0x628) = 0;
    *(int *)(param_1 + 0x630) = 0;
    memset(param_1 + 0x104, 0, 0x1c);
    *(int *)(param_1 + 0x62c) = *(int *)(param_2 + 0xd0);
    fn_82A81AF0(*(int *)(param_2 + 0xd0), param_1 + 0x120, param_1 + 0x104);
    *(int *)(param_1 + 0xd4) = *param_4;
    *(int *)(param_1 + 0xd8) = 0;
    *(int *)(param_1 + 0x624) = fn_82528EE0((unsigned short *)(param_1 + 0x5a4), 0x40, L"%hs", param_1);
    fn_82528E38(param_1 + 0x628, 0x40017, fn_82266CC0, param_1);
    return param_1;
}
