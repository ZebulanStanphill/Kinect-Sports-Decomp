extern char lbl_821944B4[]; /* key code string */

extern void fn_82CEE700(const char *message);
extern __int64 fn_830B6298(void);

static int HexDigit(char c)
{
    if (c >= '0' && c <= '9')
        return c - '0';
    if (c >= 'A' && c <= 'F')
        return c - 'A' + 10;
    if (c >= 'a' && c <= 'f')
        return c - 'a' + 10;
    return -1;
}

int fn_830B1CB0(unsigned char *valid)
{
    const char *p;
    const char *name;
    unsigned int check = 0xFFFFFFFF;
    unsigned int value = 0xFFFFFFFF;
    int result = 0;
    int digit;
    unsigned char timed;

    *valid = 0;

    p = lbl_821944B4 + 2;
    digit = HexDigit(*p++);
    while (digit >= 0) {
        value = value * 16 + digit;
        digit = HexDigit(*p++);
    }
    p += 2;
    digit = HexDigit(*p++);
    while (digit >= 0) {
        check = check * 16 + digit;
        digit = HexDigit(*p++);
    }

    timed = (value & 0x80000000) != 0;

    name = lbl_821944B4;
    while (name != 0 && *name != '\0' && *name != '.')
        name++;
    if (name == 0) {
        fn_82CEE700("Product:hkp Key Code is invalid.\nPlease contact Havok.com\nNo simulation possible.");
        return 1;
    }
    name++;
    while (name != 0 && *name != '\0' && *name != '.')
        name++;
    if (name == 0) {
        fn_82CEE700("Product:hkp Key Code is invalid.\nPlease contact Havok.com\nNo simulation possible.");
        return 1;
    }
    name++;

    if (timed) {
        int expiry = (value & 0x7FFFFFFF) ^ 0x72E6EF51;
        __int64 now = fn_830B6298() >> 8;
        __int64 left = expiry - now;
        if (expiry < now || left > 0x96C99) {
            fn_82CEE700("Product:hkp Key Code has expired .\n"
                        "Please contact Havok.com for an extension.\n"
                        "No simulation possible.");
            return 2;
        }
        if (left < 0xD2F)
            result = 3;
    }
    if (!timed) {
        unsigned int hash = 0;
        while (*name != '\0') {
            name++;
            hash = hash * 23 + *name;
        }
        if (check != ((hash & 0x7FFFFFFF) ^ 0x72E6EF51))
            goto invalid;
    }
    *valid = 1;
    return result;

invalid:
    fn_82CEE700("Product:hkp Key Code is invalid.\nPlease contact Havok.com\nNo simulation possible.");
    return 1;
}
