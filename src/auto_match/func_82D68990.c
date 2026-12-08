typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern __vector4 __vmsum3fp(__vector4 a, __vector4 b);
extern __vector4 __vmrghw(__vector4 a, __vector4 b);
extern __vector4 lbl_82132D00;
extern int fn_82D78938(void *self, void *input);

unsigned char *fn_82D68990(unsigned char *output, __vector4 *input)
{
    __vector4 direction;
    __vector4 *rotation = input + 2;
    __vector4 x;
    __vector4 y;
    __vector4 z;
    input[12] = input[5];
    direction = input[12];
    x = __vmsum3fp((input + 2)[0], direction);
    y = __vmsum3fp(rotation[1], direction);
    z = __vmsum3fp(rotation[2], direction);
    input[13] = __vmrghw(__vmrghw(x, z), __vmrghw(y, lbl_82132D00));
    *output = 0 == fn_82D78938(input, input + 8);
    return output;
}
