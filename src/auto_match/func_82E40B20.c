struct Com_82E40B20;

typedef struct ComVt_82E40B20 {
    void *query;
    void *addRef;
    void (*Release)(struct Com_82E40B20 *);
} ComVt_82E40B20;

typedef struct Com_82E40B20 {
    ComVt_82E40B20 *vt;
} Com_82E40B20;

extern void *fn_82E50BE8(unsigned int, int, int, int, int);
extern Com_82E40B20 *fn_82E404A8(void *mem, int *hr);

int fn_82E40B20(Com_82E40B20 **out)
{
    Com_82E40B20 *o;
    void *mem;
    int hr;

    if (out == 0)
        return 0x80070057;
    hr = 0;
    mem = fn_82E50BE8(0x2d0, 0, 0, 0, 0);
    o = mem ? fn_82E404A8(mem, &hr) : 0;
    *out = o;
    if (o == 0)
        hr = 0x8007000e;
    if (hr < 0 && o != 0) {
        o->vt->Release(o);
        *out = 0;
    }
    return hr;
}
