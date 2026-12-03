extern int fn_826EBA10(void *a, void *b, unsigned n);

void fn_826EBDE8(int *p, unsigned n)
{
    unsigned cur = p[1];
    unsigned i;
    fn_826EBA10(p, p, n);
    if (n > cur) {
        for (i = 0; i < n - cur; i++)
            ;
    }
}
