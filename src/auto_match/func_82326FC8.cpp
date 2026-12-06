typedef unsigned int size_t_82326FC8;

inline void *operator new(size_t_82326FC8, void *where)
{
    return where;
}

extern "C" char lbl_821A8D8C[];

struct Str_82326FC8;

extern "C" void fn_82230110(Str_82326FC8 *self, const char *text);
extern "C" void fn_82230300(Str_82326FC8 *self, int a, int b);
extern "C" void fn_8232DEA0(void *self, const Str_82326FC8 &a, int b, int c, const Str_82326FC8 &d, int e,
                            int f, int g);

struct Str_82326FC8 {
    int data[8];

    __forceinline Str_82326FC8(const char *text)
    {
        fn_82230110(this, text);
    }

    __forceinline ~Str_82326FC8()
    {
        fn_82230300(this, 1, 0);
    }
};

struct Inner_82326FC8 {
    __forceinline Inner_82326FC8(const Str_82326FC8 &a, int b, int c, const Str_82326FC8 &d, int e, int f,
                                 int g)
    {
        fn_8232DEA0(this, a, b, c, d, e, f, g);
    }
};

struct Outer_82326FC8 {
    const void *vt;
    int uses;
    int weaks;
    int pad;
    unsigned char inner[1];
};

extern "C" Outer_82326FC8 *fn_82326FC8(Outer_82326FC8 *self, const char *a, int b, int c, const char *d,
                                       int *e, int *f, int *g)
{
    self->uses = 1;
    self->vt = lbl_821A8D8C;
    self->weaks = 1;
    new ((void *)self->inner) Inner_82326FC8(a, b, c, d, *e, *f, *g);
    return self;
}
