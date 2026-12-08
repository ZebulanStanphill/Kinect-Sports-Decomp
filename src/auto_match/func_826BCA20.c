char *fn_826BCA20(int value, char *buf, unsigned int size)
{
    unsigned int last = size - 1;
    unsigned int v = value < 0 ? -value : value;
    unsigned int i;
    char *p = buf + last;

    buf[last] = 0;
    for (i = 0; i < last; i++) {
        *--p = (char)(v % 10 + '0');
        v /= 10;
        if (v == 0)
            break;
    }
    if (i < last && value < 0)
        *--p = '-';
    return p;
}
