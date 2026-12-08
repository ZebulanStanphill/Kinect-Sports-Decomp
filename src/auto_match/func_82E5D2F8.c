typedef unsigned __int64 U64;

typedef struct Obj_82E5D2F8 {
    void **vt;
} Obj_82E5D2F8;

typedef struct Key_82E5D2F8 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
} Key_82E5D2F8;

typedef int (*QueryFn_82E5D2F8)(Obj_82E5D2F8 *self, void *iid, Obj_82E5D2F8 **out);
typedef int (*FlagFn_82E5D2F8)(Obj_82E5D2F8 *self, void *iid, unsigned int *out);
typedef int (*GetFn_82E5D2F8)(Obj_82E5D2F8 *self, void *iid, int zero, Obj_82E5D2F8 **out);
typedef int (*SetFn_82E5D2F8)(Obj_82E5D2F8 *self, Obj_82E5D2F8 *obj, int zero);
typedef int (*KeyFn_82E5D2F8)(Obj_82E5D2F8 *self, Key_82E5D2F8 key);
typedef int (*IntFn_82E5D2F8)(Obj_82E5D2F8 *self, int v);
typedef int (*Get64Fn_82E5D2F8)(Obj_82E5D2F8 *self, U64 *out, int zero);
typedef int (*Set64Fn_82E5D2F8)(Obj_82E5D2F8 *self, U64 v);
typedef int (*ReleaseFn_82E5D2F8)(Obj_82E5D2F8 *self);

extern int fn_82E5C778(Obj_82E5D2F8 *obj, Key_82E5D2F8 *key);
extern char lbl_82154C18[];
extern char lbl_821549B8[];
extern char lbl_820ED018[];
extern char lbl_82154AA8[];
extern Key_82E5D2F8 lbl_8202E618;

int fn_82E5D2F8(Obj_82E5D2F8 *param_1)
{
    Obj_82E5D2F8 *out;
    Obj_82E5D2F8 *a;
    Obj_82E5D2F8 *b;
    Obj_82E5D2F8 *c;
    Obj_82E5D2F8 *d;
    unsigned int flag;
    U64 v;
    Key_82E5D2F8 key;
    int hr;

    if (param_1 == 0) {
        return 0x80070057;
    }
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    out = 0;
    hr = ((QueryFn_82E5D2F8)param_1->vt[0])(param_1, lbl_82154C18, &a);
    if (hr < 0) goto done;
    flag = 0;
    hr = ((FlagFn_82E5D2F8)a->vt[3])(a, lbl_821549B8, &flag);
    if (hr < 0) goto done;
    if (flag == 0) {
        hr = ((QueryFn_82E5D2F8)param_1->vt[7])(param_1, lbl_821549B8, &out);
        if (hr < 0) goto done;
        hr = ((SetFn_82E5D2F8)a->vt[5])(a, out, 0);
    } else {
        hr = ((GetFn_82E5D2F8)a->vt[4])(a, lbl_821549B8, 0, &out);
    }
    if (hr < 0) goto done;
    hr = ((GetFn_82E5D2F8)a->vt[4])(a, lbl_820ED018, 0, &b);
    if (hr < 0) goto done;
    hr = ((QueryFn_82E5D2F8)b->vt[0])(b, lbl_82154C18, &c);
    if (hr < 0) goto done;
    hr = ((GetFn_82E5D2F8)c->vt[4])(c, lbl_82154AA8, 0, &d);
    if (hr < 0) goto done;
    key = lbl_8202E618;
    hr = fn_82E5C778(d, &key);
    if (hr < 0) goto done;
    hr = ((KeyFn_82E5D2F8)out->vt[11])(out, key);
    if (hr < 0) goto done;
    hr = ((IntFn_82E5D2F8)out->vt[13])(out, 0);
    if (hr < 0) goto done;
    v = 0;
    hr = ((Get64Fn_82E5D2F8)out->vt[5])(out, &v, 0);
    if (hr < 0) goto done;
    hr = ((Set64Fn_82E5D2F8)out->vt[9])(out, v);
done:
    if (a != 0) {
        ((ReleaseFn_82E5D2F8)a->vt[2])(a);
        a = 0;
    }
    if (b != 0) {
        ((ReleaseFn_82E5D2F8)b->vt[2])(b);
        b = 0;
    }
    if (c != 0) {
        ((ReleaseFn_82E5D2F8)c->vt[2])(c);
        c = 0;
    }
    if (d != 0) {
        ((ReleaseFn_82E5D2F8)d->vt[2])(d);
        d = 0;
    }
    if (out != 0) {
        ((ReleaseFn_82E5D2F8)out->vt[2])(out);
    }
    return hr;
}
