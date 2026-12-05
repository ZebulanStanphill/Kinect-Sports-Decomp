extern void *fn_8265C940(unsigned int size, unsigned int flags);

long fn_82C10AD0(void *self, void *unused, unsigned int size, void **out)
{
    long hr;
    void *p = fn_8265C940(size, 0x208c8000);
    *out = p;
    hr = 0 == p ? 0x8007000e : 0;
    return hr;
}
