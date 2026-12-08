int fn_82587BE8(unsigned char **pa, unsigned char **pb)
{
    unsigned char *s = *pa;
    unsigned char *u = *pb;
    unsigned int c1 = *s;
    unsigned int c2 = *u;
    while (c1 == c2) {
        s++;
        u++;
        if (c1 == 0)
            return 0;
        c1 = *s;
        c2 = *u;
    }
    return c1 - c2;
}
