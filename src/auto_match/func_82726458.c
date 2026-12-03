extern void fn_82724640(char *p);

void fn_82726458(char *base, unsigned n)
{
    char *p = base + n * 44 - 44;
    if (n != 0) {
        unsigned count = n;
        do {
            fn_82724640(p);
            p -= 44;
        } while (--count != 0);
    }
}
