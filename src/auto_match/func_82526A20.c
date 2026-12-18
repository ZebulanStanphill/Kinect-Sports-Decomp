int fn_82526A20(unsigned char *a, unsigned char *b)
{
    unsigned int c1;
    unsigned int c2;
    int offset = b - a;

    do {
        c1 = *a;
        if (c1 > 0x20)
            c1 &= 0xdf;
        c2 = a[offset];
        if (c2 > 0x20)
            c2 &= 0xdf;
        c1 = (unsigned char)c1;
        c2 = (unsigned char)c2;
        if (c1 != c2)
            return c1 - c2;
        a++;
    } while (c1 != 0);
    return 0;
}
