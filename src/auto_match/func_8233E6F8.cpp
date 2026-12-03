extern "C" {
extern unsigned lbl_821B15DC[];
extern unsigned lbl_821B15A0[];
void fn_828E9D28(void *, unsigned char *, int);
void *fn_8223C610(void *, unsigned, int, int);
void fn_8265CA20(void *);
}

struct Obj_8233E6F8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void f40(unsigned char *);
};

struct W_8233E6F8 {
    int h[4];
    unsigned char *p;
    int n;
    void *heap;
    int a;
    int b;
};

extern "C" void *fn_8233E6F8(Obj_8233E6F8 *o, int idx)
{
    unsigned char arr[16];
    W_8233E6F8 w;
    unsigned off = lbl_821B15DC[idx] >> 3;
    unsigned rem = lbl_821B15DC[idx] & 7;
    void *r;
    o->f40(arr);
    w.p = arr + off;
    w.heap = 0;
    w.a = 0;
    w.b = 0;
    w.n = 0x5;
    fn_828E9D28(&w, w.p, 0x5);
    if (rem != 0) {
        fn_8223C610(&w, rem, 0, 0);
    }
    unsigned n = lbl_821B15A0[idx];
    r = n != 0 ? fn_8223C610(&w, n, 0, 0) : 0;
    if (w.heap != 0) {
        fn_8265CA20(w.heap);
    }
    return r;
}
