extern int fn_827743C0(void *a, void *b, unsigned n);

void fn_82774C88(int *p, unsigned n)
{
    unsigned cur = p[1];
    unsigned i;
    fn_827743C0(p, p, n);
    if (n > cur) {
        for (i = 0; i < n - cur; i++)
            ;
    }
}
