extern int fn_8273D360(void *a, void *b, unsigned n);

void fn_8273D528(int *p, unsigned n)
{
    unsigned cur = p[1];
    unsigned i;
    fn_8273D360(p, p, n);
    if (n > cur) {
        for (i = 0; i < n - cur; i++)
            ;
    }
}
