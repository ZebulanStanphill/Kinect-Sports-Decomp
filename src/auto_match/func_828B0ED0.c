typedef struct Obj_828B0ED0 {
    struct Vt_828B0ED0 *vt;
} Obj_828B0ED0;

typedef struct Vt_828B0ED0 {
    char pad[0x38];
    void (*f38)(Obj_828B0ED0 *, unsigned char *, unsigned);
    void (*f3c)(Obj_828B0ED0 *, unsigned char *);
    void (*f40)(Obj_828B0ED0 *, unsigned char *);
} Vt_828B0ED0;

typedef struct W_828B0ED0 {
    int h[4];
    unsigned char *p;
    int n;
    void *heap;
    int a;
    int b;
} W_828B0ED0;

extern unsigned lbl_82024D64[];
extern unsigned lbl_82024D28[];
extern void fn_828E9D28(W_828B0ED0 *, unsigned char *, int);
extern int fn_828E9DA8(W_828B0ED0 *);
extern int fn_828E9D90(W_828B0ED0 *);
extern int fn_828E9FF8(W_828B0ED0 *, int);
extern void fn_8265CA20(void *);

int fn_828B0ED0(Obj_828B0ED0 *o, int idx, unsigned flag)
{
    unsigned char arr[16];
    W_828B0ED0 w;
    unsigned v = lbl_82024D64[idx];
    unsigned off = v >> 3;
    unsigned rem = v & 7;
    int res;
    unsigned k;
    if (flag != 0)
        o->vt->f38(o, arr, flag);
    else
        o->vt->f40(o, arr);
    w.p = arr + off;
    w.heap = 0;
    w.a = 0;
    w.b = 0;
    w.n = 1;
    fn_828E9D28(&w, w.p, 1);
    if (rem != 0) {
        int avail = fn_828E9DA8(&w);
        if ((int)rem <= avail - fn_828E9D90(&w))
            fn_828E9FF8(&w, rem);
    }
    k = lbl_82024D28[idx];
    if (k != 0) {
        int avail = fn_828E9DA8(&w);
        if ((int)k <= avail - fn_828E9D90(&w))
            res = fn_828E9FF8(&w, k);
        else
            res = 0;
    } else {
        res = 0;
    }
    if (w.heap != 0)
        fn_8265CA20(w.heap);
    return res;
}
