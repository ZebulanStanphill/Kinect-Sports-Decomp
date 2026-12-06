typedef unsigned int size_t_8233D3F8;

inline void *operator new(size_t_8233D3F8, void *where)
{
    return where;
}

extern "C" char lbl_821AD588[];

struct Str_8233D3F8;

extern "C" void fn_82230110(Str_8233D3F8 *self, const char *text);
extern "C" void fn_82230300(Str_8233D3F8 *self, int a, int b);
extern "C" void fn_822FB670(void *self, const Str_8233D3F8 &a, int b, int c, const Str_8233D3F8 &d, int e);

struct Str_8233D3F8 {
    int data[8];

    __forceinline Str_8233D3F8(const char *text)
    {
        fn_82230110(this, text);
    }

    __forceinline ~Str_8233D3F8()
    {
        fn_82230300(this, 1, 0);
    }
};

struct Inner_8233D3F8 {
    __forceinline Inner_8233D3F8(const Str_8233D3F8 &a, int b, int c, const Str_8233D3F8 &d, int e)
    {
        fn_822FB670(this, a, b, c, d, e);
    }
};

struct Outer_8233D3F8 {
    const void *vt;
    int uses;
    int weaks;
    unsigned char inner[1];
};

extern "C" Outer_8233D3F8 *fn_8233D3F8(Outer_8233D3F8 *self, const char *a, int b, int c, const char *d,
                                       int *e)
{
    self->uses = 1;
    self->vt = lbl_821AD588;
    self->weaks = 1;
    new ((void *)self->inner) Inner_8233D3F8(a, b, c, d, *e);
    return self;
}
