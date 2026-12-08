#include <new>

extern "C" {
void fn_822315A0(void *p);
void fn_822AF0A8(void *self, int src);
void fn_822C64E0(void *self, void *x);
void *fn_82365BD8(void *out, void *sp);
void *fn_8265C9E0(int size);
extern unsigned int lbl_821AC578;
extern unsigned int lbl_821AC654;
extern unsigned int lbl_821AC678;
extern unsigned int lbl_821AC69C;
extern unsigned int lbl_821AC6B8;
extern unsigned int lbl_821AC6DC;
extern unsigned int lbl_821AC6F8;
extern unsigned int lbl_821AD588;
}

struct Obj4_822AFE08 {
    void *vt;
    int a;
    int kind;
    int b;
    int c;
    __forceinline Obj4_822AFE08(int b_, int a_, int c_)
    {
        a = a_;
        b = b_;
        c = c_;
        kind = 2;
        vt = &lbl_821AC69C;
    }
};

struct Obj3_822AFE08 {
    void *vt;
    int a;
    int kind;
    int b;
    __forceinline Obj3_822AFE08(int b_, int a_, int kind_, void *vt_)
    {
        a = a_;
        b = b_;
        kind = kind_;
        vt = vt_;
    }
};

struct Blk4_822AFE08 {
    void *vt;
    int uses;
    int weaks;
    int storage[5];
};

struct Blk3_822AFE08 {
    void *vt;
    int uses;
    int weaks;
    int storage[4];
};

struct Ptr_822AFE08 {
    void *obj;
    void *ref;
};

static __forceinline Blk4_822AFE08 *make4_822AFE08(int b, int a, int c)
{
    Blk4_822AFE08 *p = (Blk4_822AFE08 *)fn_8265C9E0(0x20);
    if (p != 0) {
        p->uses = 1;
        p->weaks = 1;
        p->vt = &lbl_821AD588;
        new ((void *)p->storage) Obj4_822AFE08(b, a, c);
        return p;
    }
    return 0;
}

static __forceinline Blk3_822AFE08 *make3_822AFE08(int b, int a, int kind, void *vt)
{
    Blk3_822AFE08 *p = (Blk3_822AFE08 *)fn_8265C9E0(0x1c);
    if (p != 0) {
        p->uses = 1;
        p->weaks = 1;
        p->vt = &lbl_821AD588;
        new ((void *)p->storage) Obj3_822AFE08(b, a, kind, vt);
        return p;
    }
    return 0;
}

extern "C" int *fn_822AFE08(int *param_1, int param_2)
{
    Blk4_822AFE08 *p1;
    Blk3_822AFE08 *p2;
    Blk3_822AFE08 *p3;
    Blk3_822AFE08 *p4;
    Blk3_822AFE08 *p5;
    Blk3_822AFE08 *p6;
    Blk3_822AFE08 *p7;
    Ptr_822AFE08 sp;
    Ptr_822AFE08 tmp;

    fn_822AF0A8(param_1, param_2);
    *(void **)param_1 = &lbl_821AC578;

    p1 = make4_822AFE08(param_1[0x12], param_1[0x13], **(int **)(param_2 + 0x2c));
    sp.obj = p1->storage;
    sp.ref = p1;
    fn_822C64E0(param_1, fn_82365BD8(&tmp, &sp));

    p2 = make3_822AFE08(param_1[0x12], param_1[0x13], 3, &lbl_821AC6DC);
    sp.obj = p2->storage;
    sp.ref = p2;
    fn_822C64E0(param_1, fn_82365BD8(&tmp, &sp));

    p3 = make3_822AFE08(param_1[0x12], param_1[0x13], 4, &lbl_821AC6DC);
    sp.obj = p3->storage;
    sp.ref = p3;
    fn_822C64E0(param_1, fn_82365BD8(&tmp, &sp));

    p4 = make3_822AFE08(param_1[0x12], param_1[0x13], 5, &lbl_821AC6F8);
    sp.obj = p4->storage;
    sp.ref = p4;
    fn_822C64E0(param_1, fn_82365BD8(&tmp, &sp));

    p5 = make3_822AFE08(param_1[0x12], param_1[0x13], 1, &lbl_821AC6B8);
    sp.obj = p5->storage;
    sp.ref = p5;
    fn_822C64E0(param_1, fn_82365BD8(&tmp, &sp));

    p6 = make3_822AFE08(param_1[0x12], param_1[0x13], 6, &lbl_821AC654);
    sp.obj = p6->storage;
    sp.ref = p6;
    fn_822C64E0(param_1, fn_82365BD8(&tmp, &sp));

    p7 = make3_822AFE08(param_1[0x12], param_1[0x13], 7, &lbl_821AC678);
    sp.obj = p7->storage;
    sp.ref = p7;
    fn_822C64E0(param_1, fn_82365BD8(&tmp, &sp));

    if (p7 != 0) {
        fn_822315A0(p7);
    }
    if (p6 != 0) {
        fn_822315A0(p6);
    }
    if (p5 != 0) {
        fn_822315A0(p5);
    }
    if (p4 != 0) {
        fn_822315A0(p4);
    }
    if (p3 != 0) {
        fn_822315A0(p3);
    }
    if (p2 != 0) {
        fn_822315A0(p2);
    }
    if (p1 != 0) {
        fn_822315A0(p1);
    }
    return param_1;
}
