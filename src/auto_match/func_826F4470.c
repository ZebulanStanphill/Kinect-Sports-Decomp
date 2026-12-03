extern int fn_826A9C48(void *a, void *b, unsigned n);

void fn_826F4470(int *p, unsigned n)
{
    unsigned cur = p[1];
    unsigned i;
    fn_826A9C48(p, p, n);
    if (n > cur) {
        for (i = 0; i < n - cur; i++)
            ;
    }
}
