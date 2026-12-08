struct Quad_82F36CB0 {
    int v[4];
};

extern "C" Quad_82F36CB0 lbl_82154AD8;

struct ArrayBase_82F36CB0 {
    void *items;                /* 0x00 */
    int count;                  /* 0x04 */
    int pad08;                  /* 0x08 */
    short c;                    /* 0x0c */
    char d;                     /* 0x0e */
    char pad0f;                 /* 0x0f */
    int pad10[20];              /* 0x10 */
    __forceinline ArrayBase_82F36CB0() : items(0), count(0), c(0), d(0) {}
};                              /* 0x60 */

// One array template; the vtables of the two instantiations below are folded into one
// (lbl_82162BB0) by the linker.
template <class T> struct Array_82F36CB0 : ArrayBase_82F36CB0 {
    int e;                      /* 0x64 */
    int f;                      /* 0x68 */
    __forceinline Array_82F36CB0() : e(0), f(0) {}
    virtual ~Array_82F36CB0();
};                              /* 0x6c */

struct ItemA_82F36CB0;
struct ItemB_82F36CB0;

struct IfaceA_82F36CB0 {
    virtual ~IfaceA_82F36CB0();
};

struct IfaceB_82F36CB0 {
    virtual void f0();
};

struct Base_82F36CB0 : IfaceA_82F36CB0, IfaceB_82F36CB0 {
    int pad08[2];               /* 0x08 */
    Base_82F36CB0();
};

struct Obj_82F36CB0 : Base_82F36CB0 {
    Quad_82F36CB0 q;                    /* 0x010 */
    __int64 x20;                        /* 0x020 */
    int pad28[8];                       /* 0x028 */
    int x48;                            /* 0x048 */
    int x4c;                            /* 0x04c */
    int x50;                            /* 0x050 */
    int x54;                            /* 0x054 */
    int x58;                            /* 0x058 */
    Array_82F36CB0<ItemA_82F36CB0> a;   /* 0x05c */
    Array_82F36CB0<ItemB_82F36CB0> b;   /* 0x0c8 */
    int x134;                           /* 0x134 */
    short x138;                         /* 0x138 */
    short pad13a;                       /* 0x13a */
    int x13c;                           /* 0x13c */
    Obj_82F36CB0();
};

Obj_82F36CB0::Obj_82F36CB0()
{
    x48 = 1;
    x4c = 1;
    x50 = 0;
    x54 = 0;
    x58 = 0;
    q = lbl_82154AD8;
    x20 = 0;
    x134 = 0;
    x138 = 0;
    x13c = 0;
}
