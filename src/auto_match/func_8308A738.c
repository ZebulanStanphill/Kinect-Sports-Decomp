typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern __vector4 __vxor(__vector4, __vector4);

void fn_8308A738(__vector4 *output, int size)
{
    __vector4 zero;
    int count = size >> 4;
    zero = __vxor(zero, zero);
    if (count >= 0) {
        unsigned int remaining = count + 1;
        do {
            __vector4 *current = output++;
            *current = zero;
        } while (--remaining != 0);
    }
}
