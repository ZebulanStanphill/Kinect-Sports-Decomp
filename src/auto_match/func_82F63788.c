extern int fn_82D7EA10(void);
extern const char *memchr(const char *s, int c, unsigned int n);
extern int *_errno(void);
extern int tolower(int c);
extern const unsigned short *fn_82F70480(void);
extern int fn_82F70500(int c, int mask);

static const struct {
    char digits[40];
    signed char ndigs[37];
} s_tbl_82F63788 = {"0123456789abcdefghijklmnopqrstuvwxyz",
                    {0,  0,  65, 41, 33, 28, 25, 23, 22, 21, 20, 19, 18, 18, 17, 17, 17, 16, 16,
                     16, 15, 15, 15, 15, 14, 14, 14, 14, 14, 14, 14, 13, 13, 13, 13, 13, 13}};

unsigned __int64 fn_82F63788(const char *s, char **endptr, int base, int *perr)
{
    const char *sc;
    const char *sd;
    const char *s1;
    const char *s2;
    char dig;
    char sign;
    unsigned __int64 x;
    unsigned __int64 y;

    if (perr != 0) {
        *perr = 0;
    }

    for (sc = s; (fn_82D7EA10() > 1 ? fn_82F70500((unsigned char)*sc, 8)
                                    : (fn_82F70480()[(unsigned char)*sc] & 8)) != 0;
         ++sc) {
    }

    sign = (*sc == '-' || *sc == '+') ? *sc++ : '+';
    if (base < 0 || base == 1 || base > 36) {
        if (endptr != 0) {
            *endptr = (char *)s;
        }
        return 0;
    }
    if (base > 0) {
        if (base == 16 && *sc == '0' && (sc[1] == 'x' || sc[1] == 'X')) {
            sc += 2;
        }
    } else if (*sc != '0') {
        base = 10;
    } else if (sc[1] == 'x' || sc[1] == 'X') {
        base = 16;
        sc += 2;
    } else {
        base = 8;
    }

    for (s1 = sc; *sc == '0'; ++sc) {
    }

    x = 0;
    for (s2 = sc, y = 0, dig = 0; (sd = memchr(s_tbl_82F63788.digits, tolower(*sc), base)) != 0; ++sc) {
        y = x;
        dig = (char)(sd - s_tbl_82F63788.digits);
        x = x * base + dig;
    }

    if (s1 == sc) {
        if (endptr != 0) {
            *endptr = (char *)s;
        }
        return 0;
    }

    {
        int n = (int)(sc - s2) - s_tbl_82F63788.ndigs[base];
        if (n >= 0 && (n > 0 || x < x - dig || (x - dig) / base != y)) {
            *_errno() = 34;
            if (perr != 0) {
                *perr = 1;
            }
            x = (unsigned __int64)-1;
            sign = '+';
        }
    }

    if (sign == '-') {
        x = 0 - x;
    }
    if (endptr != 0) {
        *endptr = (char *)sc;
    }
    return x;
}
