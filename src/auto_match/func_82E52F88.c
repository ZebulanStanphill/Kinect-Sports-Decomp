extern void fn_82E50F00(void *, int);
extern void fn_82E51028(void *, int);
extern void *fn_82E63500(void *, int);
extern int fn_82E50338(void *, unsigned short *);

static __forceinline int ok(int t)
{
    return t == 5 || t == 0xd || t == 0x13 || t == 0x15 || t == 0x1f || t == 0x48 || t == 0x1011;
}

int fn_82E52F88(char *self, int a, unsigned short *p)
{
    void *obj;
    int hr;
    int t;
    fn_82E50F00(self + 4, 1);
    obj = fn_82E63500(self, a);
    t = *p;
    if (ok(t)) {
        if (obj == 0)
            hr = 0x8007000e;
        else
            hr = fn_82E50338(obj, p);
    } else
        hr = 0xc00d36bd;
    fn_82E51028(self + 4, 1);
    return hr;
}
