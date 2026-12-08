typedef unsigned short U16;

extern U16 *fn_8264D808(int);

void fn_8264DB08(U16 *dst, U16 *src, int arg)
{
    U16 *tab;
    int i;
    U16 a;
    U16 b;
    U16 s;

    tab = fn_8264D808(arg);
    for (i = 0; i < 256; i += 2) {
        a = src[i] >> 6;
        b = src[i + 1] >> 6;
        s = b + a;
        if (s > 0x3ff) {
            s = 0x3ff;
        }
        dst[i] = tab[a] << 6;
        dst[i + 1] = (tab[s] - tab[a]) << 6;

        a = src[256 + i] >> 6;
        b = src[256 + i + 1] >> 6;
        s = b + a;
        if (s > 0x3ff) {
            s = 0x3ff;
        }
        dst[256 + i] = tab[a] << 6;
        dst[256 + i + 1] = (tab[s] - tab[a]) << 6;

        a = src[512 + i] >> 6;
        b = src[512 + i + 1] >> 6;
        s = b + a;
        if (s > 0x3ff) {
            s = 0x3ff;
        }
        dst[512 + i] = tab[a] << 6;
        dst[512 + i + 1] = (tab[s] - tab[a]) << 6;
    }
}
