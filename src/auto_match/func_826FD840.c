extern int fn_826FB228(void *a, void *b, unsigned n);

void fn_826FD840(int *p, unsigned n)
{
    unsigned cur = p[1];
    unsigned i;
    fn_826FB228(p, p, n);
    if (n > cur) {
        for (i = 0; i < n - cur; i++)
            ;
    }
}
