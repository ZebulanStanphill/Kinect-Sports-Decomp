extern void fn_826A2A40(char *p);

void fn_826A4B58(char *base, unsigned n)
{
    char *p = base + n * 28 - 28;
    if (n != 0) {
        unsigned count = n;
        do {
            fn_826A2A40(p);
            p -= 28;
        } while (--count != 0);
    }
}
