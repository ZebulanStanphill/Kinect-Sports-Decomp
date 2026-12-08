typedef struct Vec_82A8F350 { float x, y, z, w; } Vec_82A8F350;
extern void fn_82A8DC48(int a, int b, int c, unsigned int d, Vec_82A8F350 *out);
extern float lbl_82002AE0;

void fn_82A8F350(int param_1, int param_2, int param_3, unsigned int param_4, Vec_82A8F350 *out)
{
    unsigned int sum;
    float one;
    sum = *(unsigned int *)(param_2 + 0x30) + *(unsigned int *)(param_2 + 0x2c) +
          *(unsigned int *)(param_2 + 0x28);
    fn_82A8DC48(param_1, param_2, param_3, param_4, out);
    one = lbl_82002AE0;
    out[0].w = one;
    fn_82A8DC48(param_1 + 4, param_2 + 0x34, param_3, sum + param_4, &out[1]);
    out[1].w = one;
}