struct Locale_82F6C738 {
    char padding[0xac];
    int multibyte; /* 0xac */
    char paddingB0[0x18];
    unsigned short *classification; /* 0xc8 */
};

struct LocaleRef_82F6C738 {
    struct Locale_82F6C738 *info; /* 0x00 */
    void *multibyteInfo;          /* 0x04 */
};

extern struct LocaleRef_82F6C738 lbl_831BBCA8;
extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern int fn_82F704C8(int character, unsigned int mask, void *locale);

unsigned __int64 fn_82F6C738(const char *text, const char **end, int base, int flags)
{
    struct LocaleRef_82F6C738 *locale;
    const char *p;
    unsigned __int64 value;
    unsigned __int64 limit;
    unsigned int digit;
    int kind;
    int whitespace;
    char c;

    if (end != 0) {
        *end = text;
    }
    if (text == 0) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return 0;
    }
    if (base != 0 && (base < 2 || base > 36)) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return 0;
    }
    locale = &lbl_831BBCA8;
    c = *text;
    value = 0;
    p = text + 1;
    for (;;) {
        if (locale->info->multibyte > 1) {
            whitespace = fn_82F704C8((unsigned char)c, 8, &lbl_831BBCA8);
            locale = &lbl_831BBCA8;
        } else {
            whitespace = locale->info->classification[(unsigned char)c] & 8;
        }
        if (whitespace == 0) {
            break;
        }
        c = *p++;
    }
    if (c == '-') {
        flags |= 2;
        c = *p++;
    } else if (c == '+') {
        c = *p++;
    }
    if (base == 0) {
        if (c != '0') {
            base = 10;
        } else if (*p == 'x' || *p == 'X') {
            base = 16;
        } else {
            base = 8;
        }
    }
    if (base == 16 && c == '0' && (*p == 'x' || *p == 'X')) {
        ++p;
        c = *p++;
    }
    limit = 0xffffffffffffffffULL / (unsigned __int64)base;
    for (;;) {
        kind = locale->info->classification[(unsigned char)c];
        if (kind & 4) {
            digit = c - '0';
        } else if (kind & 0x103) {
            digit = c;
            if (c >= 'a' && c <= 'z') {
                digit -= 0x20;
            }
            digit -= 0x37;
        } else {
            break;
        }
        if (digit >= (unsigned int)base) {
            break;
        }
        flags |= 8;
        if (value < limit || (value == limit && digit <= 0xffffffffffffffffULL % (unsigned __int64)base)) {
            value = value * base + digit;
        } else {
            flags |= 4;
            if (end == 0) {
                break;
            }
        }
        c = *p++;
    }
    --p;
    if (!(flags & 8)) {
        if (end != 0) {
            p = text;
        }
        value = 0;
    } else if ((flags & 4) || (!(flags & 1) && (((flags & 2) && value > 0x8000000000000000ULL) ||
                                                (!(flags & 2) && value > 0x7fffffffffffffffULL)))) {
        *_errno() = 0x22;
        if (flags & 1) {
            value = 0xffffffffffffffffULL;
        } else if (flags & 2) {
            value = 0x8000000000000000ULL;
        } else {
            value = 0x7fffffffffffffffULL;
        }
    }
    if (end != 0) {
        *end = p;
    }
    if (flags & 2) {
        value = (unsigned __int64)(-(__int64)value);
    }
    return value;
}
