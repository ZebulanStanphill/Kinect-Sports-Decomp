int fn_82F6DEF0(const unsigned char *a, const unsigned char *b)
{
    int ca = *a;
    int cb = *b;
    int d;
    for (;;) {
        d = ca - cb;
        if (cb == 0 || d != 0)
            break;
        ca = *++a;
        cb = *++b;
    }
    if (d == 0)
        return d;
    if (d < 0)
        return -1;
    return 1;
}
