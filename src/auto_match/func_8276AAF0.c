extern int fn_82768E30(void *a, void *b, unsigned n);

void fn_8276AAF0(int *p, unsigned n)
{
    unsigned cur = p[1];
    unsigned i;
    fn_82768E30(p, p, n);
    if (n > cur) {
        for (i = 0; i < n - cur; i++)
            ;
    }
}
