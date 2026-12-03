typedef struct Object_82E53480 {
    struct Vtable_82E53480 *vt;
} Object_82E53480;

typedef struct Vtable_82E53480 {
    int (*QueryInterface)(Object_82E53480 *, void *, void **);
    int pad[42];
    void (*Delete)(Object_82E53480 *, int);
} Vtable_82E53480;

extern void *fn_82E50BE8(int, int, int, int, int);
extern Object_82E53480 *fn_82E53288(void *, int, int *);
extern char lbl_8215466C[];

int fn_82E53480(int arg, void **out)
{
    int hr = 0;
    void *mem;
    Object_82E53480 *obj;
    if (out == 0)
        return 0x80070057;
    mem = fn_82E50BE8(0x10c, 0, 0, 0, 0);
    if (mem != 0)
        obj = fn_82E53288(mem, arg, &hr);
    else
        obj = 0;
    if (obj == 0) {
        hr = 0x8007000e;
    } else if (hr < 0 || (hr = obj->vt->QueryInterface(obj, lbl_8215466C, out)) < 0) {
        obj->vt->Delete(obj, 1);
    }
    return hr;
}
