extern unsigned int strlen(const char *str);
extern double fn_826BCE08(const char *str, char **endPtr);
extern unsigned int fn_82F64268(const char *str, const char *control);
extern int fn_82F6A3F0(const char *str, char **endPtr, int base);
extern unsigned int fn_82F6AEA8(const char *str, const char *control);

int fn_826951F0(double *out, char *str)
{
    char *end = 0;
    unsigned int len = strlen(str);

    if (str[0] == '0') {
        int c = str[1];
        if (c >= 'A' && c <= 'Z') {
            c += 0x20;
        }
        if (c == 'x') {
            *out = (double)fn_82F6A3F0(str, &end, 0);
            goto done;
        }
    }

    if (fn_82F64268(str, ".Ee") != len) {
        *out = fn_826BCE08(str, &end);
    } else {
        char *p = str;
        int sign = 1;
        if (*str == '-') {
            sign = -1;
            p = str + 1;
            len--;
        } else if (*str == '+') {
            p = str + 1;
            len--;
        }
        if (*p == '0' && fn_82F6AEA8(p, "01234567") == len) {
            *out = (double)(fn_82F6A3F0(p, &end, 8) * sign);
        } else {
            *out = fn_826BCE08(p, &end) * (double)sign;
        }
    }

done:
    return end != str && *end == '\0';
}
