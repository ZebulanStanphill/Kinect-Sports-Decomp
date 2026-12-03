typedef struct Obj_828D47D0 {
    struct Vt_828D47D0 *vt;
} Obj_828D47D0;

typedef struct Vt_828D47D0 {
    char pad[0x38];
    void (*f38)(Obj_828D47D0 *, unsigned char *, unsigned);
    void (*f3c)(Obj_828D47D0 *, unsigned char *);
    void (*f40)(Obj_828D47D0 *, unsigned char *);
} Vt_828D47D0;

typedef struct W_828D47D0 {
    int h[4];
    unsigned char *p;
    int n;
    void *heap;
    int a;
    int b;
} W_828D47D0;

extern unsigned lbl_82026D2C[];
extern unsigned lbl_82026CF0[];
extern void fn_828E9D28(W_828D47D0 *, unsigned char *, int);
extern int fn_828E9DA8(W_828D47D0 *);
extern int fn_828E9D90(W_828D47D0 *);
extern int fn_828E9FF8(W_828D47D0 *, int);
extern void fn_8265CA20(void *);

int fn_828D47D0(Obj_828D47D0 *o, int idx, unsigned flag)
{
    unsigned char arr[64];
    W_828D47D0 w;
    unsigned v = lbl_82026D2C[idx];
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
    w.n = 0x41;
    fn_828E9D28(&w, w.p, 0x41);
    if (rem != 0) {
        int avail = fn_828E9DA8(&w);
        if ((int)rem <= avail - fn_828E9D90(&w))
            fn_828E9FF8(&w, rem);
    }
    k = lbl_82026CF0[idx];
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
