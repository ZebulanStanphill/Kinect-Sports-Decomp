struct Com_82E43158;

typedef struct ComVt_82E43158 {
    void *query;
    void *addRef;
    void (*Release)(struct Com_82E43158 *);
} ComVt_82E43158;

typedef struct Com_82E43158 {
    ComVt_82E43158 *vt;
} Com_82E43158;

extern void *fn_82E50BE8(unsigned int, int, int, int, int);
extern Com_82E43158 *fn_82E424E8(void *mem, int *hr);

int fn_82E43158(Com_82E43158 **out)
{
    Com_82E43158 *o;
    void *mem;
    int hr;

    if (out == 0)
        return 0x80070057;
    hr = 0;
    mem = fn_82E50BE8(0x5c8, 0, 0, 0, 0);
    o = mem ? fn_82E424E8(mem, &hr) : 0;
    *out = o;
    if (o == 0)
        hr = 0x8007000e;
    if (hr < 0 && o != 0) {
        o->vt->Release(o);
        *out = 0;
    }
    return hr;
}
