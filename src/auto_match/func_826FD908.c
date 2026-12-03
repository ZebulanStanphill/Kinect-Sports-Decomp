extern int fn_826FB298(void *a, void *b, unsigned n);

void fn_826FD908(int *p, unsigned n)
{
    unsigned cur = p[1];
    unsigned i;
    fn_826FB298(p, (void *)p[3], n);
    if (n > cur) {
        for (i = 0; i < n - cur; i++)
            ;
    }
}
