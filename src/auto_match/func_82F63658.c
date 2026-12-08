extern const unsigned short *fn_82F70480(void);
extern int *_errno(void);
extern unsigned __int64 fn_82F63788(const char *str, char **end, int base, int *overflow);

__int64 fn_82F63658(const char *str, char **end, int base, int *overflow)
{
    char **endPtr;
    char *localEnd;
    const char *p;
    char sign;
    int c;
    unsigned __int64 value;

    endPtr = end;
    if (endPtr == 0) {
        endPtr = &localEnd;
    }
    p = str;
    while (fn_82F70480()[(unsigned char)*p] & 8) {
        p++;
    }
    c = *p;
    if (c == '-' || c == '+') {
        p++;
    } else {
        c = '+';
    }
    sign = c;
    value = fn_82F63788(p, endPtr, base, overflow);
    if (p == *endPtr) {
        *endPtr = (char *)str;
    }
    if ((str == *endPtr && value != 0) || (sign == '+' && value > 0x7fffffffffffffffULL) ||
        (sign == '-' && value > 0x8000000000000000ULL)) {
        *_errno() = 34;
        if (overflow != 0) {
            *overflow = 1;
        }
        return sign == '-' ? 0x8000000000000000ULL : 0x7fffffffffffffffULL;
    }
    if (sign == '-') {
        return -(__int64)value;
    }
    return value;
}
