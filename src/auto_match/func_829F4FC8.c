typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 { float vector4_f32[4]; } __vector4;
extern char *lbl_83218C30;
extern int fn_829F7980(void *a, __vector4 *b, float c, float d, int e, void *f, __vector4 v);

void fn_829F4FC8(void *a, __vector4 *b, float c, float d, int e, void *f)
{
    fn_829F7980(a, b, c, d, e, f, *(__vector4 *)(lbl_83218C30 + 0x10650));
}
