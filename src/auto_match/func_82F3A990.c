typedef long HRESULT;

extern void *fn_82E50BE8(int size, int a, int b, int c, int d);
extern void *fn_82F3A790(void *mem);

HRESULT fn_82F3A990(void *self, void **out)
{
    void *mem;
    void *obj;

    mem = fn_82E50BE8(0x1220, 0, 0, 0, 0);
    if (mem != 0) {
        obj = fn_82F3A790(mem);
    } else {
        obj = 0;
    }
    *out = obj;
    return 0 == obj ? 0x8007000E : 0;
}
