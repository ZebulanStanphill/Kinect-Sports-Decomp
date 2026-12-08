void fn_82A6A470(int v, unsigned char *buf, int unused, int idx)
{
    unsigned char *p = buf + idx * 3;
    p[2] = (unsigned char)v;
    v >>= 8;
    p[1] = (unsigned char)v;
    v >>= 8;
    p[0] = (unsigned char)v;
}
