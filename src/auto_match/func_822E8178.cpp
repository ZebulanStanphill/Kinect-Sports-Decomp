extern "C" {
extern unsigned lbl_821ADFDC[];
extern unsigned lbl_821ADFA0[];
void fn_828E9D28(void *, unsigned char *, int);
void *fn_8223C610(void *, unsigned, int, int);
void fn_8265CA20(void *);
}

struct Obj_822E8178 {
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

struct W_822E8178 {
    int h[4];
    unsigned char *p;
    int n;
    void *heap;
    int a;
    int b;
};

extern "C" void *fn_822E8178(Obj_822E8178 *o, int idx)
{
    unsigned char arr[16];
    W_822E8178 w;
    unsigned off = lbl_821ADFDC[idx] >> 3;
    unsigned rem = lbl_821ADFDC[idx] & 7;
    void *r;
    o->f40(arr);
    w.p = arr + off;
    w.heap = 0;
    w.a = 0;
    w.b = 0;
    w.n = 0x1;
    fn_828E9D28(&w, w.p, 0x1);
    if (rem != 0) {
        fn_8223C610(&w, rem, 0, 0);
    }
    unsigned n = lbl_821ADFA0[idx];
    r = n != 0 ? fn_8223C610(&w, n, 0, 0) : 0;
    if (w.heap != 0) {
        fn_8265CA20(w.heap);
    }
    return r;
}
