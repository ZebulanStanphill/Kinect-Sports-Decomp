extern "C" {
void fn_82230300(void *str, int a, int b);
void fn_822315A0(void *rep);
void fn_822980B0(void *sub);
void fn_822B7E80(void *sub);
void fn_8234AF90(void *sub);
void fn_8234B900(void *elem);
void fn_8234D8D0(void *sub);
void fn_8251FA58(void *handle);
extern int lbl_821A7E94;
}

struct Deletable_822B7EE8 {
    virtual ~Deletable_822B7EE8();
};

struct SharedPtr_822B7EE8 {
    void *ptr;
    void *rep;

    __forceinline ~SharedPtr_822B7EE8()
    {
        if (rep != 0) {
            fn_822315A0(rep);
        }
    }
};

struct String_822B7EE8 {
    char data[0x1c];

    __forceinline ~String_822B7EE8()
    {
        fn_82230300(this, 1, 0);
    }
};

struct Slot_822B7EE8 {
    int *vt;
    int a;
    int b;

    __forceinline ~Slot_822B7EE8()
    {
        vt = &lbl_821A7E94;
    }
};

struct Base_822B7EE8 {
    int pad0;
    Deletable_822B7EE8 *d4;

    __forceinline ~Base_822B7EE8()
    {
        delete d4;
    }
};

struct Sub14_822B7EE8 {
    char pad[0x10];

    __forceinline ~Sub14_822B7EE8()
    {
        fn_822980B0(this);
    }
};

struct Handle24_822B7EE8 {
    void *handle;

    __forceinline ~Handle24_822B7EE8()
    {
        fn_8251FA58(handle);
    }
};

struct Sub28_822B7EE8 {
    int pad0;
    SharedPtr_822B7EE8 sp;
    String_822B7EE8 str;
    char pad28[0x20];

    __forceinline ~Sub28_822B7EE8()
    {
    }
};

struct Sub70_822B7EE8 {
    char pad[0xe0];

    __forceinline ~Sub70_822B7EE8()
    {
        fn_8234D8D0(this);
    }
};

struct Elem150_822B7EE8 {
    char pad[0x2c];

    __forceinline ~Elem150_822B7EE8()
    {
        fn_8234B900(this);
    }
};

struct VtableField_822B7EE8 {
    int *vt;

    __forceinline ~VtableField_822B7EE8()
    {
        vt = &lbl_821A7E94;
    }
};

struct Sub150_822B7EE8 {
    VtableField_822B7EE8 a;
    VtableField_822B7EE8 b;
    char pad8[0x110];
    Elem150_822B7EE8 elems[2];

    __forceinline ~Sub150_822B7EE8()
    {
    }
};

struct Sub2c0_822B7EE8 {
    char pad[0x68];

    __forceinline ~Sub2c0_822B7EE8()
    {
        fn_8234AF90(this);
    }
};

struct Sub328_822B7EE8 {
    int pad0;
    SharedPtr_822B7EE8 sp1;
    SharedPtr_822B7EE8 sp2;
    int pad14;
};

struct Sub36c_822B7EE8 {
    char pad[4];

    __forceinline ~Sub36c_822B7EE8()
    {
        fn_822B7E80(this);
    }
};

struct Obj_822B7EE8 : Base_822B7EE8 {
    Deletable_822B7EE8 *d8;
    Deletable_822B7EE8 *dc;
    Deletable_822B7EE8 *d10;
    Sub14_822B7EE8 s14;
    Handle24_822B7EE8 h24;
    Sub28_822B7EE8 s28;
    Sub70_822B7EE8 s70;
    Sub150_822B7EE8 s150;
    Sub2c0_822B7EE8 s2c0;
    Sub328_822B7EE8 s328;
    Slot_822B7EE8 v1;
    Slot_822B7EE8 v2;
    Slot_822B7EE8 v3;
    char pad364[0x8];
    Sub36c_822B7EE8 s36c;

    __forceinline ~Obj_822B7EE8()
    {
        delete dc;
        delete d8;
        delete d10;
    }
};

extern "C" void fn_822B7EE8(Obj_822B7EE8 *self)
{
    self->Obj_822B7EE8::~Obj_822B7EE8();
}
