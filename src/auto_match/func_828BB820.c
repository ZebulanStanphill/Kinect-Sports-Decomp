typedef struct Writer_828BB820 Writer_828BB820;

typedef struct Variant_828BB820 {
    char pad0[0x10];

    union {
        unsigned int u32;
        unsigned __int64 u64;
        double f64;
        float f32;

        struct {
            unsigned int length;
            const void *chars;
        } str;
    } value; /* 0x10 */

    unsigned int type; /* 0x18 */
} Variant_828BB820;

extern unsigned int lbl_8321404C;

extern void fn_8223C478(Writer_828BB820 *writer, unsigned int bits, int flags);
extern void fn_828E9DB8(Writer_828BB820 *writer, unsigned int value, unsigned int bits);
extern void fn_828E9F18(Writer_828BB820 *writer, unsigned __int64 value, unsigned int bits);
extern void fn_828EA2D8(Writer_828BB820 *writer, const void *data, unsigned int size);
extern unsigned int fn_828EA268(unsigned int value);

static __forceinline void WriteBits(Writer_828BB820 *writer, unsigned int value, unsigned int bits)
{
    fn_8223C478(writer, bits, 0);
    fn_828E9DB8(writer, value, bits);
}

static __forceinline void WriteBits64(Writer_828BB820 *writer, unsigned __int64 value, unsigned int bits)
{
    fn_8223C478(writer, bits, 0);
    fn_828E9F18(writer, value, bits);
}

static __forceinline void WriteBytes(Writer_828BB820 *writer, const void *data, unsigned int size)
{
    fn_8223C478(writer, size * 8, 0);
    fn_828EA2D8(writer, data, size);
}

static __forceinline void WriteLength(Writer_828BB820 *writer, const Variant_828BB820 *variant)
{
    unsigned int bits = fn_828EA268(variant->value.str.length);

    if (bits != 0) {
        bits--;
    }
    WriteBits(writer, bits, 5);
    WriteBits(writer, variant->value.str.length, bits + 1);
}

void fn_828BB820(Variant_828BB820 *variant, Writer_828BB820 *writer)
{
    WriteBits(writer, variant->type, lbl_8321404C);
    switch (variant->type) {
    case 1:
        WriteBits(writer, variant->value.u32, 32);
        break;
    case 2:
        WriteBits64(writer, variant->value.u64, 64);
        break;
    case 3:
        WriteBits64(writer, (__int64)variant->value.f64, 64);
        break;
    case 5:
        WriteBits(writer, (unsigned int)variant->value.f32, 32);
        break;
    case 7:
        WriteBytes(writer, &variant->value, 8);
        break;
    case 4:
        WriteLength(writer, variant);
        if (variant->value.str.length != 0) {
            WriteBytes(writer, variant->value.str.chars, variant->value.str.length * 2);
        }
        break;
    case 6:
        WriteLength(writer, variant);
        if (variant->value.str.length != 0) {
            WriteBytes(writer, variant->value.str.chars, variant->value.str.length);
        }
        break;
    }
}
