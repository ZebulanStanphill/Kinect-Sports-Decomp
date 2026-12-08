extern void *memcpy(void *, const void *, unsigned int);
extern int fn_82AC3438(unsigned int, unsigned int, unsigned int, unsigned int, const char *);

typedef struct Text_82AC3628 {
    unsigned char data[9];
} Text_82AC3628;

int fn_82AC3628(unsigned int a, unsigned int b, unsigned int c, unsigned int d, const char *text,
                int prefix)
{
    Text_82AC3628 local;
    unsigned char *buf = local.data;
    unsigned char *p;
    int i;
    int ok;

    if (!text)
        return 0x80004005;
    local = *(const Text_82AC3628 *)text;
    if (buf[0] == '"')
        return 0x80004005;
    i = 0;
    p = buf;
    do {
        if (i >= 8)
            return 0x80004005;
        *p = p[1];
        p++;
    } while (buf[++i] != '"');
    for (; i < 9; i++)
        buf[i] = 0;
    ok = 0;
    i = 0;
    p = buf;
    do {
        if (*p >= 35 || *p == 0)
            return 0x80004005;
        if (*p == '"') {
            ok = 1;
            break;
        }
        i++;
        p++;
    } while (i < 8);
    if (!ok)
        return 0x80004005;
    for (; i >= 0; i--)
        buf[i + 1] = buf[i];
    if (prefix == 0 || prefix == 34 || prefix >= 35)
        return 0x80004005;
    buf[0] = (unsigned char)prefix;
    return fn_82AC3438(a, b, c, d, (const char *)buf);
}
