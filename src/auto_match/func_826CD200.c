extern int fn_826CBDA0(void *a, void *b, unsigned n);

void fn_826CD200(int *p, unsigned n)
{
    unsigned cur = p[1];
    unsigned i;
    fn_826CBDA0(p, p, n);
    if (n > cur) {
        for (i = 0; i < n - cur; i++)
            ;
    }
}
