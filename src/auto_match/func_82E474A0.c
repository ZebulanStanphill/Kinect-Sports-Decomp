typedef struct Obj_82E474A0 Obj_82E474A0;

typedef struct Vtbl_82E474A0 {
    int (*QueryInterface)(Obj_82E474A0 *self, const void *iid, void **ppv);
    unsigned int (*AddRef)(Obj_82E474A0 *self);
    unsigned int (*Release)(Obj_82E474A0 *self);
} Vtbl_82E474A0;

struct Obj_82E474A0 {
    const Vtbl_82E474A0 *vt;
    int refCount;
    int field8;
    int a;
    int b;
    int c;
};

extern void *fn_82E50BE8(int size, int a, int b, int c, int d);
extern const Vtbl_82E474A0 lbl_82153980;
extern char lbl_82153188[];

static __forceinline Obj_82E474A0 *Create_82E474A0(int a, int b, int c)
{
    Obj_82E474A0 *obj = (Obj_82E474A0 *)fn_82E50BE8(0x18, 0, 0, 0, 0);
    if (obj != 0) {
        obj->b = b;
        obj->c = c;
        obj->refCount = 1;
        obj->vt = &lbl_82153980;
        obj->field8 = 0;
        obj->a = a;
        return obj;
    }
    return 0;
}

int fn_82E474A0(int a, int b, int c, void **ppv)
{
    Obj_82E474A0 *obj;
    int hr;

    if (ppv == 0) {
        hr = (int)0x80070057; /* E_INVALIDARG */
    } else {
        obj = Create_82E474A0(a, b, c);
        if (obj == 0) {
            hr = (int)0x8007000E; /* E_OUTOFMEMORY */
        } else {
            hr = obj->vt->QueryInterface(obj, lbl_82153188, ppv);
            obj->vt->Release(obj);
        }
    }
    return hr;
}
