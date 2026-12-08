/* Fills whole 128-byte cache lines with a byte: zero is cleared with dcbz128 alone, any other
   value is splatted into a vector (lvsl yields the low nibble, a shifted lvsl the high one) and
   stored over each line after the line has been cleared without being read from memory. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvsl(const void *base, int offset);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vslb(__vector4 a, __vector4 b);
__vector4 __vspltb(__vector4 v, unsigned int i);
__vector4 __vspltisb(int value);
void __dcbz128(int offset, void *base);

void fn_82A1D9A8(char *dst, unsigned char value, unsigned int size)
{
    unsigned int lines = size >> 7;
    unsigned int first;
    unsigned int i;
    __vector4 splat;
    __vector4 *line;

    if (value == 0) {
        for (; lines != 0; lines--) {
            __dcbz128(0, dst);
            dst += 0x80;
        }
        return;
    }
    first = lines < 1 ? lines : 1;
    splat = __vspltb(__vor(__lvsl(0, value), __vslb(__lvsl(0, value >> 4), __vspltisb(4))), 0);
    for (i = 0; i < first; i++) {
        __dcbz128(i * 0x80, dst);
    }
    line = (__vector4 *)dst;
    for (i = 0; i < lines; i++) {
        if (i + 1 < lines) {
            __dcbz128(0x80, line);
        }
        line[0] = splat;
        line[1] = splat;
        line[2] = splat;
        line[3] = splat;
        line[4] = splat;
        line[5] = splat;
        line[6] = splat;
        line[7] = splat;
        line += 8;
    }
}
