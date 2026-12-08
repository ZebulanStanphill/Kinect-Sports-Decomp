extern const unsigned short *fn_82F70480(void);
extern unsigned long fn_82F632D8(const char *str, char **endptr, int base, int *overflow);
extern int *_errno(void);

long fn_82F63530(const char *str, char **endptr, int base, int *overflow)
{
    const char *p;
    int c;
    char sign;
    unsigned long value;
    char *unusedEnd;
    char **end;

    end = endptr;
    if (end == 0) {
        end = &unusedEnd;
    }
    p = str;
    while (fn_82F70480()[*(unsigned char *)p] & 8) {
        p++;
    }
    c = *p;
    if (c == '-' || c == '+') {
        p++;
    } else {
        c = '+';
    }
    sign = (char)c;
    value = fn_82F632D8(p, end, base, overflow);
    if (p == *end) {
        *end = (char *)str;
    }
    if ((str == *end && value != 0) || (sign == '+' && value > 0x7fffffff) ||
        (sign == '-' && value > 0x80000000)) {
        *_errno() = 34;
        if (overflow != 0) {
            *overflow = 1;
        }
        return sign == '-' ? 0x80000000 : 0x7fffffff;
    }
    if (sign == '-') {
        value = -value;
    }
    return value;
}
