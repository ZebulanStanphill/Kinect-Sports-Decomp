template <typename T> struct Ptr_827A1FB0 {
    T *p;

    __forceinline operator T *() const
    {
        return p;
    }

    __forceinline T *operator->() const
    {
        return p;
    }
};

struct Node_827A1FB0 {
    char pad0[0x54];
    unsigned int m54;
    char pad58[8];
    unsigned int m60;

    __forceinline bool IsEmpty() const
    {
        return m54 == 0 && m60 == 0;
    }
};

struct Sub_827A1FB0 {
    char pad0[8];
    Ptr_827A1FB0<Node_827A1FB0> node;

    __forceinline bool IsEmpty() const
    {
        return !node || node->IsEmpty();
    }
};

struct Obj_827A1FB0 {
    char pad0[4];
    unsigned int m4;
    char pad8[0x10];
    unsigned char m18;
    char pad19[3];
    Sub_827A1FB0 sub;
    char pad28[0xa4 - 0x28];
    float fa4;
    float fa8;
    unsigned short sac;
};

struct Ref_827A1FB0 {
    char pad0[0x14];
    int m14;
};

struct P2_827A1FB0 {
    char pad0[0x24];
    char m24[0x14];
    int m38;
    char m3c[0x10];
    unsigned int m4c;
    char pad50[0x114 - 0x50];
    Ptr_827A1FB0<Ref_827A1FB0> m114;
    char pad118[0x138 - 0x118];
    unsigned short s138;
};

extern "C" void fn_82758E40(Sub_827A1FB0 *sub, int a, int b, int c, int d, int e);
extern "C" int fn_827A1590(P2_827A1FB0 *p2, int m38);
extern "C" unsigned int fn_827A8770(void *m24);
extern "C" void fn_827AEB38(Obj_827A1FB0 *o, int m14);
extern "C" void fn_827AF5B8(Obj_827A1FB0 *o, Sub_827A1FB0 *sub, void *m24, void *m3c, int r, float fa,
                            float fb);

extern "C" void fn_827A1FB0(Obj_827A1FB0 *o, P2_827A1FB0 *p2, int a, int b, int c)
{
    float fa;
    float fb;
    int r;

    fa = (float)p2->m4c;
    fb = (float)fn_827A8770(p2->m24);
    if (o->m18 == 0) {
        fn_827AEB38(o, p2->m114 ? p2->m114->m14 : 0);
    }
    if (o->m4 != 0 && (o->m18 == 0 || o->fa4 != fa || o->fa8 != fb || o->sac != p2->s138)) {
        o->fa4 = fa;
        o->fa8 = fb;
        o->sac = p2->s138;
        r = fn_827A1590(p2, p2->m38);
        fn_827AF5B8(o, &o->sub, p2->m24, p2->m3c, r, o->fa4, o->fa8);
    }
    if (!o->sub.IsEmpty()) {
        fn_82758E40(&o->sub, a, b, c, 0, 0);
    }
}
