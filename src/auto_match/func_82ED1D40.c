void fn_82ED1D40(int unused, unsigned char *dst, unsigned char *src, int off, int stride)
{
    unsigned int s1;
    unsigned int s2;
    int i;

    s1 = 0;
    s2 = 0;
    for (i = 4; i != 0; i--) {
        s1 = *(src + 1 + off) + *(src + 2 + off) + *(src + 3 + off) +
             *(src + 4 + off) + *(src + 5 + off) + *(src + 6 + off) +
             *(src + 7 + off) + *(src + off) + s1;
        off += stride;
        s2 = *(src + 1 + off) + *(src + 2 + off) + *(src + 3 + off) +
             *(src + 4 + off) + *(src + 5 + off) + *(src + 6 + off) +
             *(src + 7 + off) + *(src + off) + s2;
        off += stride;
    }
    *dst = (unsigned char)((s2 + s1) >> 6);
}
