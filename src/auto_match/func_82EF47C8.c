typedef struct Inner_82EF47C8 Inner_82EF47C8;
typedef struct Obj_82EF47C8 Obj_82EF47C8;

typedef struct InnerVtbl_82EF47C8 {
    void *slots[7];
    int (*f1c)(Inner_82EF47C8 *self, void *a, void *b);
} InnerVtbl_82EF47C8;

struct Inner_82EF47C8 {
    InnerVtbl_82EF47C8 *vt;
};

typedef struct ObjVtbl_82EF47C8 {
    void *slots[15];
    int (*f3c)(Obj_82EF47C8 *self, void *a, void *b);
} ObjVtbl_82EF47C8;

struct Obj_82EF47C8 {
    ObjVtbl_82EF47C8 *vt;
    int field4;
    Inner_82EF47C8 *inner;
};

extern void fn_82E7E7E0(void *b);
extern void fn_82E7F0F8(void *b);

int fn_82EF47C8(Obj_82EF47C8 *p, void *a, void *b)
{
    int hr;

    if (a == 0 || b == 0) {
        hr = (int)0x80004003;
    } else {
        fn_82E7F0F8(b);
        hr = p->vt->f3c(p, a, b);
        if (hr == (int)0xC00D3E8D) {
            if (p->inner == 0)
                goto fail;
            hr = p->inner->vt->f1c(p->inner, a, b);
        }
        if (hr < 0) {
fail:
            fn_82E7E7E0(b);
        }
    }
    return hr;
}
