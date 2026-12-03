extern void fn_82711F20(char *p, int flags);

void fn_826D85F0(char *base, unsigned n)
{
    char *p = base + n * 12 - 12;
    if (n != 0) {
        unsigned count = n;
        do {
            fn_82711F20(p, 0);
            p -= 12;
        } while (--count != 0);
    }
}
