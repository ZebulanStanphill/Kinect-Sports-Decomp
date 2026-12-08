typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltish(int value);
__vector4 __vsubshs(__vector4 a, __vector4 b);
__vector4 __vaddshs(__vector4 a, __vector4 b);
__vector4 __vrlh(__vector4 a, __vector4 b);

typedef struct Tables_830DEC18 {
    char pad0[0x460];
    __vector4 bias; /* 0x460 */
} Tables_830DEC18;

extern void fn_830DCDB0(const unsigned char *src, int stride, __vector4 *rows, int count, int size, int mode,
                        __vector4 shift, __vector4 rounding);
extern int fn_830DD348(__vector4 *rows, int size, int unused, __vector4 shift, __vector4 rounding);

void fn_830DEC18(const unsigned char *src, int stride, __vector4 *rows, Tables_830DEC18 *tables, int size)
{
    __vector4 four = __vspltish(4);
    __vector4 rounding = __vsubshs(__vrlh(four, four), tables->bias);
    fn_830DCDB0(src - stride - 1, stride, rows, size * 2 + 3, size, 0, __vspltish(3), __vaddshs(__vspltish(3), tables->bias));
    fn_830DD348(rows, size, 0, __vspltish(7), rounding);
}
