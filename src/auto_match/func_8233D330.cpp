typedef unsigned int size_t_8233D330;

inline void *operator new(size_t_8233D330, void *where)
{
    return where;
}

extern "C" char lbl_821A8D8C[];

struct Str_8233D330;

extern "C" void fn_82230110(Str_8233D330 *self, const char *text);
extern "C" void fn_82230300(Str_8233D330 *self, int a, int b);
extern "C" void fn_822FB850(void *self, const Str_8233D330 &a, int b, int c, const Str_8233D330 &d, int e,
                            int f);

struct Str_8233D330 {
    int data[8];

    __forceinline Str_8233D330(const char *text)
    {
        fn_82230110(this, text);
    }

    __forceinline ~Str_8233D330()
    {
        fn_82230300(this, 1, 0);
    }
};

struct Inner_8233D330 {
    __forceinline Inner_8233D330(const Str_8233D330 &a, int b, int c, const Str_8233D330 &d, int e, int f)
    {
        fn_822FB850(this, a, b, c, d, e, f);
    }
};

struct Outer_8233D330 {
    const void *vt;
    int uses;
    int weaks;
    int pad;
    unsigned char inner[1];
};

extern "C" Outer_8233D330 *fn_8233D330(Outer_8233D330 *self, const char *a, int b, int c, const char *d,
                                       int *e, int f)
{
    self->uses = 1;
    self->vt = lbl_821A8D8C;
    self->weaks = 1;
    new ((void *)self->inner) Inner_8233D330(a, b, c, d, *e, f);
    return self;
}
