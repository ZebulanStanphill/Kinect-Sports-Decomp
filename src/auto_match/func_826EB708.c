extern void fn_82759498(char *p);

void fn_826EB708(char *base, unsigned n)
{
    char *p = base + n * 40 - 40;
    if (n != 0) {
        unsigned count = n;
        do {
            fn_82759498(p);
            p -= 40;
        } while (--count != 0);
    }
}
