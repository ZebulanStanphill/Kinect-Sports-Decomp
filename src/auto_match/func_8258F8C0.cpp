struct Obj_8258F8C0 {
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void d();
    virtual void *get(void *);
};

struct Bool_8258F8C0 {
    unsigned char value;

    Bool_8258F8C0()
    {
    }
};

extern "C" Bool_8258F8C0 fn_8258F748(char *, unsigned int, void *);

extern "C" Bool_8258F8C0 fn_8258F8C0(char *b, char *c, void *d, Obj_8258F8C0 *e, void *f)
{
    void *v = e->get(f);
    return fn_8258F748(b - 16, *(unsigned int *)(c + 32), v);
}
