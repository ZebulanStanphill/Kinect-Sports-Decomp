extern "C" {
void fn_8251FA58(unsigned int);
void *fn_8225C590(void);
void fn_8225D168(void *, unsigned int);
void fn_82529320(unsigned int, int);
void fn_82230300(void *, int, int);
}

struct Str_824844E0 {
    char data[0x20];

    ~Str_824844E0()
    {
        fn_82230300(this, 1, 0);
    }
};

struct Sub_824844E0 {
    char pad0[0x400];
    Str_824844E0 str;
};

struct Obj_824844E0 {
    char pad0[0x838];
    Sub_824844E0 subs[4];
    char pad18b8[0x18dc - 0x18b8];
    unsigned int f18dc;
    unsigned int f18e0;
    unsigned int f18e4;
    char pad18e8[0x18f0 - 0x18e8];
    unsigned int p[8];

    ~Obj_824844E0();
};

Obj_824844E0::~Obj_824844E0()
{
    if (f18dc != 0) {
        fn_8251FA58(f18dc);
        f18dc = 0;
    }
    void *v = fn_8225C590();
    fn_8225D168(v, f18e0);
    if (f18e4 != 0) {
        fn_82529320(f18e4, 0);
        f18e4 = 0;
    }
    if (p[0] != 0) {
        fn_8251FA58(p[0]);
        p[0] = 0;
    }
    if (p[1] != 0) {
        fn_8251FA58(p[1]);
        p[1] = 0;
    }
    if (p[2] != 0) {
        fn_8251FA58(p[2]);
        p[2] = 0;
    }
    if (p[3] != 0) {
        fn_8251FA58(p[3]);
        p[3] = 0;
    }
    if (p[4] != 0) {
        fn_8251FA58(p[4]);
        p[4] = 0;
    }
    if (p[5] != 0) {
        fn_8251FA58(p[5]);
        p[5] = 0;
    }
    if (p[6] != 0) {
        fn_8251FA58(p[6]);
        p[6] = 0;
    }
    if (p[7] != 0) {
        fn_8251FA58(p[7]);
        p[7] = 0;
    }
}
