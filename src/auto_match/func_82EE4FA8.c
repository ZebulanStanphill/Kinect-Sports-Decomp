struct O_82EE4FA8;

typedef struct O_82EE4FA8 {
    struct Vt_82EE4FA8 *vt;
} O_82EE4FA8;

struct Vt_82EE4FA8 {
    void *s[11];
    unsigned __int64 (*f2c)(O_82EE4FA8 *);
};

extern int fn_82E3C590(void *, unsigned, int);
extern int fn_82E57620(void *, void *);
extern int fn_82E576A8(void *, void *);
extern int fn_82E57738(void *, void *);
extern int fn_82E59EC8(void *, void *);
extern void fn_82EE4E00(void *);

int fn_82EE4FA8(char *p, unsigned *out)
{
    int hr;
    unsigned short cnt;
    unsigned short i;
    unsigned need;
    void *s;
    if (*(unsigned *)(p + 0xc) == 0)
        return 0xc00d36b6;
    if (out == 0)
        return 0x80070057;
    *out = 0;
    need = *(unsigned *)(p + 0x40);
    if (need < 0x32) {
        *out = 0x32;
        return 0xc00d36b1;
    }
    fn_82EE4E00(p);
    s = p + 0x28;
    fn_82E57620(p + 0x10, s);
    fn_82E576A8(p + 0x20, s);
    hr = fn_82E57620(p + 0x94, s);
    if (hr < 0)
        return hr;
    hr = fn_82E59EC8(p + 0x8c, s);
    if (hr < 0)
        return hr;
    hr = fn_82E59EC8(p + 0x90, s);
    if (hr < 0)
        return hr;
    {
        unsigned short n;
        hr = fn_82E57738(&n, s);
        if (hr < 0)
            return hr;
        cnt = n;
    }
    if (need < (unsigned)(cnt + 0x19) * 2) {
        *out = (cnt + 0x19u) * 2;
        return 0xc00d36b1;
    }
    for (i = 0; i < cnt; ++i) {
        unsigned short id;
        hr = fn_82E57738(&id, s);
        if (hr < 0)
            return hr;
        if (fn_82E3C590(p + 0x48, id, 0) == 0)
            return 0x8007000e;
    }
    *out = need - *(unsigned *)(p + 0x40);
    if (((O_82EE4FA8 *)p)->vt->f2c((O_82EE4FA8 *)p) != *out)
        return 0xc00d3a9a;
    return 0;
}
