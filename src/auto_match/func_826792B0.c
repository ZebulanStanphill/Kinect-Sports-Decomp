extern int fn_82679240(void *a, void *b, unsigned n);

void fn_826792B0(int *p, unsigned n)
{
    unsigned cur = p[1];
    unsigned i;
    fn_82679240(p, p, n);
    if (n > cur) {
        for (i = 0; i < n - cur; i++)
            ;
    }
}
