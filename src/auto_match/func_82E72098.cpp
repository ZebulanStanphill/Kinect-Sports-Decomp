typedef struct Obj_82E72098 Obj_82E72098;
typedef struct Sub_82E72098 Sub_82E72098;
typedef struct Buf_82E72098 Buf_82E72098;

typedef struct {
    void *s00;
    void *s04;
    int (*Release)(Buf_82E72098 *self);
    void *s0c[5];
    int (*f20)(Buf_82E72098 *self, unsigned short a, int b, unsigned __int64 *out);
    int (*f24)(Buf_82E72098 *self, unsigned int *out);
    void *s28[4];
    int (*f38)(Buf_82E72098 *self, unsigned int n);
} BufVt_82E72098;

struct Buf_82E72098 {
    BufVt_82E72098 *vt;
};

struct Sub_82E72098 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual int f3c(unsigned int *out);
    virtual int f40(unsigned int index, Buf_82E72098 **out);
    virtual void slot17();
    virtual int f48(unsigned __int64 pos, Buf_82E72098 **out, int flag);
    virtual void slot19();
    virtual int f50(Buf_82E72098 *buf, unsigned __int64 *out);
};

struct Obj_82E72098 {
    virtual void s00();
    virtual void s04();
    virtual int f08(unsigned int *out);
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual int f34();
    virtual void s38();
    virtual int f3c(unsigned __int64 idx, unsigned __int64 w, unsigned int *out);

    unsigned short u08;
    unsigned short pad0a;
    int pad0c[15];
    unsigned __int64 count48;
    int pad50[2];
    Sub_82E72098 *sub58;
    int pad5c;
    unsigned int f60;
};

extern "C" void fn_82E6FE08(void);
extern "C" int fn_82E6FDA0(Obj_82E72098 *o, Buf_82E72098 *b);
extern "C" int fn_82E71CC8(Obj_82E72098 *o, Buf_82E72098 **out);

extern "C" int fn_82E72098(Obj_82E72098 *o, unsigned __int64 idx)
{
    int hr;
    Buf_82E72098 *p;
    unsigned int a;
    unsigned int n;
    unsigned int size;
    unsigned int out;
    unsigned int rem;
    unsigned __int64 v;
    unsigned __int64 w;

    if (o->count48 == 0) {
        fn_82E6FE08();
    }
    if (idx > o->count48) {
        return 0xC00D36B2;
    }
    p = 0;
    a = 0;
    hr = o->f08(&a);
    if (hr < 0)
        goto cleanup;
    if (o->sub58->f48(a * idx, &p, 0) < 0) {
        n = 0;
        hr = o->sub58->f3c(&n);
        if (hr < 0)
            goto cleanup;
        if (n != 0) {
            hr = o->sub58->f40(n - 1, &p);
            if (hr < 0)
                goto cleanup;
        } else {
            hr = fn_82E71CC8(o, &p);
            if (hr < 0)
                goto cleanup;
        }
    }
    v = 0;
    hr = o->sub58->f50(p, &v);
    if (hr < 0)
        goto cleanup;
    if (idx - v >= 0xFFFFFFFFULL) {
        hr = 0xC00D36BB;
        goto cleanup;
    }
    rem = (unsigned int)idx - (unsigned int)v;
    if (rem >= o->f60) {
        if (p != 0) {
            p->vt->Release(p);
            p = 0;
        }
        hr = fn_82E71CC8(o, &p);
        if (hr < 0)
            goto cleanup;
        rem -= o->f60;
    }
    if (rem == 0) {
        hr = fn_82E6FDA0(o, p);
        if (hr < 0)
            goto cleanup;
    }
    size = 0;
    hr = p->vt->f24(p, &size);
    if (hr < 0)
        goto cleanup;
    if (rem >= size) {
        hr = p->vt->f38(p, rem + 1);
        if (hr < 0)
            goto cleanup;
    }
    w = 0;
    hr = p->vt->f20(p, o->u08, o->f34(), &w);
    if (hr < 0)
        goto cleanup;
    out = 0;
    hr = o->f3c(idx, w, &out);
cleanup:
    if (p != 0) {
        p->vt->Release(p);
    }
    if (idx >= o->count48) {
        o->count48 = o->count48 + 1;
    }
    return hr;
}
