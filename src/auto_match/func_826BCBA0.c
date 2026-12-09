typedef union DoubleBits_826BCBA0 {
    double value;
    unsigned __int64 bits;
} DoubleBits_826BCBA0;

extern const char *const lbl_82008320[14];
extern int fn_826BC900(char *buffer, int capacity, const char *format, ...);
extern char *fn_826BCA20(int value, char *buffer, int capacity);
extern char *fn_826BCA90(int value, char *buffer, int capacity, int radix);
extern int fn_82F664B0(char *buffer, unsigned int capacity, const char *source);

static __forceinline unsigned char IsSpecial(double number)
{
    DoubleBits_826BCBA0 bits;
    bits.value = number;
    return (bits.bits & 0x7ff0000000000000ui64) == 0x7ff0000000000000ui64;
}

static __forceinline unsigned char IsNaN(double number)
{
    DoubleBits_826BCBA0 bits;
    bits.value = number;
    return (bits.bits & 0x7ff0000000000000ui64) == 0x7ff0000000000000ui64 &&
           (bits.bits & 0xfffffffffffffui64) != 0;
}

static __forceinline unsigned char IsInfinity(double number, unsigned __int64 encoding)
{
    DoubleBits_826BCBA0 bits;
    bits.value = number;
    return bits.bits == encoding;
}

char *fn_826BCBA0(void *context, char *buffer, int capacity, int radix, double number)
{
    const char *format = "%.14g";
    if (radix <= 0) {
        int precision = radix >= -14 ? -radix : 14;
        radix = 10;
        format = lbl_82008320[precision - 1];
    }

    if (IsSpecial(number)) {
        const char *literal;
        if (IsNaN(number)) {
            literal = "NaN";
        } else if (IsInfinity(number, 0x7ff0000000000000ui64)) {
            literal = "Infinity";
        } else if (IsInfinity(number, 0xfff0000000000000ui64)) {
            literal = "-Infinity";
        } else {
            goto done;
        }
        fn_82F664B0(buffer, capacity, literal);
        goto done;
    }
    if (radix == 10) {
        int integer = (int)number;
        char *cursor;
        if ((double)integer == number) {
            return fn_826BCA20(integer, buffer, capacity);
        }
        fn_826BC900(buffer, capacity, format, number);
        for (cursor = buffer; *cursor != '\0'; ++cursor) {
            if (*cursor == ',' || *cursor == '.') {
                *cursor = '.';
                break;
            }
        }
    done:
        return buffer;
    }
    return fn_826BCA90((int)number, buffer, capacity, radix);
}
