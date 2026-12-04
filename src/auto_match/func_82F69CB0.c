int *_errno(void);
void _invalid_parameter_noinfo(void);
int fn_82F70490(unsigned short c, unsigned short type);
int fn_82F81328(unsigned short c);

#define REQUIRE(cond)                                                                                        \
    {                                                                                                        \
        int ok_ = !!(cond);                                                                                  \
        if (!ok_) {                                                                                          \
            *_errno() = 22;                                                                                  \
            _invalid_parameter_noinfo();                                                                     \
            return 0;                                                                                        \
        }                                                                                                    \
    }

#define FLAG_UNSIGNED 1
#define FLAG_NEGATIVE 2
#define FLAG_OVERFLOW 4
#define FLAG_READ_DIGIT 8

#define IS_ASCII_ALPHA(c) (((c) >= 'A' && (c) <= 'Z') || ((c) >= 'a' && (c) <= 'z'))
#define TO_ASCII_UPPER(c) (((c) >= 'a' && (c) <= 'z') ? (c) - ('a' - 'A') : (c))

unsigned long fn_82F69CB0(const unsigned short *text, const unsigned short **end, int base, int flags)
{
    const unsigned short *p;
    unsigned short c;
    unsigned long number;
    unsigned int digit;
    unsigned long limit;

    if (end != 0) {
        *end = text;
    }
    REQUIRE(text != 0);
    REQUIRE(base == 0 || (base >= 2 && base <= 36));

    number = 0;
    p = text;
    c = *p++;
    while (fn_82F70490(c, 8)) {
        c = *p++;
    }
    if (c == '-') {
        flags |= FLAG_NEGATIVE;
        c = *p++;
    } else if (c == '+') {
        c = *p++;
    }

    if (base == 0) {
        if (fn_82F81328(c) != 0) {
            base = 10;
        } else if (*p == 'x' || *p == 'X') {
            base = 16;
        } else {
            base = 8;
        }
    }
    if (base == 16 && fn_82F81328(c) == 0 && (*p == 'x' || *p == 'X')) {
        ++p;
        c = *p++;
    }

    limit = 0xffffffffUL / base;
    for (;;) {
        digit = fn_82F81328(c);
        if (digit == (unsigned int)-1) {
            if (IS_ASCII_ALPHA(c)) {
                digit = TO_ASCII_UPPER(c) - 'A' + 10;
            } else {
                break;
            }
        }
        if (digit >= (unsigned int)base) {
            break;
        }
        flags |= FLAG_READ_DIGIT;
        if (number < limit || (number == limit && digit <= 0xffffffffUL % base)) {
            number = number * base + digit;
        } else {
            flags |= FLAG_OVERFLOW;
            if (end == 0) {
                break;
            }
        }
        c = *p++;
    }

    --p;
    if (!(flags & FLAG_READ_DIGIT)) {
        if (end != 0) {
            p = text;
        }
        number = 0;
    } else if ((flags & FLAG_OVERFLOW) ||
               (!(flags & FLAG_UNSIGNED) && (((flags & FLAG_NEGATIVE) && number > 0x80000000UL) ||
                                             (!(flags & FLAG_NEGATIVE) && number > 0x7fffffffUL)))) {
        *_errno() = 34;
        if (flags & FLAG_UNSIGNED) {
            number = 0xffffffffUL;
        } else if (flags & FLAG_NEGATIVE) {
            number = 0x80000000UL;
        } else {
            number = 0x7fffffffUL;
        }
    }

    if (end != 0) {
        *end = p;
    }
    if (flags & FLAG_NEGATIVE) {
        number = (unsigned long)(-(long)number);
    }
    return number;
}
