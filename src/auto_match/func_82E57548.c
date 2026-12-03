typedef struct Object_82E57548 {
    struct Vtable_82E57548 *vt;
} Object_82E57548;

typedef struct Vtable_82E57548 {
    int (*QueryInterface)(Object_82E57548 *, void *, void **);
    int pad[7];
    void (*Delete)(Object_82E57548 *, int);
} Vtable_82E57548;

extern void *fn_82E50BE8(int, int, int, int, int);
extern Object_82E57548 *fn_82E57480(void *, int, int *);
extern char lbl_8215468C[];

int fn_82E57548(int arg, void **out)
{
    int hr = 0;
    void *mem;
    Object_82E57548 *obj;
    if (out == 0)
        return 0x80070057;
    *out = 0;
    mem = fn_82E50BE8(0xb0, 0, 0, 0, 0);
    if (mem != 0)
        obj = fn_82E57480(mem, arg, &hr);
    else
        obj = 0;
    if (obj == 0) {
        hr = 0x8007000e;
    } else if (hr < 0 || (hr = obj->vt->QueryInterface(obj, lbl_8215468C, out)) < 0) {
        obj->vt->Delete(obj, 1);
    }
    return hr;
}
