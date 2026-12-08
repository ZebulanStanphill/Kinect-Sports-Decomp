typedef struct Obj_82446798 {
    void *vt;
    int x;
    unsigned char buf[0x18];
} Obj_82446798;

typedef struct Out_82446798 {
    int pad0;
    int pad4;
    int err;
    int value;
} Out_82446798;

extern char lbl_821B9B78[];
extern void fn_828ABF58(void *p, int a, int b, int c);
extern void fn_82429898(Obj_82446798 *obj, void *src, int *err);
extern int fn_828E9DA8(void *src);
extern int fn_828E9D90(void *src);
extern int fn_828EA130(void *src, int n);

void fn_82446798(void *param_1, void *src, Out_82446798 *out)
{
    Obj_82446798 obj;
    int e;
    int err;
    int value;
    int a;
    int b;

    obj.x = 0;
    obj.vt = lbl_821B9B78;
    fn_828ABF58(obj.buf, 0, 0, 4);
    fn_82429898(&obj, src, &e);
    err = e;
    value = 0;
    if (err == 0) {
        a = fn_828E9DA8(src);
        b = fn_828E9D90(src);
        if (a - b >= 0x20) {
            value = fn_828EA130(src, 0x20);
        } else {
            value = 0;
        }
    }
    if (out != 0) {
        out->err = err;
        out->value = value;
    }
}
