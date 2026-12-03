typedef struct Coder_828AB448 {
    char pad0[0x58];
    unsigned char raw;
    char pad9[3];
    unsigned int base;
    int pad10;
    int bits;
} Coder_828AB448;

extern void fn_8223C478(void *stream, int value, int bits);
extern void fn_828E9DB8(void *stream, unsigned int value, int bits);
extern int fn_828EA268(unsigned int value);

static __forceinline void WriteValue(void *stream, unsigned int value, int bits)
{
    fn_8223C478(stream, bits, 0);
    fn_828E9DB8(stream, value, bits);
}

typedef struct Input_828AB448 {
    unsigned int pad[2];
    unsigned int value;
} Input_828AB448;

void fn_828AB448(Coder_828AB448 *self, void *unused, void *stream, const Input_828AB448 *input)
{
    int bits;
    unsigned int value = input->value;

    if (self->raw != 0) {
        bits = fn_828EA268(value);
        if (bits == 0)
            bits = 1;
        bits--;
        WriteValue(stream, bits, 5);
        WriteValue(stream, value, bits + 1);
    } else {
        WriteValue(stream, value - self->base, self->bits);
    }
}
