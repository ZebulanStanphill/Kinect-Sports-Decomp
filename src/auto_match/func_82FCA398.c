void __dcbt(int offset, const void *base);

void fn_82FCA398(const char *begin, const char *cur, const char *end, unsigned int size)
{
    unsigned int first;
    unsigned int second;
    unsigned int i;

    if (size >= 0x400)
        size = 0x400;
    first = end - cur;
    if (first >= size)
        first = size;
    for (i = 0; i < first; i += 0x80)
        __dcbt(i, cur);
    if (first >= size)
        return;
    second = end - begin;
    if (second >= size - first)
        second = size - first;
    for (i = 0; i < second; i += 0x80)
        __dcbt(i, cur);
}
