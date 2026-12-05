inline void *operator new(unsigned int, void *where)
{
    return where;
}

extern "C" char lbl_821AD588[];

struct Str_8233D588;

extern "C" void fn_82230110(Str_8233D588 *self, const char *text);
extern "C" void fn_82230300(Str_8233D588 *self, bool built, unsigned int newSize);
extern "C" void fn_822FB4C0(void *self, const Str_8233D588 &a, int b, const Str_8233D588 &c, int d, int e,
                            int f);

struct Str_8233D588 {
    char data[0x1c];

    __forceinline Str_8233D588(const char *text)
    {
        fn_82230110(this, text);
    }

    __forceinline ~Str_8233D588()
    {
        fn_82230300(this, true, 0);
    }
};

struct Inner_8233D588 {
    __forceinline Inner_8233D588(const Str_8233D588 &a, int b, const Str_8233D588 &c, int d, int e, int f)
    {
        fn_822FB4C0(this, a, b, c, d, e, f);
    }
};

struct Outer_8233D588 {
    const void *vt;
    int uses;
    int weaks;
    unsigned char inner[1];
};

extern "C" Outer_8233D588 *fn_8233D588(Outer_8233D588 *self, const char *a, int b, const char **c, int d,
                                       int e, int f)
{
    self->uses = 1;
    self->vt = lbl_821AD588;
    self->weaks = 1;
    new ((void *)self->inner) Inner_8233D588(a, b, *c, d, e, f);
    return self;
}
