extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern char *strrchr(const char *, int);
extern int fn_82F7F760(const unsigned __int64 *value, char *buffer, unsigned int size, int precision,
                       int uppercase, int extra);

typedef struct LocaleInfo_82F7F850 {
    char pad0[0xbc];
    char **lconv;
} LocaleInfo_82F7F850;

extern LocaleInfo_82F7F850 *lbl_831BBCA8;

int fn_82F7F850(const unsigned __int64 *value, char *buffer, unsigned int size, int precision, int uppercase)
{
    __int64 bias = 0x3ff;
    short shift = 48;
    char *dot;
    char *p;
    char *expStart;
    unsigned short hexDiff;
    __int64 exp;

    if (precision < 0) {
        precision = 0;
    }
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
    *buffer = '\0';
    if (size <= (unsigned int)(precision + 11)) {
        *_errno() = 34;
        _invalid_parameter_noinfo();
        return 34;
    }
    if (((*value >> 52) & 0x7ff) == 0x7ff) {
        int err = fn_82F7F760(value, buffer + 2, size == (unsigned int)-1 ? (unsigned int)-1 : size - 2,
                              precision, 0, 0);
        if (err != 0) {
            *buffer = '\0';
            return err;
        }
        if (buffer[2] == '-') {
            *buffer++ = '-';
        }
        *buffer++ = '0';
        *buffer++ = uppercase ? 'X' : 'x';
        p = strrchr(buffer, 'e');
        if (p != 0) {
            *p++ = uppercase ? 'P' : 'p';
            p[2] = '\0';
        }
        return 0;
    }

    if ((*value & 0x8000000000000000ULL) != 0) {
        *buffer++ = '-';
    }
    *buffer++ = '0';
    *buffer++ = uppercase ? 'X' : 'x';
    hexDiff = (unsigned short)((uppercase ? 'A' : 'a') - '9' - 1);

    if ((*value & 0x7ff0000000000000ULL) == 0) {
        *buffer++ = '0';
        if ((*value & 0x000fffffffffffffULL) == 0) {
            bias = 0;
        } else {
            bias = 0x3fe;
        }
    } else {
        *buffer++ = '1';
    }

    dot = buffer++;
    if (precision == 0) {
        *dot = '\0';
    } else {
        *dot = **lbl_831BBCA8->lconv;
    }
    p = buffer;

    if ((*value & 0x000fffffffffffffULL) > 0) {
        unsigned __int64 mask = 0x000f000000000000ULL;
        do {
            unsigned short digit;
            if (precision <= 0) {
                break;
            }
            digit = (unsigned short)(((*value & 0x000fffffffffffffULL) & mask) >> shift) + '0';
            if (digit > '9') {
                digit += hexDiff;
            }
            *p++ = (char)digit;
            shift -= 4;
            mask >>= 4;
            precision--;
        } while (shift >= 0);
        if (shift >= 0 && (unsigned short)(((*value & 0x000fffffffffffffULL) & mask) >> shift) > 8) {
            char *q = p - 1;
            while (*q == 'f' || *q == 'F') {
                *q = '0';
                q--;
            }
            if (q != dot) {
                if (*q == '9') {
                    *q = (char)(hexDiff + '9' + 1);
                } else {
                    (*q)++;
                }
            } else {
                q--;
                (*q)++;
            }
        }
    }

    while (precision > 0) {
        *p++ = '0';
        precision--;
    }

    if (*dot == '\0') {
        p = dot;
    }
    *p++ = uppercase ? 'P' : 'p';
    exp = (__int64)((*value >> 52) & 0x7ff) - bias;
    if (exp >= 0) {
        *p++ = '+';
    } else {
        *p++ = '-';
        exp = -exp;
    }

    expStart = p;
    *p = '0';
    if (exp >= 1000) {
        *p++ = (char)(exp / 1000 + '0');
        exp %= 1000;
    }
    if (p != expStart || exp >= 100) {
        *p++ = (char)(exp / 100 + '0');
        exp %= 100;
    }
    if (p != expStart || exp >= 10) {
        *p++ = (char)(exp / 10 + '0');
        exp %= 10;
    }
    *p++ = (char)(exp + '0');
    *p = '\0';
    return 0;
}
