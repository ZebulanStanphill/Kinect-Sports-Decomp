extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern int fn_82E65D40(unsigned int size, void *mem, unsigned int aligned, void *out);
extern void fn_82E4FE40(void *mem);

static __forceinline unsigned int NextPow2_82E65E20(unsigned int v)
{
    v--;
    v |= v >> 1;
    v |= v >> 2;
    v |= v >> 4;
    v |= v >> 8;
    v |= v >> 16;
    v++;
    return v;
}

int fn_82E65E20(unsigned int size, unsigned int align, void *out)
{
    unsigned int p = NextPow2_82E65E20(align);
    unsigned int mask = p ? p - 1 : 0;
    void *mem;
    int hr;

    if (size + mask < size) {
        hr = 0x80004005;
    } else {
        mem = fn_82E50BE8(size + mask, 0, 0, 0, 0);
        if (mem == 0) {
            hr = 0x8007000E;
        } else {
            hr = fn_82E65D40(size, mem, ((unsigned int)mem + mask) & ~mask, out);
            if (hr < 0) {
                fn_82E4FE40(mem);
            }
        }
    }
    return hr;
}
