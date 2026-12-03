typedef struct Obj_82E65D40 Obj_82E65D40;

typedef struct Vtbl_82E65D40 {
    int (*QueryInterface)(Obj_82E65D40 *self, const void *iid, void **ppv);
    unsigned int (*AddRef)(Obj_82E65D40 *self);
    unsigned int (*Release)(Obj_82E65D40 *self);
} Vtbl_82E65D40;

struct Obj_82E65D40 {
    const Vtbl_82E65D40 *vt;
    int refCount;
    int field8;
    int a;
    int b;
    int c;
};

extern void *fn_82E50BE8(int size, int a, int b, int c, int d);
extern const Vtbl_82E65D40 lbl_82155130;
extern char lbl_821550BC[];

static __forceinline Obj_82E65D40 *Create_82E65D40(int a, int b, int c)
{
    Obj_82E65D40 *obj = (Obj_82E65D40 *)fn_82E50BE8(0x18, 0, 0, 0, 0);
    if (obj != 0) {
        obj->b = b;
        obj->c = c;
        obj->refCount = 1;
        obj->vt = &lbl_82155130;
        obj->field8 = 0;
        obj->a = a;
        return obj;
    }
    return 0;
}

int fn_82E65D40(int a, int b, int c, void **ppv)
{
    Obj_82E65D40 *obj;
    int hr;

    if (ppv == 0) {
        hr = (int)0x80070057; /* E_INVALIDARG */
    } else {
        obj = Create_82E65D40(a, b, c);
        if (obj == 0) {
            hr = (int)0x8007000E; /* E_OUTOFMEMORY */
        } else {
            hr = obj->vt->QueryInterface(obj, lbl_821550BC, ppv);
            obj->vt->Release(obj);
        }
    }
    return hr;
}
