extern int fn_82756180(void *a, void *b, unsigned n);

void fn_82756300(int *p, unsigned n)
{
    unsigned cur = p[1];
    unsigned i;
    fn_82756180(p, p, n);
    if (n > cur) {
        for (i = 0; i < n - cur; i++)
            ;
    }
}
