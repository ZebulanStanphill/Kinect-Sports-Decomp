extern int fn_826CBE80(void *a, void *b, unsigned n);

void fn_826CD2D0(int *p, unsigned n)
{
    unsigned cur = p[1];
    unsigned i;
    fn_826CBE80(p, p, n);
    if (n > cur) {
        for (i = 0; i < n - cur; i++)
            ;
    }
}
