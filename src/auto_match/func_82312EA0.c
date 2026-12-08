typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;

extern int fn_822C6880(int a, __vector4 v);
__vector4 __vor(__vector4 a, __vector4 b);

int fn_82312EA0(int param_1, int param_2, int param_3)
{
    __vector4 v;
    v = __vor(v, v);
    fn_822C6880(*(int *)(*(int *)(param_3 + 0x114) + 0x48), v);
    return 0;
}
