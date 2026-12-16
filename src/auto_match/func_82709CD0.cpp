// destructor of a large game object: raw offsets, C++ virtual call order
struct VA_82709CD0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void *get(int);
};

struct VB_82709CD0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual bool f18(void *);
    virtual void s19();
    virtual void f20();
};

struct V12_82709CD0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual unsigned f12();
};

struct V37_82709CD0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual unsigned f37();
};

struct VQ_82709CD0 {
    virtual void dtor(int);
    virtual bool f1();
};

extern "C" {
extern char lbl_8200DE70[], lbl_8200DE58[], lbl_82005B28[], lbl_82005928[];
void fn_8267B7A8(unsigned, int);
void fn_8267BE38(unsigned);
void fn_8267C488(void *);
void fn_8267C498(unsigned);
void fn_8267C4F0(unsigned);
void fn_82682298(void *, int);
void fn_82687270(unsigned);
void fn_82693F10(unsigned, unsigned, unsigned);
void fn_826959C8(void *);
void fn_82696330(void *);
void fn_8269A608(unsigned);
void fn_826AAB20(void *);
void fn_826B2290(unsigned, int);
void fn_826C66D0(unsigned);
void fn_826C66D8(unsigned);
void fn_826CE3B0(int);
void fn_826DF960(unsigned, unsigned);
void fn_826F5DE0(void *);
int fn_826F6FA8(void *, int);
void fn_826F8E90(void *);
void fn_826FB150(void *);
void fn_826FB1C8(unsigned, unsigned);
void fn_826FC7A0(void *);
void fn_826FDAB8(void *);
void fn_826FE988(void *, int);
void fn_82700A78(void *);
void fn_82703030(unsigned, int);
void fn_82703E98(void *);
void fn_82704708(void *);
void fn_82704BC0(unsigned);
void fn_82705028(void *);
void fn_827B5EA8(void *);
}

struct Ptr_82709CD0 {
    unsigned object;

    __forceinline void Clear()
    {
        if (object != 0) {
            fn_8267C498(object);
        }
        object = 0;
    }
};

struct Base_82709CD0 {
    void *vtable;

    __forceinline ~Base_82709CD0()
    {
        vtable = lbl_82005B28;
    }
};

#define U(o) (*(unsigned *)(p + (o)))
#define I(o) (*(int *)(p + (o)))

extern "C" void fn_82709CD0(char *p)
{
    VB_82709CD0 *b;
    unsigned n, off, cnt, m, w;
    unsigned q, cur;
    int i;
    char *sub8;
    char *sub18;
    char *sub5c;
    char *sub9f0;
    char *subA2c;
    char *sub104;
    VQ_82709CD0 *it;
    sub8 = p + 8;
    *(void **)p = lbl_8200DE70;
    *(void **)(p + 8) = lbl_8200DE58;
    fn_8267B7A8(U(0x14), 0);
    b = (VB_82709CD0 *)((VA_82709CD0 *)sub8)->get(0x1b);
    if (b != 0 && b->f18(p)) {
        b->f20();
    }
    fn_8267BE38(U(0xb04));
    ((Ptr_82709CD0 *)(p + 0x118))->Clear();
    if (U(0x68) != 0) {
        unsigned z = U(0x9e4);
        fn_82693F10(z + 0x254, ((V37_82709CD0 *)U(0x68))->f37(), ((V12_82709CD0 *)U(0x6c))->f12());
    }
    fn_82703E98(p);
    sub104 = p + 0x104;
    fn_826FB150(sub104);
    w = fn_826F6FA8(p, 0);
    if (w != 0) {
        fn_826CE3B0(w);
    }
    n = U(0x60);
    if (n != 0) {
        off = n << 3;
        do {
            fn_826C66D8(*(unsigned *)(U(0x5c) + off - 4));
            n = n - 1;
            off = off - 8;
        } while (n != 0);
    }
    n = U(0x60);
    if (n != 0) {
        off = n << 3;
        do {
            fn_826C66D0(*(unsigned *)(U(0x5c) + off - 4));
            n = n - 1;
            off = off - 8;
        } while (n != 0);
    }
    sub5c = p + 0x5c;
    fn_826FE988(sub5c, 0);
    fn_82700A78(p);
    if (U(0x9e8) != 0) {
        fn_82703030(U(0x9e8), 1);
    }
    cnt = 0;
    q = U(0xb28);
    if (q != 0) {
        do {
            cnt = cnt + 1;
            *(unsigned char *)(*(unsigned *)(q + 0x10) + 0x78) = 1;
            q = *(unsigned *)(q + 4);
        } while (q != 0);
        if (cnt != 0) {
            do {
                m = 0;
                for (it = (VQ_82709CD0 *)U(0xb28); it != 0; it = *(VQ_82709CD0 **)((char *)it + 4)) {
                    if (it->f1()) {
                        m = m + 1;
                    }
                }
            } while (cnt > m);
        }
    }
    while (U(0xb20) != 0) {
        cur = U(0xb20);
        U(0xb20) = *(unsigned *)cur;
        fn_826FC7A0((void *)cur);
        fn_8267BE38(cur);
    }
    while (U(0xb28) != 0) {
        it = (VQ_82709CD0 *)U(0xb28);
        U(0xb28) = *(unsigned *)((char *)it + 4);
        it->dtor(1);
    }
    *(unsigned *)(U(0x9e4) + 0x284) = 0;
    cur = U(0xa00);
    if (cur != 0) {
        fn_82704BC0(cur);
        fn_8267BE38(cur);
    }
    fn_826F5DE0(p);
    sub9f0 = p + 0x9f0;
    fn_826959C8(sub9f0);
    fn_8267BE38(U(0x10));
    fn_826B2290(U(0x9e4), 0);
    ((Ptr_82709CD0 *)(p + 0x9e0))->Clear();
    subA2c = p + 0xa2c;
    fn_82704708(subA2c);
    sub18 = p + 0x18;
    fn_826AAB20(sub18);
    if (b != 0) {
        fn_8267C4F0((unsigned)b);
    }
    ((Base_82709CD0 *)(p + 0xb08))->~Base_82709CD0();
    cur = U(0xadc);
    if (cur != 0) {
        if (--*(int *)cur <= 0) {
            fn_8269A608(cur);
            fn_8267BE38(cur);
        }
    }
    cur = U(0xad8);
    if (cur != 0) {
        if (--*(int *)cur == 0) {
            fn_8267BE38(cur);
        }
    }
    fn_826DF960(U(0xacc), U(0xad0));
    fn_8267BE38(U(0xacc));
    fn_8267BE38(U(0xab8));
    fn_826DF960(U(0xa98), U(0xa9c));
    fn_8267BE38(U(0xa98));
    fn_826DF960(U(0xa8c), U(0xa90));
    fn_8267BE38(U(0xa8c));
    fn_82705028(subA2c);
    fn_826FDAB8(p + 0xa28);
    fn_82696330(sub9f0);
    if (U(0x9e4) != 0) {
        fn_8267C498(U(0x9e4));
    }
    if (U(0x9e0) != 0) {
        fn_8267C498(U(0x9e0));
    }
    {
        char *e = p + 0x9d4;
        i = 3;
        do {
            e = e - 0x24;
            fn_826F8E90(e);
            i = i - 1;
        } while (i >= 0);
    }
    if (U(0x11c) != 0) {
        fn_8267C498(U(0x11c));
    }
    if (U(0x118) != 0) {
        fn_8267C498(U(0x118));
    }
    if (U(0x114) != 0) {
        fn_8267C4F0(U(0x114));
    }
    if (U(0x110) != 0) {
        fn_8267C4F0(U(0x110));
    }
    if (U(0x10c) != 0) {
        fn_8267C4F0(U(0x10c));
    }
    if (U(0x108) != 0) {
        fn_8267C4F0(U(0x108));
    }
    fn_826FB150(sub104);
    if (U(0x100) != 0) {
        fn_8267C4F0(U(0x100));
    }
    if (U(0x6c) != 0) {
        fn_82687270(U(0x6c));
    }
    fn_826FB1C8(*(unsigned *)sub5c, *(unsigned *)(sub5c + 4));
    fn_8267BE38(*(unsigned *)sub5c);
    fn_82682298(sub18, 0);
    fn_827B5EA8(sub18);
    *(void **)sub8 = lbl_82005928;
    fn_8267C488(p);
}
