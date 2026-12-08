typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Matrix_83037250 {
    __vector4 rows[4];
} Matrix_83037250;

typedef struct Block_83037250 {
    char pad0[0x2e];
    unsigned short flags;        /* 0x2e */
    Matrix_83037250 matrices[1]; /* 0x30 */
} Block_83037250;

void fn_83037250(Block_83037250 *self, unsigned int index, __vector4 *out)
{
    unsigned int count = self->flags >> 13;
    unsigned int offset = count * index;
    unsigned int i = 0;
    if (count != 0) {
        __vector4 *source = (__vector4 *)self + (offset + 1) * 4;
        out++;
        do {
            out[-1] = source[-1];
            out[0] = source[0];
            out[1] = source[1];
            out[2] = source[2];
            out += 4;
            source += 4;
            i++;
        } while (i < (unsigned int)(self->flags >> 13));
    }
}
