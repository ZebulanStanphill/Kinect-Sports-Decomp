typedef struct FloatText_82F7F510 {
    int sign;                /* 0x00 */
    int decimal;             /* 0x04 */
    int flags;               /* 0x08 */
    unsigned char *mantissa; /* 0x0c */
} FloatText_82F7F510;

typedef struct NumericFormat_82F7F510 {
    char *decimalPoint; /* 0x00 */
} NumericFormat_82F7F510;

typedef struct Locale_82F7F510 {
    char pad0[0xbc];
    NumericFormat_82F7F510 *numeric; /* 0xbc */
} Locale_82F7F510;

extern Locale_82F7F510 *lbl_831BBCA8;
extern unsigned int lbl_8326419C;

extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern void *memmove(void *dst, const void *src, unsigned int size);
extern unsigned int strlen(const char *text);
extern int fn_82F664B0(char *dst, unsigned int size, const char *src);
extern __declspec(noreturn) void fn_82F63C78(const void *expr, const void *func, const void *file,
                                             unsigned int line, unsigned int reserved);

/* Formats a converted float in exponent form ("d.ddde+xxx"). */
int fn_82F7F510(char *buffer, unsigned int size, int digits, int upper, FloatText_82F7F510 *value,
                char shifted)
{
    char *out;
    char *exponent;
    int power;

    if (buffer == 0) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return 22;
    }
    if (size == 0) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return 22;
    }
    if (size <= (unsigned int)((digits > 0 ? digits : 0) + 9)) {
        *_errno() = 34;
        _invalid_parameter_noinfo();
        return 34;
    }
    if (shifted) {
        out = buffer + (value->sign == '-');
        if (digits > 0) {
            memmove(out + 1, out, strlen(out) + 1);
        }
    }
    out = buffer;
    if (value->sign == '-') {
        *out++ = '-';
    }
    if (digits > 0) {
        *out = out[1];
        out++;
        *out = *lbl_831BBCA8->numeric->decimalPoint;
    }
    exponent = out + (shifted == 0) + digits;
    if (fn_82F664B0(exponent, size == (unsigned int)-1 ? (unsigned int)-1 : size - (exponent - buffer),
                    "e+000") == 0) {
        char *tail = exponent + 2;

        if (upper) {
            *exponent = 'E';
        }
        out = exponent + 1;
        if (*value->mantissa != '0') {
            power = value->decimal - 1;
            if (power < 0) {
                power = -power;
                *out = '-';
            }
            out++;
            if (power >= 100) {
                *out += power / 100;
                power %= 100;
            }
            out++;
            if (power >= 10) {
                *out += power / 10;
                power %= 10;
            }
            out++;
            *out += power;
        }
        if ((lbl_8326419C & 1) && *tail == '0') {
            memmove(tail, tail + 1, 3);
        }
        return 0;
    }
    fn_82F63C78(0, 0, 0, 0, 0);
}
