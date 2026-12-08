typedef struct Base_82E45498 Base_82E45498;

typedef struct BaseVtbl_82E45498 {
    void (*destroy)(Base_82E45498 *self, int flags);
} BaseVtbl_82E45498;

struct Base_82E45498 {
    BaseVtbl_82E45498 *vt;
};

typedef struct Obj_82E45498 Obj_82E45498;

typedef struct ObjVtbl_82E45498 {
    int (*query)(Obj_82E45498 *self, const void *iid, void **out);
} ObjVtbl_82E45498;

struct Obj_82E45498 {
    ObjVtbl_82E45498 *vt;
    int pad[3];
    Base_82E45498 base;
};

extern char lbl_8215464C[];
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern Obj_82E45498 *fn_82E451C8(void *mem, int *hr);

int fn_82E45498(void **out)
{
    int hr;
    int ctorHr = 0;
    void *mem;
    Obj_82E45498 *p;

    if (out == 0) {
        return 0x80070057;
    }
    *out = 0;
    mem = fn_82E50BE8(0x108, 0, 0, 0, 0);
    if (mem != 0) {
        p = fn_82E451C8(mem, &ctorHr);
        hr = ctorHr;
    } else {
        p = 0;
    }
    if (!p) {
        hr = 0x8007000e;
    } else if (hr < 0 || (hr = p->vt->query(p, lbl_8215464C, out)) < 0) {
        p->base.vt->destroy(&p->base, 1);
    }
    return hr;
}
