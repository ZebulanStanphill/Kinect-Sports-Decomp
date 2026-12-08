void __dcbt(int offset, void const *base);
void fn_82FBC770(unsigned a, unsigned b, unsigned c, unsigned len)
{
    unsigned n, m, i, j;
    if (len >= 0x400)
        len = 0x400;
    n = c - b;
    if (n >= len)
        n = len;
    for (i = 0; i < n; i += 0x80)
        __dcbt(i, (void *)b);
    if (n < len) {
        m = c - a;
        if (m >= len - n)
            m = len - n;
        for (j = 0; j < m; j += 0x80)
            __dcbt(j, (void *)b);
    }
}
