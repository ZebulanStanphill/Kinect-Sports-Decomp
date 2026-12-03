extern void fn_8267C498(void *);

void fn_827381E0(void **a, unsigned n)
{
    void **p = a + n * 2 - 2;
    int i;
    if (n != 0) {
        i = n;
        do {
            if (*p != 0)
                fn_8267C498(*p);
            i--;
            p -= 2;
        } while (i != 0);
    }
}
