typedef struct Obj_8276A958 Obj_8276A958;

typedef struct Vtbl_8276A958 {
    void *f0;
    void *(*Create)(Obj_8276A958 *self, int a, int b);
    void (*Release)(Obj_8276A958 *self, int x);
} Vtbl_8276A958;

struct Obj_8276A958 {
    Vtbl_8276A958 *vt;
};

typedef struct Holder_8276A958 {
    Obj_8276A958 *p;
    int x;
} Holder_8276A958;

typedef struct Result_8276A958 {
    int type;
    void *value;
} Result_8276A958;

extern void *fn_8267B890(unsigned int heap, int size, int flags);
extern void fn_8267C4F0(void *p);
extern void *fn_82686CA8(Result_8276A958 *r);
extern void fn_82687270(void *v);
extern void fn_826874B8(void *v, void *obj);
extern void fn_82687570(void *v, const char *msg);
extern int fn_82687AB8(void *p, Result_8276A958 *r, Holder_8276A958 *h);
extern void *fn_82768A90(void *mem, void *obj, Holder_8276A958 *h);
extern void fn_8276A8D0(Holder_8276A958 *h, int a, int b, Obj_8276A958 *o);
extern unsigned int lbl_831E7E64;
extern char lbl_82196582[];

void *fn_8276A958(int name, int arg, Obj_8276A958 *factory, void *library)
{
    Holder_8276A958 h;
    Result_8276A958 r;
    void *res;
    void *obj;
    void *mem;

    fn_8276A8D0(&h, name, arg, factory);
    res = 0;
    r.type = 0;
    r.value = 0;
    if (fn_82687AB8(library, &r, &h) == 3) {
        obj = factory->vt->Create(factory, name, arg);
        if (obj != 0) {
            mem = fn_8267B890(lbl_831E7E64, 0x2c, 0);
            res = mem != 0 ? fn_82768A90(mem, obj, &h) : 0;
            if (res != 0) {
                fn_826874B8(r.value, res);
            }
        }
        if (res == 0) {
            fn_82687570(r.value, lbl_82196582);
        }
        if (obj != 0) {
            fn_8267C4F0(obj);
        }
    } else {
        res = fn_82686CA8(&r);
    }
    if (r.type == 1) {
        fn_82687270(r.value);
    } else if (r.type >= 2) {
        fn_8267C4F0(r.value);
    }
    if (h.p != 0) {
        h.p->vt->Release(h.p, h.x);
    }
    return res;
}
