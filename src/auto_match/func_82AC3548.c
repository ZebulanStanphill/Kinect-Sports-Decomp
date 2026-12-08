extern void *memcpy(void *, const void *, unsigned int);
extern int fn_82AC3438(unsigned int, unsigned int, unsigned int, unsigned int, const char *);

int fn_82AC3548(unsigned int a, unsigned int b, unsigned int c, unsigned int d, const char *text, int prefix)
{
    struct Text_82AC3548 {
        unsigned char data[9];
    } local;

    unsigned char *buf = local.data;
    unsigned char *p;
    int i;
    if (!text)
        return 0x80004005;
    local = *(const struct Text_82AC3548 *)text;
    i = 0;
    p = buf;
    while (*p != '"') {
        if (i >= 8)
            return 0x80004005;
        if (*p >= 35 || *p == 0)
            return 0x80004005;
        i++;
        p++;
    }
    for (; i >= 0; i--)
        buf[i + 1] = buf[i];
    if (prefix == 0 || prefix == 34 || prefix >= 35)
        return 0x80004005;
    buf[0] = (unsigned char)prefix;
    return fn_82AC3438(a, b, c, d, (const char *)buf);
}
