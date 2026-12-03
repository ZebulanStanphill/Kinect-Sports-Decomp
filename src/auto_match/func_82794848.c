extern void fn_82793280(char *p);

void fn_82794848(char *base, unsigned n)
{
    char *p = base + n * 84 - 84;
    if (n != 0) {
        unsigned count = n;
        do {
            fn_82793280(p);
            p -= 84;
        } while (--count != 0);
    }
}
