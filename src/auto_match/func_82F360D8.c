typedef struct IUnk_82F360D8 IUnk_82F360D8;

typedef struct IUnkVt_82F360D8 {
    int (*QueryInterface)(IUnk_82F360D8 *self, void *iid, void **out);
    unsigned long (*AddRef)(IUnk_82F360D8 *self);
    unsigned long (*Release)(IUnk_82F360D8 *self);
    int (*Init)(IUnk_82F360D8 *self, void *arg);
} IUnkVt_82F360D8;

struct IUnk_82F360D8 {
    IUnkVt_82F360D8 *vt;
    void *vt2;
};

typedef struct Self_82F360D8 Self_82F360D8;

typedef struct SelfVt_82F360D8 {
    char pad0[0x78];
    int (*f78)(Self_82F360D8 *self);
} SelfVt_82F360D8;

struct Self_82F360D8 {
    SelfVt_82F360D8 *vt;
    int pad4[2];
    void *fc;
    int pad10[15];
    void *f4c;
    int pad50[3];
    char sub5c[0xe0];
    unsigned int count13c;
};

typedef struct Entry_82F360D8 {
    IUnk_82F360D8 **ptr;
    int extra;
} Entry_82F360D8;

extern int fn_82F35400(void *sub, unsigned int index, Entry_82F360D8 *entry);
extern int fn_82F35128(void *sub, unsigned int index, IUnk_82F360D8 *obj);
extern void *fn_82E50BE8(int size, int a, int b, int c, int d);
extern IUnk_82F360D8 *fn_82F48950(void *mem, Self_82F360D8 *owner, int *hr);
extern char lbl_82162AD0[];
extern char lbl_821631DC[];
extern char lbl_8214C740[];

int fn_82F360D8(Self_82F360D8 *self, unsigned int index, IUnk_82F360D8 **out)
{
    int hr;
    IUnk_82F360D8 *iface;
    Entry_82F360D8 entry;
    IUnk_82F360D8 *obj;
    IUnk_82F360D8 *p;
    void *sub;

    if (self->fc == 0) {
        return (int)0xC00D36B6;
    }
    if (index >= self->count13c || out == 0) {
        return (int)0x80070057;
    }
    sub = self->sub5c;
    *out = 0;
    hr = 0;
    iface = 0;
    obj = 0;
    if (((fn_82F35400(sub, index, &entry) >= 0) ? entry.ptr : 0) == 0) {
        if (self->vt->f78(self) != 0) {
            p = (IUnk_82F360D8 *)fn_82E50BE8(0x60, 0, 0, 0, 0);
            if (p != 0) {
                fn_82F48950(p, self, &hr);
                p->vt = (IUnkVt_82F360D8 *)lbl_82162AD0;
                p->vt2 = lbl_821631DC;
                obj = p;
            } else {
                obj = 0;
            }
            if (obj == 0) {
                hr = (int)0x8007000E;
                goto fail;
            }
        } else {
            p = (IUnk_82F360D8 *)fn_82E50BE8(0x60, 0, 0, 0, 0);
            if (p != 0) {
                obj = fn_82F48950(p, self, &hr);
            } else {
                obj = 0;
            }
            if (obj == 0) {
                hr = (int)0x8007000E;
                goto fail;
            }
        }
        if (hr < 0) {
            goto fail;
        }
        hr = obj->vt->QueryInterface(obj, lbl_8214C740, (void **)&iface);
        if (hr < 0) {
            goto fail;
        }
        hr = iface->vt->Init(iface, self->fc);
        if (hr < 0) {
            goto fail;
        }
        hr = obj->vt->Init(obj, self->f4c);
        if (hr < 0) {
            goto fail;
        }
        if (fn_82F35128(sub, index, obj) == 0) {
            hr = (int)0x8007000E;
            goto fail;
        }
        obj->vt->AddRef(obj);
    }
    fn_82F35400(sub, index, &entry);
    p = *entry.ptr;
    *out = p;
    p->vt->AddRef(p);
    if (hr >= 0) {
        goto done;
    }
fail:
    if (*out != 0) {
        (*out)->vt->Release(*out);
        *out = 0;
    }
    *out = 0;
done:
    if (obj != 0) {
        obj->vt->Release(obj);
    }
    if (iface != 0) {
        iface->vt->Release(iface);
    }
    return hr;
}
