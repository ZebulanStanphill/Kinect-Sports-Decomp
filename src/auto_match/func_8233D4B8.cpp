typedef unsigned int size_t_8233D4B8;

inline void *operator new(size_t_8233D4B8, void *where)
{
    return where;
}

extern "C" char lbl_821AD588[];

struct Str_8233D4B8;

extern "C" void fn_82230110(Str_8233D4B8 *self, const char *text);
extern "C" void fn_82230300(Str_8233D4B8 *self, int a, int b);
extern "C" void fn_8223B688(Str_8233D4B8 *self, const Str_8233D4B8 *other);

struct Str_8233D4B8 {
    int data[7];

    __forceinline Str_8233D4B8(const char *text)
    {
        fn_82230110(this, text);
    }

    __forceinline Str_8233D4B8(const Str_8233D4B8 &other)
    {
        fn_8223B688(this, &other);
    }

    __forceinline ~Str_8233D4B8()
    {
        fn_82230300(this, 1, 0);
    }
};

struct Base_8233D4B8 {
    char pad4[0x4c];
    int f50;

    Base_8233D4B8(void *a, void *b);
    virtual ~Base_8233D4B8();
};

struct Inner_8233D4B8 : Base_8233D4B8 {
    int f54;
    int f58;
    Str_8233D4B8 name1;
    Str_8233D4B8 name2;
    int f94;
    int f98;

    __forceinline Inner_8233D4B8(void *a, void *b, int c, const Str_8233D4B8 &n1, const Str_8233D4B8 &n2)
        : Base_8233D4B8(a, b), f54(c), f58(c + 0x24), name1(n1), name2(n2), f94(0), f98(0)
    {
        f50 = 1;
    }

    virtual ~Inner_8233D4B8();
};

struct Outer_8233D4B8 {
    const void *vt;
    int uses;
    int weaks;
    unsigned char inner[1];
};

extern "C" Outer_8233D4B8 *fn_8233D4B8(Outer_8233D4B8 *self, void *a, void *b, int c,
                                       const Str_8233D4B8 &name1, const char *name2)
{
    self->uses = 1;
    self->vt = lbl_821AD588;
    self->weaks = 1;
    new ((void *)self->inner) Inner_8233D4B8(a, b, c, name1, name2);
    return self;
}
