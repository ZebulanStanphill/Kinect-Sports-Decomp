extern int fn_8272DED0(void *a, void *b, unsigned n);

void fn_8272F908(int *p, unsigned n)
{
    unsigned cur = p[1];
    unsigned i;
    fn_8272DED0(p, p, n);
    if (n > cur) {
        for (i = 0; i < n - cur; i++)
            ;
    }
}
