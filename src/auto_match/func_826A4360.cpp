extern "C" void fn_82696330(void *b);

struct Buf_826A4360 {
    unsigned char b[16];

    Buf_826A4360()
    {
        b[0] = 0;
    }

    ~Buf_826A4360()
    {
        fn_82696330(this);
    }
};

struct Item_826A4360 {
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
    virtual unsigned char Get(unsigned int a, unsigned int b, Buf_826A4360 *out);
};

extern "C" Item_826A4360 *fn_82696AD0(Buf_826A4360 *b, unsigned int x);
extern "C" int fn_826A3F08(unsigned int a, Buf_826A4360 *x, Buf_826A4360 *y);

struct Obj_826A4360 {
    char pad0[4];
    unsigned int *keys;
    unsigned int f8;
    char padc[4];
    unsigned int f10;
    unsigned int count;
};

extern "C" int fn_826A4360(Obj_826A4360 *o, Buf_826A4360 *p2, Buf_826A4360 *p3)
{
    Buf_826A4360 d;
    unsigned int i;
    unsigned int a0;
    if (p2 == 0)
        p2 = &d;
    if (p3 == 0)
        p3 = &d;
    i = 0;
    a0 = o->f8 + 0x78;
    if (o->count > 0) {
        unsigned int k = 0;
        unsigned int j = 0;
        do {
            Item_826A4360 *x = fn_82696AD0(p2, o->f8);
            Item_826A4360 *y = fn_82696AD0(p3, o->f8);
            if (x != 0 && y != 0) {
                Buf_826A4360 b;
                Buf_826A4360 a;
                unsigned int off = o->keys[0] + j;
                if (x->Get(a0, off, &b) != 0) {
                    if (y->Get(a0, off, &a) != 0) {
                        unsigned int entry = o->f10 + k;
                        int r = fn_826A3F08(entry, &b, &a);
                        if (r != 0) {
                            return r;
                        }
                    }
                }
            }
            i = i + 1;
            j = j + 4;
            k = k + 0x1c;
        } while (i < o->count);
    }
    return 0;
}
